# Transient-Execution Attacks and Defenses (Habilitation)

- **Author:** Daniel Gruss (Graz University of Technology)
- **Year:** June 2020
- **Availability:** free. The author hosts it at <https://gruss.cc/files/habil.pdf>
- **Type:** Book-length survey of **transient-execution attacks** (Spectre, Meltdown, MDS, LVI) and their defenses, plus the side channels used to leak data
- **PDF:** [Transient-Execution Attacks and Defenses.pdf](<./Transient-Execution Attacks and Defenses.pdf>)

## What it covers

This is the closest thing to a textbook on transient execution, written by one of the
researchers who discovered the field in 2018. Its central idea is that the CPU sometimes
runs operations it should not:

- **on purpose but non-speculatively**: the Meltdown type, whose results are discarded
  at retirement anyway;
- **speculatively**: the Spectre type, which runs ahead on a prediction.

Those operations are rolled back architecturally, but the **microarchitectural state**
they changed, such as the cache, survives. A cache covert channel can then transmit the
secret out of the transient window.

It follows on from the author's PhD thesis,
[Software-based Microarchitectural Attacks](<../software-based-microarchitectural-attacks/Software-based Microarchitectural Attacks.md>),
which covers the side-channel primitives this work builds on.

## Structure

**Part I: Overview of Transient-Execution Attacks and Defenses**

| Ch. | Topic |
|---|---|
| 2 | Background: architecture vs microarchitecture, virtual memory, caches, hardware transactional memory (TSX), trusted execution environments (SGX), microarchitectural attacks |
| 3.1–3.2 | The basic idea of transient execution and the history of its discovery |
| 3.3 | Spectre attacks and defenses |
| 3.4 | Meltdown and LVI attacks and defenses |
| 4 | Future work and conclusions |

**Part II: Publications, reprinted unchanged**

Spectre · NetSpectre · Meltdown · KASLR is Dead: Long Live KASLR (KAISER) · Kernel
Isolation · It's not Prefetch · Systematization of transient-execution attacks · ZombieLoad ·
Fallout · LVI · ConTExT

## Reading tips

- Read Part I first and use it as a map. Part II gives the full details of each attack.
- Read the *Systematization* paper (Ch. 11) early. It classifies every Spectre and
  Meltdown variant and is the source of several of the lab names in this repository.

## Practice in the labs

- Primitives (covert channel): [Flush+Reload](../../../../labs/00-primitives/flush-reload/)
- Spectre:
  - [Spectre v1](../../../../labs/01-spectre/spectre-v1/)
  - [Spectre v1.1/v1.2](../../../../labs/01-spectre/spectre-v1.1-v1.2/)
  - [Spectre v2](../../../../labs/01-spectre/spectre-v2/)
  - [Spectre-RSB](../../../../labs/01-spectre/spectre-rsb/)
  - [Spectre-SSB](../../../../labs/01-spectre/spectre-ssb/)
  - [NetSpectre](../../../../labs/01-spectre/netspectre/)
- Meltdown:
  - [Meltdown](../../../../labs/02-meltdown/meltdown/)
  - [Meltdown-BR](../../../../labs/02-meltdown/meltdown-br/)
  - [L1TF](../../../../labs/02-meltdown/l1tf/)
  - [LazyFP](../../../../labs/02-meltdown/lazyfp/)
- Data sampling:
  - [MDS](../../../../labs/03-data-sampling/mds/)
  - [ZombieLoad](../../../../labs/03-data-sampling/zombieload/)
  - [Fallout](../../../../labs/03-data-sampling/fallout/)
  - [RIDL](../../../../labs/03-data-sampling/ridl/)
- SGX:
  - [LVI](../../../../labs/04-sgx/lvi/)
  - [Foreshadow](../../../../labs/04-sgx/foreshadow-sgx/)
