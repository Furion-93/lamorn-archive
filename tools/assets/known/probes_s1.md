# In-game text property probes (main session, pause menu Video page, patch ROOM)
Each Video row has two text components: the label (38 props, e.g. C3399) and a second text (35 props, e.g. C3400)
that is normally not visible.
| Prop | Change | Result |
|---|---|---|
| 5464863b | x0.3 | label wraps (wrap width) - counted |
| 4c7fd918 | x4 | wide letter spacing - counted |
| 29fc01d6 | 784cb6b1 -> 0c203375 | label moves to the top of the row (vertical alignment) - counted |
| d8316b77 | 1 -> 0 on the label | label disappears: en-US language flag (code: session 2) - counted |
| 875db4f2 | 1 -> 0 on the second text | the second text (another language version) is created and drawn over the label: 875db4f2 = language filter on/off (code: session 2) |
| 9bcefd83, 03ab92ff | red | no visible change (colour probably set by UiAnimator set_color) |
| cb7a5590 | x3, x0.5, x2 | no visible change, also with 875db4f2 = 0 |
| 5afb3161 | x0.3, x0.2 | no visible change |
| 569604ad | x4 | no visible change |
| 23f4331d | 100 -> 10 | no visible change |
| fb3b00ef | 7 -> 1 | no visible change |
| 157ee10b | (10,10,0), (0,-40,0) | no visible change |
| 1b208d74, 89f3caeb, 4e48a328 | 1 -> 0 | no visible change |
| enum slots 2217ab4d, 566a48c5, 90379302, 075c41fd, 18739296, 4d3cb35e | -> 9d8b4504 | no visible change |

## Runs requested by session 2 (out/probe_requests.tsv), 2026-12-01
| Prop | Change | Result |
|---|---|---|
| 1b208d74 = 0 + 4c7fd918 = 12 (C3390) | letter-spacing switch off | normal spacing despite 12 -> LetterSpacingEnable confirmed |
| 638e036e 10 -> 40 (C3135 description) | line spacing | description lines 42 px apart instead of 30 -> LineSpacing confirmed |
| b708e46d = 0 (C3135) | line-spacing switch off | lines 25 px apart (tighter default) -> LineSpacingEnable confirmed |
| 7a206003 = 0 (C3394 Brightness) | fixed box off | label jumps to the middle of the row -> FixedBoxEnable confirmed |
| 875db4f2 = 0 + d8316b77 = 0 (C3399) | language filter off | label stays visible -> LanguageFilter confirmed |
| 5464863b 200, 5afb3161 10 (C3397) | small box | only "HUD" remains (wrapped, cut at height 10) -> BoxWidth/BoxHeight confirmed |
| 5464863b 200, 5afb3161 50 (C3394) | box 200x50 | one line, label shifted right (centred in the narrower box) |
| fb3b00ef 0 / 2 / 5 (C3392, C3390) | layout flag bit | no visible change |
| 63be4bd6 60 -> 10 (C3317 RestoreAll) | layout param s0 | "Restore All Defaults" legend looks unchanged |
| 20569545 10 -> 20 (C3161 Legend_Skip) | box extra | legend not shown in this run, untested |
Hook log for session 3 (vtable 0x97da940 slots, 8C53F4C, 85F3AA4): out/hooklog_tp7.log
