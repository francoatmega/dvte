# Cache Games: Bringing Access-Based Cache Attacks on AES to Practice

- **Authors:** David Gullasch, Endre Bangerter, Stephan Krenn (Bern University of Applied Sciences)
- **Venue:** IEEE Symposium on Security and Privacy 2011
- **Type:** Microarchitectural **side-channel attack** (access-driven cache attack on cryptography)
- **Techniques covered:** the flush-and-reload idea on shared memory, a direct precursor of Flush+Reload
- **PDF:** [Cache Games - Bringing Access-Based Cache Attacks on AES to Practice.pdf](<./Cache Games - Bringing Access-Based Cache Attacks on AES to Practice.pdf>)

## What the paper is about

This is a practical, fully working **access-driven** cache attack that recovers the full
AES-128 key from OpenSSL 0.9.8n on Linux. The spy process is unprivileged. The attack
needs no knowledge of the plaintext or ciphertext and works against compressed AES
tables, which defeated earlier attacks. It also recovers the **plaintext** without access
to the ciphertext.

## Technique

- The spy shares the AES lookup tables with the victim, because both use the same
  OpenSSL library in memory. For each table line, the spy times a load and then runs
  `clflush`. A fast load means the victim touched that line. This is the
  *flush + reload* pattern that Yarom and Falkner later generalized into
  [Flush+Reload](../Flush+Reload/).
- **Attack on the Linux CFS scheduler.** The spy runs many threads that game the
  Completely Fair Scheduler, so the victim is preempted after very few instructions. On
  average, this lets the spy observe **every single memory access** of the victim.
- **Artificial neural networks** filter the noise in the measurements. They are trained
  on a test machine identical to the victim, using 168,000 encryptions.

## Key results

- Full AES-128 key after observing about **100 encryptions**: roughly 2.8 s of observation
  and about 3 min of offline analysis.
- Works in the asynchronous setting, with no interaction with the victim other than
  sharing the CPU.
- Limitations: tested on a single-core Pentium M. The attack is highly sensitive to the
  kernel and scheduler version.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
