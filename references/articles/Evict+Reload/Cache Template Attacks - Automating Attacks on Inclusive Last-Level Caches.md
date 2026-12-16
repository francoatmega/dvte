# Cache Template Attacks: Automating Attacks on Inclusive Last-Level Caches

- **Authors:** Daniel Gruss, Raphael Spreitzer, Stefan Mangard (Graz University of Technology)
- **Venue:** USENIX Security Symposium 2015
- **Type:** Microarchitectural **side-channel attack** (cache timing), with a framework for automating it
- **Techniques covered:** Flush+Reload (main primitive) and Evict+Reload (variant that needs no `clflush`)
- **PDF:** [Cache Template Attacks - Automating Attacks on Inclusive Last-Level Caches.pdf](<./Cache Template Attacks - Automating Attacks on Inclusive Last-Level Caches.pdf>)
- **Code:** <https://github.com/IAIK/cache_template_attacks>

## What the paper is about

Earlier cache attacks needed someone to read the victim's source code or binary by hand
to find the memory accesses that depend on a secret. This paper introduces **Cache
Template Attacks**, a generic method that finds and exploits those accesses
**automatically**, in any program running on a CPU with a shared, inclusive last-level cache.

## Technique

The attack relies on four properties: the LLC is shared by all cores, the LLC is
inclusive, cache lines are shared between processes (shared libraries), and any process
can map another program's binary into its own address space. It has two phases:

1. **Profiling.** The attacker triggers the event of interest, such as a key press or a
   specific key byte. Meanwhile, Flush+Reload runs on every cache line of the target
   binary or library. The result is a *cache template*, a matrix that maps events to the
   cache lines they touch.
2. **Exploitation.** The attacker monitors only the most informative lines and matches
   the observed hits against the template to infer the secret event.

The paper also introduces **Evict+Reload**. It replaces `clflush` with eviction through
memory accesses, so the attack still works when no flush instruction is available. It is
slower and somewhat less accurate, but in the paper's experiment it still detects about
90% of the keystrokes.

## Key results

- Keystroke timing on Linux (GTK) and Windows, accurate to less than 1 µs.
- Identification of **which key** was pressed. For lower-case passwords on Linux, entropy
  drops from 4.7 to 1.4 bits per character.
- A fully automated attack on OpenSSL's T-table AES that is as efficient as earlier
  manual attacks.
- The same tool lets developers find cache leaks in their own code.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Evict+Reload](../../../labs/00-primitives/evict-reload/)
