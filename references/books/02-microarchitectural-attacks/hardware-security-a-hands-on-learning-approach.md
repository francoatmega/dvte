# Hardware Security: A Hands-on Learning Approach

- **Authors:** Swarup Bhunia, Mark Tehranipoor
- **Publisher:** Morgan Kaufmann (Elsevier), 2018/2019
- **Availability:** paid book, not included in this repository
- **Type:** Broad textbook on hardware security. It covers microarchitectural and **physical** side channels, fault attacks and supply-chain threats

## What it covers

This book is much broader than DVTE. It treats hardware security as a whole:

- hardware design primer (from circuits to systems-on-chip and PCBs)
- hardware Trojans and the security of the electronics supply chain
- IP piracy, reverse engineering and counterfeit chips
- **side-channel attacks**: power, electromagnetic, timing and cache
- fault-injection and test-infrastructure attacks
- physical and invasive attacks
- countermeasures and security primitives such as PUFs and TRNGs
- hands-on experiments on a dedicated hardware-hacking board

## Why it is here

It gives context. Cache timing and transient execution are only one branch of hardware
security. The side-channel and fault-attack chapters help explain:

- where the cache attacks in this repository fit in the larger family of side channels;
- how software-induced faults such as Rowhammer relate to physical fault injection.

Expect less depth on Spectre, Meltdown or MDS than in the Gruss habilitation.

## Chapters that matter for DVTE

- The side-channel attacks chapter, especially the timing and cache sections.
- The fault-injection chapter, for comparison with software-induced faults.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
