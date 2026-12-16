# Software-based Microarchitectural Attacks (PhD Thesis)

- **Author:** Daniel Gruss (Graz University of Technology). Assessors: Stefan Mangard, Thorsten Holz
- **Year:** 2017
- **Availability:** free, on arXiv: <https://arxiv.org/abs/1706.05973>
- **Type:** Survey and collection of papers on microarchitectural **side-channel attacks** and **fault attacks**
- **Techniques covered:** Evict+Time, Prime+Probe, Flush+Reload, Evict+Reload, Flush+Flush, prefetch side channels, memory-deduplication attacks, Rowhammer
- **PDF:** [Software-based Microarchitectural Attacks.pdf](<./Software-based Microarchitectural Attacks.pdf>)

## What the thesis is about

This is a broad, general reference rather than a single attack. It explains how CPU
optimizations that depend on data, such as caches, prefetchers, the TLB, DRAM row buffers
and deduplication, can be exploited **from software alone**. Unprivileged or sandboxed
code, including JavaScript, can carry out these attacks. They:

- leak secrets across process, container and VM boundaries (side channels), or
- induce faults that let the attacker take over the system (fault attacks).

## Structure

**Part I: introduction and state of the art**

- Background on caches, virtual memory, DRAM and timing sources.
- A taxonomy of the generic cache attack primitives:
  - **Evict+Time** and **Prime+Probe** (Osvik et al.)
  - **Flush+Reload** (Yarom and Falkner)
  - their variants **Evict+Reload** and **Flush+Flush**
- Rowhammer, plus defenses and future work.

**Part II: the author's papers, reprinted unchanged**

1. Cache Template Attacks (USENIX Security 2015)
2. Memory Deduplication Attacks
3. Rowhammer.js (Rowhammer from JavaScript)
4. Flush+Flush (DIMVA 2016)
5. ARMageddon (USENIX Security 2016)
6. Prefetch Side-Channel Attacks (KASLR break)

## Why read it

It is one of the best single-document introductions to the cache attack primitives this
project builds on. These primitives also serve as the covert channel that later
transient-execution attacks use to exfiltrate data.

The follow-up is the author's habilitation,
[Transient-Execution Attacks and Defenses](<../transient-execution-attacks-and-defenses/Transient-Execution Attacks and Defenses.md>),
which builds on these primitives to cover Spectre, Meltdown and MDS.

Several chapters are also available as individual papers in
[`references/articles`](../../../articles/), each with its own summary:

- [Cache Template Attacks](<../../../articles/Evict+Reload/Cache Template Attacks - Automating Attacks on Inclusive Last-Level Caches.md>)
- [Flush+Flush](<../../../articles/Flush+Flush/Flush+Flush - A Fast and Stealthy Cache Attack.md>)
- [ARMageddon](<../../../articles/Evict+Reload/ARMageddon - Cache Attacks on Mobile Devices.md>)

## Practice in the labs

- [Flush+Reload](../../../../labs/00-primitives/flush-reload/)
- [Evict+Reload](../../../../labs/00-primitives/evict-reload/)
- [Flush+Flush](../../../../labs/00-primitives/flush-flush/)
- [Prime+Probe](../../../../labs/00-primitives/prime-probe/)
