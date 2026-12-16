# Cache Missing for Fun and Profit

- **Author:** Colin Percival
- **Venue:** BSDCan 2005
- **Type:** Microarchitectural **side-channel attack** and **covert channel** (cache timing under SMT / Hyper-Threading)
- **Techniques covered:** cache-set eviction timing, i.e. an early **Prime+Probe** on L1 and L2
- **PDF:** [Cache Missing for Fun and Profit.pdf](<./Cache Missing for Fun and Profit.pdf>)

## What the paper is about

This is one of the first practical demonstrations of a cross-thread cache side channel.
On an Intel Pentium 4 with **Hyper-Threading**, the two hardware threads share the L1
and L2 caches. Percival shows that this sharing gives a high-bandwidth **covert channel**.
It also lets an unprivileged thread **spy on another thread** and steal cryptographic keys.

## Technique

- The spy allocates a buffer that covers every set of the L1 data cache. It repeatedly
  fills the sets and times its own accesses to them. This is *prime* and *probe*, before
  Osvik et al. named it.
- The victim's memory accesses evict the spy's lines, so the spy sees which **cache
  sets** the victim used over time.
- The same idea is applied to the L2 cache. L2 has lower bandwidth but survives context
  switches better.

## Key results

- A covert channel between Hyper-Threading siblings, through L1 and through L2.
- **RSA key theft from OpenSSL 0.9.7c** (1024-bit, CRT, sliding-window exponentiation).
  Telling squarings from multiplications, and identifying which precomputed multiplier
  was used, gives about **310 of 512 bits** of each exponent. That is enough to factor
  the modulus.
- Suggested mitigations: disable SMT, partition the caches between threads, make cache
  eviction thread-aware, and write crypto code whose memory access pattern does not
  depend on the key.

## Practice in the labs

- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
