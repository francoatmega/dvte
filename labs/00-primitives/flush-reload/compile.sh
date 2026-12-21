#!/bin/sh
# Broadwell+ (clflush). -march=native pega as extensões da CPU local.
gcc -O2 -march=native -Wall -Wextra -o measure_cache measure_cache.c
