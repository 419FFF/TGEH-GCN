## Progress (27 December 2026)

| | Functions | Bytes of code |
|---|---|---|
| Matched | 4,002 of 5,464 (73.2%) | 1,097,104 of 1,786,756 (61.40%) |
| Still open | 1,462 | 689,652 |

Matched with AI agents; only code that compiles to the game's bytes counts. No game files are included: you need your own copy.

Functions in `src/prodg/` are the ones built with ProDG 3.9.3 (GCC 2.95 for GameCube), `-O2 -mcpu=750 -meabi -mhard-float -msdata=eabi -G8`, one per file. They aren't part of the CodeWarrior build yet.

Functions in `src/library/` are the SDK's own, built with CodeWarrior GC/1.2.5n, one per file. They aren't part of the build either.

Functions in `src/own/` are built with CodeWarrior GC/1.3 (`fn_801A7E44` to `fn_801A9460`), one per file, compiled alone.

![Decompilation progress map](progress/decompdecomp-progress.svg)

# Animaniacs (GANP7U) decompilation

Started from scratch with [decompdecomp](https://github.com/n-delic/decompdecomp) on [dtk-template](https://github.com/encounter/dtk-template),
the layout GameCube and Wii decomps use. Every build rebuilds `main.dol` and checks it against your copy, byte for byte.

1. Put your own copy of the game in `orig/GANP7U/` (never commit it).
2. `python configure.py` (downloads the tools it needs), then `ninja`.
3. Decompiled code goes in `src/`; `objdiff` (objdiff.json) shows each function's progress.

Compiler: CodeWarrior GC/1.3.2 (change `config.linker_version` in configure.py if the game used another).
