# Intel 64 and IA-32 Architectures Software Developer's Manual (SDM)

- **Author:** Intel Corporation
- **Availability:** free, updated several times a year. Download it from Intel:
  <https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html>
  It is not mirrored here because the files are large and change often.
- **Type:** Official architecture reference. It is not a book, but it is indispensable

## What it covers

The authoritative description of the x86 architecture: every instruction, the paging
structures, the model-specific registers (MSRs), and features such as TSX and SGX. It
describes **architecture**, not microarchitecture, so it says what the CPU must do, not
how it does it. For the "how", see the [Agner Fog manuals](agner-fog-microarchitecture.md).

## Parts that matter for DVTE

| Volume | What to look up | Labs |
|---|---|---|
| Vol. 1 (Basic Architecture) | Intel TSX programming model (RTM, aborts) | TAA, ZombieLoad |
| Vol. 2 (Instruction Set Reference) | `CLFLUSH`, `CLFLUSHOPT`, `RDTSC`, `RDTSCP`, `LFENCE`, `MFENCE`, `XBEGIN`/`XEND`/`XABORT`, `VERW` | all primitives, MDS |
| Vol. 3 (System Programming Guide) | Paging and page-table entries (present bit, U/S, reserved bits), exceptions, **SGX** enclaves | Meltdown, L1TF, SGX |
| Vol. 4 (Model-Specific Registers) | `IA32_SPEC_CTRL` (IBRS, STIBP, SSBD), `IA32_PRED_CMD` (IBPB), `IA32_ARCH_CAPABILITIES`, `IA32_FLUSH_CMD` (L1D flush), `IA32_TSX_CTRL` | mitigations across all labs |

Notes:

- SGX was removed from recent Intel client CPUs, but the SDM chapters are still the
  reference for how enclaves work.
- Intel also publishes per-vulnerability security guidance, for example on MDS, TAA and
  L1TF. Read those alongside the SDM for the mitigation details.

## Practice in the labs

- [Flush+Reload](../../labs/00-primitives/flush-reload/)
- [Flush+Flush](../../labs/00-primitives/flush-flush/)
- [Spectre v2](../../labs/01-spectre/spectre-v2/)
- [Spectre-SSB](../../labs/01-spectre/spectre-ssb/)
- [Meltdown](../../labs/02-meltdown/meltdown/)
- [L1TF](../../labs/02-meltdown/l1tf/)
- [MDS](../../labs/03-data-sampling/mds/)
- [TAA](../../labs/03-data-sampling/taa/)
- [Foreshadow (SGX)](../../labs/04-sgx/foreshadow-sgx/)
- [LVI](../../labs/04-sgx/lvi/)
