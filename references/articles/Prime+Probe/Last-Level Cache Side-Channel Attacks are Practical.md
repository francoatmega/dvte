# Last-Level Cache Side-Channel Attacks are Practical

- **Authors:** Fangfei Liu, Yuval Yarom, Qian Ge, Gernot Heiser, Ruby B. Lee (Princeton, University of Adelaide, NICTA/UNSW)
- **Venue:** IEEE Symposium on Security and Privacy 2015
- **Type:** Microarchitectural **side-channel attack** and covert channel (cross-core, cross-VM, on the LLC)
- **Techniques covered:** **Prime+Probe** on the last-level cache
- **PDF:** [Last-Level Cache Side-Channel Attacks are Practical.pdf](<./Last-Level Cache Side-Channel Attacks are Practical.pdf>)

## What the paper is about

Earlier high-resolution side channels used either the core-private L1 cache, which is
unrealistic in clouds where tenants rarely share a core, or Flush+Reload, which needs
shared memory that clouds disable. This paper shows a practical **Prime+Probe on the
shared LLC**. It works across cores and across VMs and needs **no shared memory** and no
hypervisor bugs.

## Technique

- **Eviction-set construction.** Large (2 MB) pages, together with an algorithm that
  handles Intel's undocumented LLC slice hashing, let the attacker probe **exactly one
  cache set** without knowing the virtual-to-physical mapping.
- **Temporal access patterns.** The attack identifies the victim's critical accesses by
  *when* a set is used, rather than only by *which* set is used. This deals with the LLC's
  large size and lower time resolution.
- It relies only on an inclusive LLC and on large-page mappings, which most VMMs use for
  performance.

## Key results

- A cross-VM covert channel of up to **1.2 Mb/s**.
- Key extraction from **GnuPG ElGamal**:
  - square-and-multiply, through secret-dependent execution paths
  - the latest sliding-window version, through secret-dependent data accesses
- Older GnuPG versions break in seconds and the latest in 12–27 minutes.
- The simplest mitigation is to disable large pages in the VMM, but that costs
  performance. Constant-time code is the general fix.

## Practice in the labs

- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
