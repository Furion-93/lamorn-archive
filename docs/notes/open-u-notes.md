# Notes on open functions (session C, 18.12.2026)

What was tried on functions that gen_ctor does not turn into a working draft, so the next attempt starts from here.

## gen_ctor flag set that works best

`env $(bash tools/ctorbatch/flags.sh JZE) GEN_CTOR_EXCLANY=1 GEN_CTOR_SPINLOCK=1 GEN_CTOR_RETUSE=1 GEN_CTOR_SPLOOP=1
GEN_CTOR_DUP=24 .venv/bin/python tools/gen_ctor.py <addr> --any-callee`

- RETUSE=1 is what makes RVOID (in JZE) take effect: "x0 not known at a return" goes away when no caller reads x0.
- EXCLANY: a store-exclusive whose address register holds the load-exclusive's global address under another
  temporary (spin locks on the empty shared control block).
- SPLOOP: stack-argument pushes `str xN, [sp, #-0x10]!` below an alloca area inside a loop (0x71000C90C0). The
  callee's stack argument count is forced to 1 when such a push precedes a call.
- DUP=24: for "too much duplicated code" (the drafts get big, 6x the original for BE740 / 1AB4B0).
- st1 / ld1 with a register post-index (`[x20], x23`) is supported without a flag.
- SAVEDZERO: a callee-saved float register (v8..v15) read before the function set it is 0.
- VZFILL (with UNDEF): a vector register (v4f) that some arms of a join never set is a zero vector there.
  SAVEDZERO + VZFILL made 0x7100123F50 generate.
  SAVEDZERO also covers fmov/mov copies of v8..v15 (made 0x7101220ACC, 0x7101225DC0 generate).
- JTBOOL (GEN_CTOR_JTBOOL=1): a jump table without a bound check whose index is `orr wI, wA, wB, lsl #k` of
  two `ldrb` (bools) has 2^(k+1) entries. Without it JTSCAN reads entries until one is invalid and finds bogus
  targets (0x710004E6E0: 29 instead of 4, which gave "flags not known" and a u32 base in an atomic loop).
- VJUNK (GEN_CTOR_VJUNK=1, with UNDEFJ + JUNK): a vector register a loop reads before anything set it, also
  read as s there: lane 0 = JUNK_S. FJUNK (GEN_CTOR_FJUNK=1, with JUNK): after every call s0..s7 are what the
  callee left, captured right after the call (`sjK_N = JUNK_S(N)`, declared at the top, unused ones dropped);
  for originals that read leftover float registers (BE740).
- FMOVCAST (GEN_CTOR_FMOVCAST=1): `fmov s0, s4` where v4 holds an integer value (low half of a `ldr q`)
  becomes a float temp, so float joins keep it (0x7100352C6C failed with "v0 read before set").

## 0x71000BE740 (W, no difference left)

Rope / cloth simulation step: verlet nodes in a free list (`self+0x68` free head, `+0x70` used list), positions
in a node array at `self + (s16)self[0x80]` (0x18 bytes each), packed self-relative int16 offsets in the
description at `self+0x48`, NEON normalize (frsqrte + 2 frsqrts, fmulx by lane).
The DIFFERENT came from the loop over the description entries: for an entry type other than 2 and 7
(0x71000BEAA4 -> 0x71000BE9AC) the original blends the node point with s0..s2 as they are, i.e. what
InitC0104 (before the loop) or InitBFB90 (in the loop) left in those caller-saved registers. gen_ctor used 0.
GEN_CTOR_VJUNK + GEN_CTOR_FJUNK reproduce it; equiv is then INCONCLUSIVE without strong notes (64 % / 23 %).
To get M the draft must shrink (6x the original with DUP=24), so that equiv covers 70 % of it.
Finding it: scratchpad harness that runs equiv's Checker, takes a strong difference's world and prints both
sides' memory writes with their PCs (patched Machine.on_write); the first diverging write names the block.

## 0x7100123F50 / 0x7100352C6C / 0x7101220ACC / 0x7101225DC0 (W, gen_ctor drafts)

All four used to fail with "X read before set"; SAVEDZERO + VZFILL (+ FMOVCAST for 352C6C) made them generate.
123F50: equiv INCONCLUSIVE at 6 % coverage (it needs a hand spec to get further).

## 0x710004E6E0 (W, gen_ctor draft)

Generates with JTBOOL (see above); the draft compiles.

## 0x71001AEF20 Init1AEF20 (W, gen_ctor issue: sort loops copied per entry)

The draft compiles to 49904 bytes against the original's 12232 (JZE + EXCLANY / SPINLOCK / RETUSE / SPLOOP /
QCOPY / QPHI). The tail (offsets ~0x1F00-0x2FC4) holds several small sort / insert loops around Init1B2B4C whose
compare chains (`b.hi` x7 to one latch) and back edges are reached from several places. gen_ctor writes the whole
rest of the function once per entry, so the draft has 35 Init1B2B4C calls where the original has 7. GEN_CTOR_TAILS=2
gives the same output; GEN_CTOR_DUP=1..3 fail with 'too much duplicated code'; without IRRED the output is the same.
tools/synth/Fn1AEF20.py reaches 62 % / 23 % (REAL-EQUAL), but only 8/24 mutants are caught, because the copies
are not run. M needs a gen_ctor fix (shared loop bodies behind labels) or a hand rewrite of the tail.

## 0x7100144680 ReadLinks144680 (W, only uninitialized bits differ)

