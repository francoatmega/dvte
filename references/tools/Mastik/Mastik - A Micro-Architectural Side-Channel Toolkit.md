# Mastik: A Micro-Architectural Side-Channel Toolkit

- **Author:** Yuval Yarom (The University of Adelaide and Data61, CSIRO)
- **Type:** **Toolkit documentation** (not a research paper) — C library implementing published cache attacks on Intel x86-64
- **Techniques covered:** Prime+Probe (L1D, L1I, LLC), Flush+Reload, Flush+Flush, performance degradation
- **PDF:** [Mastik - A Micro-Architectural Side-Channel Toolkit.pdf](<./Mastik - A Micro-Architectural Side-Channel Toolkit.pdf>)
- **Homepage:** <https://cs.adelaide.edu.au/~yval/Mastik/>

## What the document is about

Practical implementations of microarchitectural side-channel attacks are finicky: they
depend on poorly documented processor features and a lot of domain-specific arcane
knowledge, which creates a barrier to entry into the field. **Mastik** lowers that
barrier by providing ready-made, optimized implementations of published attack and
analysis techniques behind a simple C API. This document (for version 0.02, codename
"Aye Aye Cap'n") introduces the toolkit, walks through a motivating example and
describes the API design.

## Implemented attacks

Each attack is encapsulated in an opaque **attack descriptor** with a function prefix:

| Attack | Descriptor | Prefix |
|---|---|---|
| L1-D Prime+Probe | `l1pp_t` | `l1_` |
| L1-I Prime+Probe | `l1ipp_t` | `l1i_` |
| LLC Prime+Probe | `l3pp_t` | `l3_` |
| Flush+Reload | `fr_t` | `fr_` |
| Flush+Flush | `ff_t` | `ff_` |
| Performance degradation | `pda_t` | `pda_` |

The interfaces share the same look-and-feel without forcing a shared implementation,
so each attack keeps its unique strengths and a minimal footprint.

## API pattern

For every attack Mastik provides three groups of functions:

1. **Descriptor management:** `XX_prepare()` initializes the descriptor,
   `XX_release()` frees it (only the LLC Prime+Probe takes configuration parameters).
2. **Attack set-up:** `XX_monitor()` selects the points of the attack space to watch.
   A *point* is attack-dependent: a virtual address for Flush+Reload, a cache set for
   the Prime+Probe variants.
3. **Attack:** one-shot probing (`XX_probe()`) or continuous tracing (`XX_trace()`),
   which waits for activity on the monitored points and then samples at a fixed
   interval until things go quiet.

Besides the attacks themselves, Mastik ships supporting tools that handle the fiddly
parts: resolving symbolic code references (loader symbols and debug information, e.g.
`sym_getsymboloffset()` + `map_offset()` to turn a `file.c:line` reference into a
mapped address) and wrappers for OS features commonly needed in side-channel attacks.
Version 0.02 adds **FR-trace**, a command-line utility for mounting Flush+Reload
without writing any code.

## Worked example

The document reproduces the classic Flush+Reload attack on GnuPG 1.4.13 from the
[Flush+Reload paper](<../../articles/Flush+Reload/Flush+Reload - A High Resolution, Low Noise, L3 Cache Side-Channel Attack.md>)
in about 30 lines of C: monitor the source lines of the multiply, square and modular
reduction routines, call `fr_trace()`, and recover the square-and-multiply sequence —
hence the RSA private exponent — from the activity trace.

## Practice in the labs

Mastik is a reference implementation for all of the primitive labs — useful both as a
baseline to compare your own implementation against and as scaffolding for the later
attack labs:

- [Flush+Reload](../../../labs/00-primitives/flush-reload/)
- [Flush+Flush](../../../labs/00-primitives/flush-flush/)
- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
- [Evict+Reload](../../../labs/00-primitives/evict-reload/) (not implemented in v0.02,
  but the document notes it could reuse the LLC Prime+Probe descriptor)
