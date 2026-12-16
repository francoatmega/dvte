# Books

Recommended books for DVTE, grouped by purpose. Each entry has its own `.md` with what
it covers, the chapters that matter for this project, and links to the matching labs.

Only freely distributable works include a PDF in this repository. Paid books are listed
with a link to the publisher.

## 01 — Architecture (why the attacks work)

| Book | Level | Free? |
|---|---|---|
| [Inside the Machine](01-architecture/inside-the-machine.md): Jon Stokes | Introductory | No |
| [Computer Systems: A Programmer's Perspective](01-architecture/computer-systems-a-programmers-perspective.md): Bryant and O'Hallaron | Intermediate | No |
| [Computer Architecture: A Quantitative Approach](01-architecture/computer-architecture-a-quantitative-approach.md): Hennessy and Patterson | Advanced | No |
| [Modern Processor Design](01-architecture/modern-processor-design.md): Shen and Lipasti | Advanced | No |

## 02 — Microarchitectural attacks

| Book | Focus | Free? |
|---|---|---|
| [Software-based Microarchitectural Attacks](<02-microarchitectural-attacks/software-based-microarchitectural-attacks/Software-based Microarchitectural Attacks.md>): Daniel Gruss, PhD thesis (2017) | Cache side channels, Rowhammer | Yes (PDF included) |
| [Transient-Execution Attacks and Defenses](<02-microarchitectural-attacks/transient-execution-attacks-and-defenses/Transient-Execution Attacks and Defenses.md>): Daniel Gruss, habilitation (2020) | Spectre, Meltdown, MDS, LVI | Yes (PDF included) |
| [Hardware Security: A Hands-on Learning Approach](02-microarchitectural-attacks/hardware-security-a-hands-on-learning-approach.md): Bhunia and Tehranipoor | Broad hardware security, physical attacks | No |

## Technical references

These are not books, but you will keep coming back to them. They are in
[`references/manuals`](../manuals/):

- [Intel 64 and IA-32 Architectures Software Developer's Manual](../manuals/intel-sdm.md): instructions, paging, MSRs, TSX, SGX
- [Agner Fog's optimization manuals](../manuals/agner-fog-microarchitecture.md): per-generation microarchitecture details and instruction timings

## Suggested reading path

1. **Foundations:** *Inside the Machine* if you have no architecture background. Then
   *CS:APP*, chapters 3, 5, 6, 7 and 9.
2. **Cache side channels:** Gruss's PhD thesis, Part I, together with the papers in
   [`references/articles`](../articles/). Then practice in
   [`labs/00-primitives`](../../labs/00-primitives/).
3. **Deeper microarchitecture:** *Modern Processor Design* (out-of-order execution,
   predictors, load/store queues). Use *Hennessy and Patterson*, chapter 3 and
   appendix B, as a complement.
4. **Transient execution:** Gruss's habilitation, Part I first, then the papers in Part
   II as you reach each lab in [`labs/01-spectre`](../../labs/01-spectre/) to
   [`labs/04-sgx`](../../labs/04-sgx/).
5. **Always at hand:** the Intel SDM and Agner Fog's manuals.
6. **Wider context (optional):** *Hardware Security* by Bhunia and Tehranipoor.
