# Cache Attacks and Countermeasures: the Case of AES

- **Authors:** Dag Arne Osvik, Adi Shamir, Eran Tromer (Weizmann Institute of Science)
- **Venue:** CT-RSA 2006 (extended version, revised November 2005)
- **Type:** Microarchitectural **side-channel attack** (software cache attacks on cryptography)
- **Techniques covered:** **Prime+Probe** and **Evict+Time** (the paper that names and formalizes both)
- **PDF:** [Cache Attacks and Countermeasures - the Case of AES.pdf](<./Cache Attacks and Countermeasures - the Case of AES.pdf>)

## What the paper is about

This is a foundational paper on software cache side channels. It shows that the
**state of the CPU cache** leaks the memory access patterns of other processes. Memory
protection, sandboxing and virtualization do not stop this leak. The authors use it to
break table-based AES implementations.

## Technique

The paper defines two generic measurement methods:

- **Evict+Time:** evict a chosen cache set, trigger an encryption and measure its total
  running time. A slowdown means the cipher used that set.
- **Prime+Probe:** fill (*prime*) a cache set with the attacker's own data, let the
  victim run, then time re-accesses (*probe*). Slow accesses mean the victim evicted the
  attacker's lines, so the victim used that set.

The attacks exploit AES T-table lookups indexed by `plaintext ⊕ key`. Some variants are
**synchronous**: they need known plaintext or ciphertext. One **asynchronous** variant
needs neither, and works just by watching the cache.

## Key results

- Full AES key recovery from Linux **dm-crypt** after about 800 writes: 65 ms of
  measurements and 3 s of analysis.
- OpenSSL AES in about 300 encryptions, taking 13 ms.
- Key bits recovered with no knowledge of plaintext or ciphertext.
- A detailed discussion of countermeasures, such as avoiding lookup tables, bitslicing,
  cache partitioning and noise. It also explains why none of them is trivial to apply.

## Practice in the labs

- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
