# equiv.py: does an M/m function behave like the original?

Read this before running equiv.py with real or hand-made states. Basics: `tools/equiv.py <name|addr>`
emulates both sides (docs/beschleunigung.md 7c).

- Real inputs for equiv.py: `tools/realin.py list` writes the function list for the port (SWR_CAPTURE), `import`
  copies the recorded entry states to build/equiv/snaps/, `equiv.py --real [fn]` runs only those states
  (report build/equiv/real.tsv). The states hold game memory: they stay in build/ and are never committed.
  unicorn (requirements.txt) is installed in this checkout's .venv.
- Check that "compiled N bytes" is the size of your function. The object of a deleted or renamed source file stays in
  build/obj and may be compared in place of the new one (delete it there); the same goes for a copy in src/lifted
  that has not been dropped yet.
- Hand-made states where generated inputs can't reach (a pointer near another, nested counts/maps; equiv takes
  all of them, recorded ones only the first 12): a spec tools/synth/<name>.py (STATES = [(regs, chunks)], own
  values only), `tools/synthsnap.py <fn> <spec>`, then `equiv.py <fn> --real` (`--real-x0 HEX`: stubbed calls
  return HEX, e.g. a type hash).
  - A third tuple entry `calls` says what a stubbed callee writes into stack out parameters / any memory /
    returns (CtorFF02E8.py). A stack buffer with 'stack' entries counts as known after the call, so
    differences read from it stay strong (each register that holds a frame address, x8 too:
    CompareLinked2D4CD0.py): describe one the callee leaves alone with its own values, FindFirst3D9A80.py;
    an SDK import by its symbol name, a lock let go by YieldThread: AssetSourceOf3A7F88.py.
  - A fourth tuple entry sets float registers (fbits).
  - `--real-x0 A,B`: the 1st, 2nd distinct stubbed call returns A, B.
  - With call results use `--no-step-in`: otherwise a difference makes equiv run the callee itself on the
    hand-made memory and can hide it (FollowTarget2C4680.py).
  - `--native ADDR,...` executes pure helpers (RotationToQuat, QuatSlerp) from the start instead of stubbing
    them: a value that only reaches such a callee's stack buffer is otherwise not compared when the frames
    differ (InitD2C4A4.py).
  - Buffers a call gets on the stack (first 64 bytes) are compared also when both sides pass the same frame
    address; there a byte only the original writes counts too (weak '? stack argument'). Past a gap that
    neither side writes (padding, an unset member) only bytes both sides write are compared, plus whole 32-bit
    words that only the original writes (a missing store; MP4_EQUIV_STORE_PAST_GAP=0: off). With the same
    address the first 512 bytes are compared (MP4_EQUIV_POINTEE_SAME), past byte 64 only for missing stores:
    a value difference there may be a saved register of the caller. Same address needs the same frame layout:
    for a gen_ctor draft run `tools/framefit.py <src> <addr> --write` first.
    `MP4_EQUIV_POINTEE=0xE8` raises the 64 bytes to a known buffer size (a list passed to a stubbed callee,
    tools/synth/ApplyPose916984.py); more would reach the caller's other locals and saved registers.
    With another frame layout the compare stops at the first gap that neither side writes;
    `MP4_EQUIV_POINTEE_AT=<callee>=<size>` compares that many bytes of what this one stub gets, past gaps too
    (only bytes both sides write): a message struct of a known size (tools/synth/Fn6BB1AC.py).
    `<callee>=-1` compares none of that stub's buffers: for an empty optional's payload or a buffer built in place
    that holds other locals' stale bytes on both sides (tools/synth/StepLoop1220ACC.py).
    `MP4_EQUIV_X8_OLD=<callee>[,...]` skips only what lay at the callee's result address (x8) before the call; its
    other buffers are still compared (tools/synth/GameLoader2CAFE4.py). Only for callees that just write there.
  - `? argument` notes for leftover float or x registers at a done callee that has only an asm label (`Fn_...`, no
    mangled name, so equiv does not know what it reads): `MP4_EQUIV_ARITY=<callee>=<x>:<v>[,...]` gives its argument
    registers as a mangled name would (tools/synth/Choose700690.py: Fn_710030A084=4:1). The twelve example lines show
    strong differences first. A declared argument that is a frame buffer on both sides (other frame layouts) is
    compared by its contents even when the callee only passes it on (tools/synth/Herd6524C8.py: Fn_710083F1D8's
    message), and so is a frame address in a register the callee reads (even as an integer). `MP4_EQUIV_ARITY`
    does not widen what a stubbed done function's body reads: a stand-in for a vtable entry must itself read
    every argument register to be compared (tools/synth/Grab3B4C94.py: Init1D24C4 for an 8-argument call).
  - Integer arguments past x7 (on the stack) are compared as far as the callee reads them (`tools/stackslots.py`
    gives the slots and bytes) or its signature says (a mangled name of a done function, or `MP4_EQUIV_ARITY` with
    more than 8 x registers, e.g. `0x7100302DB0=9:0`): values directly, frame buffers passed that way by their
    contents like register pointees. Before 2026-12-19 only known signatures counted: 99 drafts on M had lost such
    arguments (they were written to the draft's own frame instead of being passed).
  - A stub's result built straight into the caller's object (the compiler passes x8 = a member, not a frame buffer):
    'stack' entries only write frame buffers, so give the same write as a 'mem' entry too.
  - Which argument registers a stubbed callee reads (liveness) stops at calls to imports and done functions with
    a mangled name at their declared arguments: memcpy inside a callee no longer makes the caller's leftover s0
    a possible argument. Free operators (`_ZnamPKcPv`) have a signature too.
  - Entity lookups (handle -> world table +0x570160 -> entity with handle, flags and vtable type ids; ParamSet
    keys -> handles): tools/synth/_entityworld.py builds them (Builder.entity / params / ring); its TYPE_FNS
    are functions that only return a type id, run with `--native` (Fn453BFC.py).
  - `MP4_EQUIV_NONULL=1`: a generated 8 byte integer in memory is always a pointer (otherwise 4 % of them are
    0 or small, and in a long hand-made run one of them ends it with a fault, so the state does not count).
  - `? byte > 1` next to high coverage can be a real fault: the note only says that some byte of the input was above 1,
    not that it is the cause. Run such a function once with `MP4_EQUIV_STRICT_BYTES=1` (such a byte excuses a
    difference only when it is read as a bool). ResolveTarget29C0D4 was inconclusive at 100 % coverage with a
    wrong field and a wrong target.
  - `! missing argument`: the original sets the register right before the call, the compiled code leaves the value a
    stub returned there (3.14159, or a clobbered x register). Nearly always an argument the source does not pass:
    virtual and function pointer calls written by gen_ctor.py whose type lacks the `f32`. The reverse (the original
    has the stub's value) is a leftover and stays a weak note.
  - A tail call that hands on the function's own result buffer (`mov x8, x19` ... `br`) shows as `result address`:
    write it as `new (&ret) T(((T (*)(...))f)(...)); return ret;`.
  - An input under which a store overwrites the saved return address is dropped (the end then looked like a call).
  - Rounding (`Rounded` above 0): in `a * b + c * d` the compiler fuses the left product and rounds the right one;
    `a * b - c * d` the same, `-(c * d) + a * b` fuses c * d. So the product that is a plain `fmul` in the original
    stands on the right. Values near 0x3F000009 are fill values of leftover registers, not a rounding.
  - `MP4_EQUIV_INTRET=1`: s0-s3 are never a result. For an integer function whose callers only tail-call it
    (`b` next to a `mov w0, ...`), so equiv finds no caller that reads w0; a constant left in another float
    register is otherwise a strong return value difference (BoneWorldMatricesCF780.py).
  - `MP4_EQUIV_ENTITIES=1` (generated inputs, no spec): live entities. A handle looked up in the world's table gives an
    entity with that handle that is alive, its vtable call returns the type id the code compares it with, and a word
    compared with an id (parameter set keys) is sometimes that id. Try it first for a function that stays below 90 %
    because it checks entities (0 % -> 98 % on 0x710062F16C without a spec). It implies MP4_EQUIV_STRICT_BYTES.
    Spin locks (`ldaxr` + `cbnz`) are mostly free, and an input that reaches `--max-calls` (a loop whose end a stub
    decides) is compared up to that call instead of dropped. Keep the default `--max-insns`: a larger one spends
    the time of `--seconds` in endless loops (0x710096B734: 100 % with 4,000, 11 % with 100,000).
  - `...; before the callees ran: <difference>` (`(weak)`: on its own no proof) in a low coverage verdict: the first search saw a difference, the runs
    with the callee executed did not get there. Read that place against the original; `~ weak, only in the second
    search` names the weak differences of the search with small callees.
  - `MP4_EQUIV_READS=1` (or a `.jsonl` file for `--list`): names the words of object memory that only one side reads
    again after a call. A stub changes no memory, so a list walked by index and count where the original takes its
    range before the first callback runs the same (`Test4253C0`, `InvokeSignals2A0C0`: wrong when a callback changes
    the list). Not every line is a fault: a callee one side inlined, or a load the original does before a test, too.
  - `MP4_EQUIV_VCALL_ARITY=<x>:<v>`: an assumption that calls to generated addresses (vtable entries no spec gives)
    read at most x integer and v float argument registers. 8:0 drops the weak `? argument ... s0 = 0, original
    3.14159` notes (pi: the filler for a float result nobody reads) at the virtual calls of drafts whose virtual
    callees take no floats (Ctor137D6A8, CtorF72140); say so in the status. Entries `<slot>=<x>:<v>` override it
    for the vtable slot the original loads right before its `blr` (`ldr xN, [xM, #slot]`): `8:0,0x8=1:0,0x10=1:0`
    for one-argument release / type id calls whose leftover x1 / x2 are otherwise notes (Ctor124C6AC). With FAULTS, `? calls` notes name both
    call sites (a call order that differs at a generated target found Ctor137D6A8's wrong switch).
  - `MP4_EQUIV_VCALL_PURE=1`: a call to a generated address with the same x0 as an earlier one returns the same values
    (a type id getter called twice on one entity). gen_ctor drafts that read 0 instead of the second call's w0
    (`if (0x0u != 0x...)`, Ctor11BB750 / BB39A0 / 134A34C / 1CBEA0) then take another path where the flags after it match.
  - `MP4_EQUIV_NOFRAME=1`: stubbed callees are taken to leave the frame buffers they get alone (as size-0 'stack'
    entries for every call would say), so generated runs are not stale and differences behind those calls stay
    strong. For drafts whose breaks only come out weak behind vtable calls to generated addresses (C6CD0: 0 -> 6 of
    12 mutants caught). It cannot see a draft that reads a callee's out parameter wrongly: say so in the status.
  - Many functions: `equiv.py --list FILE` runs them on all cores and writes a report; names on the command line run one
    after the other. A DIFFERENT there is a reason to look, not a bug: run it again with the options its source file names
    (hand-made states, `MP4_EQUIV_INTRET=1`), and with a larger `--max-insns` if it only says `does not return`.
    `calls: call 0: 0x1A00000000` (a number, no function) in few inputs: a random count copied over the return address.
  - `tools/equivwrites.py <fn>`: for a DIFFERENT function, both sides' memory writes with their PCs around the first
    one that differs (equiv.py only says what differs at a call or at the end; the PC names the block).
  - `MP4_EQUIV_FAULTS=1` prints where runs fault (address below 0x10000) or hit the instruction / call limit:
    the fields a spec still has to give. Rings walked from one cursor pointer to another loop forever with
    generated cursors (Builder.ring). A run that only counts calls needs `--max-calls`.
    Random bytes in a spec: tools/realin.py moves every aligned 8-byte word between 0x8006000 and the end
    of main (a port pointer) to main's addresses, also in hand-made chunks; a u32 0x08xxxxxx followed by a 0
    then becomes 0x71xxxxxxxx (BindStatesD66BA0.py: unport).
    A hand-made state whose original run hits a limit is dropped without a note: "in N inputs" is then smaller
    than the number of states. Builders with long loops need `--max-insns 60000 --max-calls 800`
    (TubeMeshE03350.py).
  - All mutants only INCONCLUSIVE although the correct code is REAL-EQUAL: the runs are stale (a stack read
    within 64 bytes of a frame pointer that a stub got, so every strong difference turns weak). Give every
    stub an empty 'stack' entry (callee, n, reg, 0, 0, 0) for each pointer register (_entityworld.py
    no_frame_writes), also for x8 when the caller leaves a frame address there (Fn_7100085A70 after
    `add x8, sp, ...`; PickTargets120DF90.py). A struct that only goes to a stub stays a weak '? stack
    argument': run the done callee natively if it can (Init3BA77C there).
  - Imports outside MATH (exp2f, ...) are stubs, and the original's PLT stub and the compiled code's import get
    different generated results: every later value differs. Give them in 'ret' by the PLT address
    (GroundAlignB067C8.py: exp2f 0x710138DF80).
  - A function-local static with a guard: an asm label puts the static at its address, but the guard stays
    unplaced ('? unplaced data' at __cxa_guard_*, which hides every mutant). Spell the guard out: an extern u64
    at the guard's address, `__atomic_load_n(acquire) & 1`, then __cxa_guard_acquire / release
    (AimTargets133337C.cpp); give states with the guard 0 and 1.
  - Check that a broken line is caught.
  - Broken lines picked by hand in a gen_ctor draft are often never executed (one copy per path). Instead,
    `equiv.py <name> --mutate N --out <tsv>` changes N single compiled instructions (seeds 0..N-1); the tsv's
    Detail column names each mutation and marks it `(not executed)`. Executed mutations that come out only
    INCONCLUSIVE (e.g. kind `byte > 1`, or behind a weak leftover-register note) mean equiv cannot tell broken
    code from the draft: the function stays W (0x71004A7928: 1 of 24 caught).
  - 'byte > 1': a difference that only an input byte above 1 shows is weak by default (taken for a bool). For
    enum and flag bytes (cmp #2, and #6) that can hide a real difference: `MP4_EQUIV_STRICT_BYTES=1` (opt-in)
    keeps the weak kind only for bytes the code tests as bools (ldrb then cbz / tbz #0 / cmp #0 / tst #1), all
    other such differences stay strong. EA3288: the 'byte > 1' notes then show as '? calls' (an indirect call
    whose target lies in generated memory), so they were not bools.
  - Weak `? argument` notes on calls make every mutation look like the correct code. Get the correct code to
    REAL-EQUAL first: refcounted objects with a vtable of bare `ret`s (run with `--native 0x710006D674`), a
    copy constructor run as code on hand-made sources, 'ret' entries that keep a release a stub. A done
    callee (O / M / m) with a mangled name gets no weak note for registers outside its signature.
    tools/synth/Get1085318.py and Fn23A600.py; FAULTS also names the call site of each argument note.
  - Return pairs: measure functions return {size, align} in x0/x1, and gen_ctor drafts often return only x0. An
    x1 that only the original sets right before it returns now gives a weak `? return value: returns x1`;
    before, equiv dropped it silently (7B7340, 6120D4, 5A09A4, 6B05F0 were caught by hand). Return Pair2.
  - Stream readers: tools/synth/_propblock.py (u16 count, id hash, u16 size, value), _tagstream.py (FourCC loop
    to '_END'), _tagfactory.py (one tag, self-recursion), _rawstream.py (counts and arrays); their headers say
    which registers and parameters they need.
  - `--mutate`: a mutant stops at its first strong difference, with `--real` and in the search (the unchanged code had none under
    the same states), so a run takes about as long as one check per mutant (C2CDA4: 20 mutants 33 s, was about
    an hour). One emulator maps at most MP4_EQUIV_MAX_PAGES pages (2000; unicorn maps and frees in quadratic
    time); MP4_EQUIV_MUTANT_SECONDS (600) bounds one mutant's check.

## Low coverage: budget, --ids auto, old results

- The normal budget stops early on long functions. `--seconds 60 --max-insns 200000 --max-calls 3000 --runs 1500`
  raised 909524 from 35 to 95 %, 68D994 from 68 to 99 %, 28D5D4 from 64 to 74 %. One function needs up to 6 minutes and
  more than 5 GB: few at a time. Try this before writing a hand-made state.
- Property readers (`switch` over 32-bit hashes) stay near 10 % because no random value hits a case. `--ids auto`
  takes the case values from the compares of the original's code.
- Reports made before 2026-12-23 can be wrong in two ways: a read over the end of a 4 KB page counted as "crash: invalid
  access" of the compiled code and dropped the input when the original did it, and a leftover address in x8 counted
  as a result buffer even when the callee does not read x8 (a loop that never ends, other calls, on one side only).
  With `--real` on Linux, copies above the normal limit gave "0 inputs". Run such functions again.
- Notes that mean nothing by themselves: a count past a stack array (both sides return to a random address), array
  elements copied that nobody wrote, registers no argument uses (`s1 = 0, original 3.14159`).

## Last digits: the column Rounded

Floats equal up to rounding are no difference for the verdict. `Rounded` (last column of the table, "equal only up
to rounding" for a named function) counts the inputs with such a value, whatever the verdict. Above 0 the source
usually has one of these (docs/claude/port-tasks.md, task 32):
- `a * b + c` in one expression is fused (rounded once); the original has the product as a statement or `Product`.
- In `a * b + c * d` the left product is fused, the right one is rounded first: the order of the two is wrong.
  `tools/sumorder.py` finds these without running anything (all M functions in two minutes), also in code equiv.py
  does not reach.
- Small steady steps (0.5000004 against 0.5000007) are the fill values of leftover registers, no rounding.

## Element sizes: tools/strides.py

On the first entry of a list every element size gives the same address (SortedMapFind87321C, #1407: EQUAL, but the
game crashed). equiv.py therefore also tries hits on later entries (next section). `strides.py` compares the scales in the address computations
of both codes. Tried without the original on 350 source files: of 120 functions with one shift changed it reported 88
(30 as `scale`); of 191 compiled with clang 18 instead of 17 it reported 37 (12 as `scale`) that are not wrong.
So no report proves nothing, and a report needs a look at the disassembly or a hand-made state.

## Later entries of lists: equiv.py, tools/equivtest

After its search equiv.py gives lists 2 to 5 sorted entries and puts the wanted key at different places
(`later_entries`), and gives indices the search left at 0 other values (`other_indices`). `MP4_EQUIV_ENTRIES` is the
number of runs (400), 0 turns it off. Reports made before that can call a wrong element size EQUAL: run them again.
- `tools/equivtest/run.py` (no original needed): lookups in lists.cpp, right and with one wrong element size each.
- Measured without the original: 115 functions from 400 hand-written source files as their own "original", one element
  size changed in each (`MP4_EQUIV_MUTATE=scale`). Wrongly EQUAL before: 11, now 3; two of these three can't
  have an effect, the third is a random index. Against the same source compiled with `-Os` for another CPU: no new
  false alarm in 144 functions.
- `equiv.py --objects old.o new.o [name ...]` compares two object files, e.g. a rewrite of a done function without the
  dump. Functions that refer to data of their own are skipped.
- Not found: lists behind a callee (stubbed), float keys, one byte keys, indices computed from random numbers.

## EQUAL at 100 % is not a proof

Coverage counts instructions, not combinations of paths. SortedMapFind87321C (0x710087321C) had the wrong element size
(4 instead of 16 bytes) and was EQUAL at 100 %, because every input found its key at index 0 (now tried, see above). For lookups and loops
compare the scaling of the index with the original by eye: `sub x8, x10, x8` is a distance in bytes, so a following
`add x8, x11, x8, lsl #2` on 4-byte keys means a stride of 16.
