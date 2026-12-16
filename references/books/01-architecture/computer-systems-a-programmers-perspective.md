# Computer Systems: A Programmer's Perspective (CS:APP)

- **Authors:** Randal E. Bryant, David R. O'Hallaron (Carnegie Mellon University)
- **Publisher:** Pearson, 3rd edition, 2015
- **Availability:** paid book, not included in this repository. Companion site: <http://csapp.cs.cmu.edu/>
- **Type:** Systems textbook that bridges hardware and software

## What it covers

CS:APP explains what a program actually does on an x86-64 machine. It covers:

- machine-level code
- processor pipelines
- the memory hierarchy and caches
- linking and loading
- exceptions and signals
- virtual memory

Every topic is presented from the programmer's point of view, with exercises and labs. It
is a good bridge for people who come from software. It is also directly useful for binary
exploitation.

## Chapters that matter for DVTE

- **Ch. 3 (Machine-Level Representation of Programs).** Reading the x86-64 assembly of
  the gadgets in the labs.
- **Ch. 5 (Optimizing Program Performance).** Covers out-of-order execution, functional
  units, and branch prediction with its misprediction penalty. It gives the intuition
  behind Spectre v1.
- **Ch. 6 (The Memory Hierarchy).** Cache organization and locality. It also explains
  why a cache hit and a cache miss take measurably different times, which every cache
  attack relies on.
- **Ch. 7 (Linking).** Shared libraries and why their pages are shared between
  processes. This is the shared memory that Flush+Reload exploits.
- **Ch. 8 (Exceptional Control Flow).** Exceptions and signals. The Meltdown labs
  suppress the fault with a signal handler.
- **Ch. 9 (Virtual Memory).** Page tables, the TLB and kernel mappings. This is the
  basis for Meltdown, L1TF and KASLR attacks.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
- [Spectre v1](../../../labs/01-spectre/spectre-v1/)
- [Meltdown](../../../labs/02-meltdown/meltdown/)
- [L1TF](../../../labs/02-meltdown/l1tf/)
