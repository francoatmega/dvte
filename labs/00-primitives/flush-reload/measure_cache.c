#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <x86intrin.h>

#define ROUNDS 100000

static inline uint64_t measure_time_access(volatile uint8_t *p)
{
    unsigned aux;
    uint64_t t0, t1;

    _mm_lfence();
    t0 = __rdtsc();
    _mm_lfence();
    (void)*p;
    t1 = __rdtscp(&aux);
    _mm_lfence();

    return t1 - t0;
}

static void flush(volatile void *target) {
    _mm_clflush((const void *)target);
    _mm_mfence();
}

static int cmp_u64(const void *a, const void *b)
{
    uint64_t x = *(const uint64_t *)a, y = *(const uint64_t *)b;
    return (x > y) - (x < y);
}

static void report(const char *name, uint64_t *v, size_t n)
{
    uint64_t sum = 0;
    for (size_t i = 0; i < n; i++)
        sum += v[i];
    qsort(v, n, sizeof(*v), cmp_u64);
    printf("%-10s min=%4lu  mediana=%4lu  p99=%5lu  media=%7.1f ciclos\n",
           name,
           (unsigned long)v[0],
           (unsigned long)v[n / 2],
           (unsigned long)v[(n * 99) / 100],
           (double)sum / (double)n);
}

int main(void)
{
    uint8_t *buf = aligned_alloc(4096, 4096);
    uint64_t *hit = malloc(ROUNDS * sizeof(*hit));
    uint64_t *miss = malloc(ROUNDS * sizeof(*miss));
    if (!buf || !hit || !miss)
        return 1;

    memset(buf, 1, 4096);
    memset(hit, 0, ROUNDS * sizeof(*hit));
    memset(miss, 0, ROUNDS * sizeof(*miss));

    volatile uint8_t *target = buf + 2048;

    for (int i = 0; i < ROUNDS; i++) {
        (void)*target;
        hit[i] = measure_time_access(target);
        flush(target);
        miss[i] = measure_time_access(target);
    }

    report("cache hit", hit, ROUNDS);
    report("cache miss", miss, ROUNDS);

    free(buf);
    free(hit);
    free(miss);
    return 0;
}