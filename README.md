## Progress (20 December 2026)

| | Functions | Bytes of code |
|---|---|---|
| Matched | 465 of 5,616 (8.3%) | 4,528 of 1,803,352 (0.25%) |
| Still open | 5,151 | 1,798,824 |

Matched with AI agents; only code that compiles to the game's bytes counts. No game files are included: you need your own copy.

# Animaniacs (GANP7U) decompilation

Started from scratch with [decompdecomp](https://github.com/n-delic/decompdecomp) on [dtk-template](https://github.com/encounter/dtk-template),
the layout GameCube and Wii decomps use. Every build rebuilds `main.dol` and checks it against your copy, byte for byte.

1. Put your own copy of the game in `orig/GANP7U/` (never commit it).
2. `python configure.py` (downloads the tools it needs), then `ninja`.
3. Decompiled code goes in `src/`; `objdiff` (objdiff.json) shows each function's progress.

Compiler: CodeWarrior GC/1.3.2 (change `config.linker_version` in configure.py if the game used another).
