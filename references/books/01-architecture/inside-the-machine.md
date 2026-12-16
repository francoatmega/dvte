# Inside the Machine: An Illustrated Introduction to Microprocessors and Computer Architecture

- **Author:** Jon Stokes
- **Publisher:** No Starch Press, 2007
- **Availability:** paid book, not included in this repository. Publisher page: <https://nostarch.com/insidemachine.htm>
- **Type:** Introductory, heavily illustrated book on CPU microarchitecture

## What it covers

This is the gentlest entry point in this list. It explains, with many diagrams:

- how a CPU fetches and executes instructions
- **pipelining** and **superscalar execution**
- out-of-order execution
- branch prediction
- caching

It then walks through real Intel and PowerPC designs, from the Pentium and Pentium Pro to
the Pentium 4, Pentium M and Core 2. Those cores are the direct ancestors of the ones
attacked by Meltdown and Spectre.

## Who should read it

People who arrive at this repository without a computer architecture background. Read it
before Hennessy and Patterson or Shen and Lipasti. After it, terms such as reorder buffer,
branch predictor and cache line will no longer be unfamiliar.

## Chapters that matter for DVTE

- The basics of program execution, pipelining and superscalar execution.
- The chapter on caching and performance.
- The case studies of the Pentium Pro (P6), Pentium 4 and Core 2 microarchitectures.

## Practice in the labs

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Spectre v1](../../../labs/01-spectre/spectre-v1/)
