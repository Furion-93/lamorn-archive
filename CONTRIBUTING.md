# Contributing

Code, comments and tool output are English. Issues and pull requests may be English or German.

## Never add game data

- No files of the game and nothing built from them: no `main.nso`, RomFS files, extracted textures, sounds, texts, shaders,
  saves or memory dumps. `orig/` and `build/` are ignored by git; keep such files there.
- `build/equiv/` (states of `equiv.py`) and `build/hybrid/` hold memory or code of the game as well.
- Addresses, sizes, names and code you wrote yourself are fine. Do not use leaked source code or SDK files.
- An error report of the launcher (`MP4-report-<time>.zip`) holds no game files, but look through it before you attach it.

## Working on a function

1. Set the project up ([docs/einrichtung.md](docs/einrichtung.md), German; the short form is in [README.en.md](README.en.md)).
2. `tools/progress.py` counts the functions per status, `data/functions.csv` lists them. `M` and `m` do not match yet.
3. `tools/ctx.py <name|address>` shows everything about a function, `tools/check.py <name> --brief` what differs.
4. `tools/equiv.py <name|address>` tests whether a function that does not match behaves like the original.
5. Run `tools/check.py --write` before you commit, it keeps `data/functions.csv` current.

Rules that are easy to miss:

- Generated files are never edited: `src/auto/` (`gen_trivial.py`), `src/shapes/gen_*.cpp` (`gen_shapes.py`), `src/zstd/`
  (`gen_zstd.py`). Change the generator or its pattern and run it again.
- Block order comes from the markers `// cold` and `// hot`, not from `__builtin_expect` ([docs/claude/layout.md](docs/claude/layout.md)).
- Functions with status `D` are exact duplicates and need no source of their own.

## Working on the PC version

[port/README.md](port/README.md) (German) describes `port/`, [docs/claude/port-tasks.md](docs/claude/port-tasks.md) lists open
tasks. The tests of `port/` need no game data: `ctest --test-dir build/port`.

## Pull requests

Contributions to `port/` and `tools/` are made under the MIT license ([LICENSE.md](LICENSE.md)).

Keep them small and on one topic. Say what you checked and how, and what you could not check.

GitHub checks every pull request (`.github/workflows/check.yml`), without the game: no binary or private data, `src/` compiles as
Switch code and for x86, `port/` builds for Linux and Windows and passes its tests. Only what the change can touch is built. By hand:
`tools/ci_check.py repo` and `tools/ci_check.py code --base origin/master`. It does not show whether a function still matches
(`tools/check.py`) or the game runs.
