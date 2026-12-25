## Progress (25 December 2026)

| | Functions | Bytes of code |
|---|---|---|
| Matched | 1,937 of 5,614 (34.5%) | 320,112 of 1,803,312 (17.75%) |
| Still open | 3,677 | 1,483,200 |

Matched with AI agents; only code that compiles to the game's bytes counts. No game files are included: you need your own copy.

Functions in `src/prodg/` are the ones built with ProDG 3.9.3 (GCC 2.95 for GameCube), `-O2 -mcpu=750 -meabi -mhard-float -msdata=eabi -G8`, one per file. They aren't part of the CodeWarrior build yet.

![Decompilation progress map](progress/decompdecomp-progress.svg)

# Animaniacs (GANP7U) decompilation

Started from scratch with [decompdecomp](https://github.com/n-delic/decompdecomp) on [dtk-template](https://github.com/encounter/dtk-template),
the layout GameCube and Wii decomps use. Every build rebuilds `main.dol` and checks it against your copy, byte for byte.

1. Put your own copy of the game in `orig/GANP7U/` (never commit it).
2. `python configure.py` (downloads the tools it needs), then `ninja`.
3. Decompiled code goes in `src/`; `objdiff` (objdiff.json) shows each function's progress.

Compiler: CodeWarrior GC/1.3.2 (change `config.linker_version` in configure.py if the game used another).
