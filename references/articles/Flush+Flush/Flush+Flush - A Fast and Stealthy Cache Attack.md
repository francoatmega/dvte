# Flush+Flush: A Fast and Stealthy Cache Attack

- **Authors:** Daniel Gruss, Clémentine Maurice, Klaus Wagner, Stefan Mangard (Graz University of Technology)
- **Venue:** DIMVA 2016
- **Type:** Microarchitectural **side-channel attack** (cache timing), also used as a covert channel
- **Techniques covered:** Flush+Flush (new), compared against Flush+Reload and Prime+Probe
- **PDF:** [Flush+Flush - A Fast and Stealthy Cache Attack.pdf](<./Flush+Flush - A Fast and Stealthy Cache Attack.pdf>)

## What the paper is about

Proposed detectors for cache attacks assumed that every cache attack causes unusually
many cache hits and misses, which hardware performance counters can see. This paper
breaks that assumption with **Flush+Flush**, an attack that makes **no memory accesses
at all**.

## Technique

`clflush` takes a different amount of time depending on whether the line is cached: it
is slower when the line is present, because the line has to be evicted from every cache
level. Flush+Flush works like this:

1. Flush a shared cache line.
2. Let the victim run.
3. Flush the line again and **time the flush itself**. A slow flush means the victim
   accessed the line.

Flush+Flush has the same requirements as Flush+Reload: read-only shared memory,
cross-core, and it works across VMs. Unlike Flush+Reload, the attacker never reloads the
line. As a result, the spy causes no cache misses and very few cache hits. It also does
not trigger the prefetcher, so it can monitor several lines inside one 4 KB page.

## Key results

- A **stealthy** attack: a detector based on LLC performance counters, which catches
  Flush+Reload, Prime+Probe and Rowhammer, does not detect it.
- The **fastest** cache covert channel at the time: 496 KB/s cross-core, 6.7 times faster
  than previous work.
- Evaluated as a covert channel, as a keystroke-timing side channel and against AES
  T-tables.
- Suggested countermeasure: make `clflush` constant-time.

## Practice in the labs

- [Flush+Flush](../../../labs/00-primitives/flush-flush/)
- [Flush+Reload](../../../labs/00-primitives/flush-reload/), the baseline it is compared against
