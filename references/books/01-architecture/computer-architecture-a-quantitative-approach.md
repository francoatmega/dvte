# Computer Architecture: A Quantitative Approach

- **Authors:** John L. Hennessy, David A. Patterson
- **Publisher:** Morgan Kaufmann (Elsevier), 6th edition, 2017
- **Availability:** paid book, not included in this repository
- **Type:** The classic graduate-level computer architecture textbook

## What it covers

The standard reference for:

- pipelining and its hazards
- the memory hierarchy: caches, virtual memory and TLBs
- instruction-level parallelism through dynamic scheduling and **hardware speculation**

It is more quantitative and broader than Shen and Lipasti. It also covers data-level
parallelism, thread-level parallelism and multicore coherence.

## Chapters that matter for DVTE

- **Appendix B (Review of Memory Hierarchy).** Cache organization (sets, ways,
  replacement) and virtual memory. This is required reading before
  Prime+Probe and before eviction sets make sense.
- **Chapter 2 (Memory Hierarchy Design).** Advanced cache optimizations, including
  prefetching and non-blocking caches, plus virtual memory and protection.
- **Appendix C (Pipelining).** Hazards, forwarding and exceptions in a pipeline.
- **Chapter 3 (Instruction-Level Parallelism).** Tomasulo's algorithm, the reorder
  buffer, branch prediction and **hardware-based speculation**: the core concepts behind
  Spectre.
- **Chapter 5 (Thread-Level Parallelism).** Cache coherence. It explains why cross-core
  and cross-CPU cache attacks work.

## Practice in the labs

- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Spectre v1](../../../labs/01-spectre/spectre-v1/)
- [Spectre v2](../../../labs/01-spectre/spectre-v2/)
- [Meltdown](../../../labs/02-meltdown/meltdown/)
