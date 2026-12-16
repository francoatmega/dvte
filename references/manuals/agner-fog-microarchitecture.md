# Agner Fog's Optimization Manuals

- **Author:** Agner Fog
- **Availability:** free download at <https://www.agner.org/optimize/>.
  **Not mirrored here:** the copyright notice says "Public distribution and mirroring is
  not allowed. Non-public distribution to a limited audience for educational purposes is
  allowed." Download your own copy from the author's site.
- **Type:** Reverse-engineered microarchitecture reference, based on the author's own measurements. It is not a book, but it is indispensable

## What it covers

There are five manuals. Two of them matter most for DVTE:

1. **The microarchitecture of Intel, AMD and VIA CPUs** (`microarchitecture.pdf`). For
   each generation, it describes the pipeline, out-of-order engine, register renaming,
   execution units, **branch prediction**, store forwarding and caches. This includes
   Intel cores such as Broadwell and Skylake and the AMD Zen family. It contains details
   that vendors do not publish.
2. **Instruction tables** (`instruction_tables.pdf`). Latency, throughput and µop
   breakdown of every instruction on each CPU. It is useful for calibrating timing
   measurements, for example the cost of `CLFLUSH`, `RDTSCP` and fences on your own
   machine.

The other three manuals cover optimizing C++, optimizing assembly, and calling
conventions.

## Why it matters

The [Intel SDM](intel-sdm.md) describes what the architecture guarantees. Agner Fog
describes what a specific core actually does. Transient-execution attacks live in that
gap:

- branch target buffer and return stack behavior explain Spectre v2, Spectre-RSB and
  Retbleed;
- store-forwarding rules explain Spectre-SSB;
- cache and timing behavior explain the covert channels.

## Practice in the labs

- [Flush+Reload](../../labs/00-primitives/flush-reload/)
- [Prime+Probe](../../labs/00-primitives/prime-probe/)
- [Spectre v1](../../labs/01-spectre/spectre-v1/)
- [Spectre v2](../../labs/01-spectre/spectre-v2/)
- [Spectre-RSB](../../labs/01-spectre/spectre-rsb/)
- [Spectre-SSB](../../labs/01-spectre/spectre-ssb/)
- [Retbleed](../../labs/01-spectre/retbleed/)
