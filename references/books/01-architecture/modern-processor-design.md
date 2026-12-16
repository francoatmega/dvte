# Modern Processor Design: Fundamentals of Superscalar Processors

- **Authors:** John Paul Shen, Mikko H. Lipasti
- **Publisher:** McGraw-Hill, 2005 (later reissued by Waveland Press)
- **Availability:** paid book, not included in this repository
- **Type:** Computer architecture textbook focused on superscalar, out-of-order cores

## What it covers

The best book for understanding the machinery that transient-execution attacks abuse:

- **out-of-order execution**
- **register renaming**
- **branch prediction**
- the buffers that sit between the core and memory: load/store queues, store-to-load
  forwarding and fill buffers

Spectre exploits the predictors. Meltdown and MDS exploit what happens to data in flight
before an instruction retires, or before a fault is raised.

## Chapters that matter for DVTE

- **Pipelined and superscalar organization.** How instructions flow through fetch,
  decode, dispatch, execute and retire, and why results can exist before they are
  architecturally committed.
- **Superscalar techniques: register, memory and instruction data flow.** Covers
  renaming, the reorder buffer, load/store queues and memory disambiguation. This is the
  basis for Spectre-SSB, Fallout and RIDL.
- **Advanced instruction flow techniques.** Branch prediction (BHT, BTB, return address
  stack) and the basis for Spectre v1, v2 and RSB.
- **Intel P6 microarchitecture case study.** The ancestor of the Intel cores attacked by
  Meltdown and MDS.

## Practice in the labs

- [Spectre v1](../../../labs/01-spectre/spectre-v1/)
- [Spectre v2](../../../labs/01-spectre/spectre-v2/)
- [Spectre-RSB](../../../labs/01-spectre/spectre-rsb/)
- [Spectre-SSB](../../../labs/01-spectre/spectre-ssb/)
- [Meltdown](../../../labs/02-meltdown/meltdown/)
- [MDS](../../../labs/03-data-sampling/mds/)
- [RIDL](../../../labs/03-data-sampling/ridl/)
- [Fallout](../../../labs/03-data-sampling/fallout/)
