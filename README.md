# DVTE - Damn Vulnerable Transient Execution

> 🚧 **Under construction** 🚧

This project is in its early stages. Content, structure and labs are still being defined.

## References

Study material lives in [`references/`](references/). Every item has a Markdown summary
next to it that explains what it covers and links to the labs where you can practice it.

```
references/
├── articles/                      # research papers, grouped by technique
│   ├── Evict+Reload/
│   ├── Flush+Flush/
│   ├── Flush+Reload/
│   └── Prime+Probe/
├── books/                         # recommended books, see books/README.md
│   ├── 01-architecture/           # why the attacks work: pipelines, caches, speculation
│   └── 02-microarchitectural-attacks/
├── manuals/                       # technical references: Intel SDM, Agner Fog
└── tools/                         # attack toolkits used in the labs, e.g. Mastik
```

| Folder | Contents |
|---|---|
| [`articles`](references/articles/) | Foundational papers on cache side channels, such as Flush+Reload, Prime+Probe and Flush+Flush. Each PDF has a summary. |
| [`books`](references/books/) | Architecture textbooks and books on microarchitectural attacks, including Daniel Gruss's PhD thesis and habilitation, with a [suggested reading path](references/books/README.md#suggested-reading-path). |
| [`manuals`](references/manuals/) | Notes on what to look up in the Intel SDM and Agner Fog's microarchitecture manuals. They are linked only, not mirrored. |
| [`tools`](references/tools/) | Documentation of attack toolkits used in the labs, such as Yuval Yarom's Mastik. Each PDF has a summary. |

Only freely distributable PDFs are stored in this repository. Paid books and manuals
with restrictive licenses are listed with a link to their official source.

## Contributing

Interested in contributing? Get in touch: **francoatmega@proton.me**