DIFFERENT only in the flag bytes' upper six bits (links +0x28, targets +0x1E): the original never sets them, so they
hold register leftovers (w12 after the target reserve, carried through both loops; with no targets the caller's
x19). Reading x12 / x19 with an asm register variable at those points compiles but does not change the result
(the original's carried register differs). M needs equiv to ignore never-written bit-field bits, or the
original's register flow.

## Equiv findings

- Higher limits help some drafts (`--max-insns 200000 --max-calls 3000`: 312208 33 -> 67 %, 51E150 78 -> 88 %),
  others get 0 valid inputs with them.
- `--native <U callee>` helps when a callee fills an sret buffer the function branches on (2E7A5C with
  `--native 0x71003847C4`: 8 -> 58 %).
- DIFFERENT results where both sides return to generated addresses (45F500, 26A370) are FRESH-memory artifacts:
  a stub got a frame pointer, the saved x30 near it got a new value. Fix: `tools/framefit.py <src> <addr> --write`
  (the original's frame layout, so both sides get the same values at the same places): 45F500 then EQUAL 91 / 91 %
  and M; 26A370 no difference but 35 %. It is no general win: on 19 other W drafts coverage stayed the same,
  and 8C06E4 (68 -> 17 %) and 545E90 (59 -> 47 %, new hang / call notes) got worse (they read frame slots
  nothing set, so the new layout changes what they see). Use it where a FRESH or stale problem shows.
- Breaks that only show as weak "byte > 1": try MP4_EQUIV_STRICT_BYTES=1 (4EE8EC: enum byte, then strong, M).
  The clean draft must reach the coverage in the same mode (352C6C: 84 % default, 41 % strict, so W).
- Breaks that stay weak because stubs get frame pointers (stale runs): framefit first. 51E150 was 88 / 82 %
  without notes but every break weak; after framefit the break is strong (M).

## Session C's remaining W drafts: what blocks them (2026-12-19)

| function | best equiv | blocker |
|---|---|---|
| 0x71000BE740 | 64 / 23 %, no difference | draft 6x the original (DUP, irreducible loops): needs a hand rewrite to shrink |
| 0x7100123F50 | 6 / 5 % | Fn_7100127150 fills a count + array in the frame; the vcall loop over it hits the call limit: spec |
| 0x710016EEF4 | 87 / 60 % | compiled 1.6x the original (10 inlined NEON normalizes), compiled side short |
| 0x71001AB4B0 | 87 / 53 % (73 / 45 % before) | draft 6x the original |
| 0x710004E6E0 | 56 / 55 % | coverage: spec |
| 0x7100464018 | M now (spec with heap lists: 79 / 71 %) | - |
| 0x71004D1DAC | 91 / 67 % | compiled 1.8x the original, 3 points short |
| 0x71008C06E4, 0x71004C1AF0 | 68 / 51 %, 50 / 50 % | global spin lock 0x710182C84C (count at 0x710182C848) spins in generated runs; a spec must give 0 there |
| 0x710064670C | spec Bind64670C.py 63 / 43 % | draft twice the original; the spec lacks the flag-set path (0x7100647504) and record copies |
| 0x71006D0900 | 0 % | a destructor of a 16 KB object: every sub-object pointer is generated |
| 0x71004A4388 | 47 / 47 % generic; spec Map4A4388.py 38 / 39 % | the world hash map (+0x4B0080) and entry layout are in the spec; the main handler's later branches are not |
| others in 0x71004xxxxx-0x71005xxxxx | 20-60 % | object layouts: specs |

NOFRAME (equiv) and framefit did not help the rows above; STRICT_BYTES neither.

## gen_ctor: lost w0 compare after FloatsN/void calls (2026-12-19)

When a call result is typed as FloatsN (float pass-through) or void, gen_ctor drops the w0 compare
after the call and emits `if (0x0u != 0x<id>)` / `(0x0u == ...)` (typically the second call of a
vtable type-id getter), so the draft never takes the type-match path. Generic equiv misses it because
stubs return a fresh value per call; `MP4_EQUIV_VCALL_PURE=1` (same target + same x0 -> same result)
catches it. Find affected drafts with `grep -rlE "\(0x0u [!=]= 0x" src/ctor`. gen_ctor now refuses this case (Unsupported "x0 of a call with a float result read by an
instruction"; GEN_CTOR_FCX0=1 restores the old output). Current gen_ctor no longer produces the pattern for
the drafts below; they were regenerated (2026-12-19) and are being rechecked with VCALL_PURE. Reset from M to W pending a fix + VCALL_PURE recheck: 1A5DF8, 1CBEA0, 2F3BD8, 303130,
3E89AC, 3F66CC, 69D444, 769828, 8A80C4, 93AB24, 95A2C4, 9AD454, 122EA0, 416CA4. Range E (11BB750,
BB39A0, C03B9C) was hand-fixed and confirmed M; 134A34C stays W.

Done locally on 2026-12-19: the last seven of them (1A5DF8, 1CBEA0, 3F66CC, 769828, 93AB24, 95A2C4, 9AD454) are M.
9AD454 and 3F66CC (with `MP4_EQUIV_ARITY=0x71003F6C3C=3:0`) are EQUAL with VCALL_PURE; the others needed hand-made
states (`tools/synth/Ctor<offset>.py`), because the generic search does not get past an entity lookup that tests one flag
byte twice (`& 6 == 2`, later `& 0xF8 == 0xD8`, so 0xDA). Two changes of equiv's search for that (a proposal that
keeps the masked-out bits; running the waiting proposals when nothing is left to solve) did not help these functions,
and the second one lowered the coverage of 3 of 60 done ones: not kept.
