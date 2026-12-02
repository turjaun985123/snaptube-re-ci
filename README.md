# snaptube-re-ci (private)

CI-based reverse-engineering pipeline for the remaining unknowns in the
SnapTube native-libs port (github.com/turjaun985123/snaptube-native-libs-rs).

Why: the local VM is heavily throttled (1.5 shared CPU); GitHub-hosted
runners give each library its own 4 vCPU / 16 GB job in parallel.

`targets/` holds the four arm64 libraries with open questions —
libmp3cvt (convert semantics), libpglarmor (VM composition),
libnms (blocked parser/core functions), libmmkv (tombstone path) —
plus `<lib>.addrs.txt` files listing the key function addresses for
targeted decompilation.

The workflow (`.github/workflows/re.yml`) installs JDK 25 + Ghidra 12.2
+ REA (`rea-agents`) and, per library, uploads as artifacts:
`analyze.json`, the full `decompile-all` pseudocode directory, and
targeted `decompile-<addr>.json` evidence. Artifacts are downloaded
locally and analysed by the agent wave working on the crates.
