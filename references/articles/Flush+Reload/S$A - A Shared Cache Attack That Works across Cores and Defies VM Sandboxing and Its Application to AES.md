# S$A: A Shared Cache Attack That Works across Cores and Defies VM Sandboxing — and Its Application to AES

- **Authors:** Gorka Irazoqui, Thomas Eisenbarth, Berk Sunar (Worcester Polytechnic Institute)
- **Venue:** IEEE Symposium on Security and Privacy 2015
- **Type:** Microarchitectural **side-channel attack** (cross-core, cross-VM cache timing on the LLC)
- **Techniques covered:** an LLC **Prime+Probe** variant enabled by huge pages, designed and evaluated as an alternative to Flush+Reload
- **PDF:** [S$A - A Shared Cache Attack That Works across Cores and Defies VM Sandboxing and Its Application to AES.pdf](<./S$A - A Shared Cache Attack That Works across Cores and Defies VM Sandboxing and Its Application to AES.pdf>)

> Note: this paper sits in the `Flush+Reload` folder because it is positioned as a
> deduplication-free alternative to Flush+Reload. The underlying primitive, however, is
> Prime+Probe on the last-level cache.

## What the paper is about

Once cloud providers disabled memory deduplication, Flush+Reload stopped working across
VMs. At the time, Prime+Probe was considered practical only on the core-private L1
cache. S$A shows a **fine-grained, cross-core** cache attack on the shared L3 that needs
**no deduplication** and no changes to the victim's configuration. The only requirement
is that attacker and victim run on the same machine.

## Technique

- The cache set index of an LLC line comes from physical address bits above the 4 KB
  page offset, so a normal process cannot know which set its data maps to.
- Huge pages (2 MB) leave many more address bits untranslated. With them, the attacker
  can build eviction sets for specific L3 sets.
- The attacker **primes** those sets with their own data, lets the victim run, and
  **probes** them by timing re-accesses. A slow probe means the victim touched the set.
- For AES, only **4 LLC sets** need to be monitored, which makes the attack hard for the
  victim to notice.

## Key results

- Full AES key recovery from OpenSSL 1.0.1f across cores and across VMs:
  - less than 3 minutes on Xen 4.1
  - less than 2 minutes on VMware ESXi 5.5
- Efficiency close to Flush+Reload and much better than Bernstein's timing attack.
- Works on any hypervisor that allows guests to use huge pages, which most do.

## Practice in the labs

- [Prime+Probe](../../../labs/00-primitives/prime-probe/)
- [Flush+Reload](../../../labs/00-primitives/flush-reload/), the baseline it is compared against
