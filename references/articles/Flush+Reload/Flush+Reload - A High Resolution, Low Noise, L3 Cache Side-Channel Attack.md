# Flush+Reload: A High Resolution, Low Noise, L3 Cache Side-Channel Attack

- **Authors:** Yuval Yarom, Katrina Falkner (The University of Adelaide)
- **Venue:** USENIX Security Symposium 2014
- **Type:** Microarchitectural **side-channel attack** (cache timing on the LLC)
- **Techniques covered:** Flush+Reload (the paper that defines it)
- **PDF:** [Flush+Reload - A High Resolution, Low Noise, L3 Cache Side-Channel Attack.pdf](<./Flush+Reload - A High Resolution, Low Noise, L3 Cache Side-Channel Attack.pdf>)

## What the paper is about

Operating systems and hypervisors share identical memory pages between processes, for
example through shared libraries or deduplication (KSM). This paper shows that, on
Intel x86, such sharing leaks which memory lines another process uses. It introduces
**Flush+Reload**, the canonical high-resolution cache side channel.

## Technique

1. **Flush:** the attacker runs `clflush` on a cache line in a page shared with the
   victim. On Intel, this removes the line from **all** cache levels, including the
   shared last-level cache (L3).
2. **Wait:** the attacker lets the victim run.
3. **Reload:** the attacker times an access to the same line. A fast access means the
   victim brought the line back into the cache.

Because the attack targets the shared, inclusive **LLC**, it works **cross-core** and
**cross-VM**. It tells the attacker about one specific memory line, not just a cache set,
which gives high fidelity and very few false positives. It extends Gullasch et al.'s
"Cache Games" attack, which was limited to a single core.

## Key results

- Extracts GnuPG 1.4.13 RSA private-key bits from a single signature or decryption, by
  tracing the square-and-multiply sequence:
  - 98.7% of the bits on average between processes in the same OS
  - 96.7% of the bits across VMs
- Mitigations discussed: restricting `clflush` needs a hardware change, and the authors
  recommend **disabling memory deduplication** between VMs.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
