# ARMageddon: Cache Attacks on Mobile Devices

- **Authors:** Moritz Lipp, Daniel Gruss, Raphael Spreitzer, Clémentine Maurice, Stefan Mangard (Graz University of Technology)
- **Venue:** USENIX Security Symposium 2016
- **Type:** Microarchitectural **side-channel attack** (cache timing) that also builds covert channels
- **Techniques covered:** Prime+Probe, Flush+Reload, Evict+Reload, Flush+Flush (all four applied to ARM)
- **PDF:** [ARMageddon - Cache Attacks on Mobile Devices.pdf](<./ARMageddon - Cache Attacks on Mobile Devices.pdf>)

## What the paper is about

Before this paper, the strongest cross-core cache attacks (Prime+Probe, Flush+Reload,
Evict+Reload and Flush+Flush) had only been shown on Intel x86. ARM-based smartphones
are different in several ways that made people doubt these attacks would work there.
ARMageddon shows that all four techniques work on unmodified, non-rooted Android
phones, without any permissions or privileges.

## Technique

The paper solves five ARM-specific obstacles:

1. **Non-inclusive last-level cache.** The attacks use cache-coherence protocols and
   L1-to-L2 transfers instead of relying on inclusiveness.
2. **Several CPUs that share no cache.** Coherence lets one CPU fetch a line from
   another CPU faster than from DRAM, which enables **cross-CPU** attacks.
3. **No unprivileged flush instruction** (before ARMv8-A). The authors evaluate over 4,200
   eviction strategies, using ideas from Rowhammer research, to find fast ones. This
   makes **Evict+Reload** the main tool on these devices.
4. **Pseudo-random replacement policy.** The authors design re-access loops so that
   Prime+Probe still works.
5. **No unprivileged cycle counter.** The paper evaluates other timing sources:
   `perf_event_open`, a POSIX clock and a counting thread.

## Key results

- Cross-core covert channels that are orders of magnitude faster than earlier Android
  covert channels.
- Detection of taps, swipes and keystrokes, inter-keystroke timing, and the length of
  words typed on the touchscreen.
- First cache attack on a Java crypto implementation: AES T-tables in Bouncy Castle.
- Monitoring cache activity inside **ARM TrustZone** from the normal world.

## Practice in the labs

- [Evict+Reload](../../../labs/00-primitives/evict-reload/)
- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Flush+Flush](../../../labs/00-primitives/flush-flush/)
- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
