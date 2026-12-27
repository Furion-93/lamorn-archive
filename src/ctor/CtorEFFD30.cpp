// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
u64 Fn_7100A14A20(u64, void*, void*) __asm__("Fn_7100A14A20");
Result Fn_7100AEDDA0(void*) __asm__("Fn_7100AEDDA0");
Result Fn_7100F00240(void*) __asm__("Fn_7100F00240");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEFFD30 {
    u64 mUnk00;  // 0x00
};

void InitEFFD30(ObjEFFD30* self);

// 0x7100EFFD30
void InitEFFD30(ObjEFFD30* self) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc8[0x14];
    At<u32>(loc8, 0) = 1;
    new (loc20) Result(Fn_7100F00240(loc8));
    u64 v0 = At<u64>(loc20, 0);
    u64 v1 = At<u64>(loc20, 0x8);
    u64 v2 = (u64)Got_7101822E08;
    At<u64>(loc30, 0) = v0;
    At<u64>(loc30, 0x8) = v1;
    At<u64>(loc20, 0) = 0;
    At<u64>(loc20, 0x8) = v2;
    ADD_REF_COUNT(v2);
    if ((s32)DROP_REF_COUNT(At<u64>(loc20, 0x8)) <= 0) {
        u64 v4 = At<u64>(loc20, 0x8);  // count 1
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // count 1
    }
    u64 r2 = Fn_71005077AC();
    At<u32>(loc1C, 0) = (u32)r2;
    new (loc8) Result(Fn_7100AEDDA0(loc1C));
    u64 v7 = At<u64>(loc8, 0);
    u64 v8 = At<u64>(loc8, 0x8);
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = v2;
    At<u64>(loc20, 0) = v7;
    At<u64>(loc20, 0x8) = v8;
    ADD_REF_COUNT(v2);
    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
        u64 v10 = At<u64>(loc8, 0x8);  // count 2
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // count 2
    }
    u64 r5 = AllocTagged(0x28, kAllocTag, 0);
    Fn_7100A14A20(r5, loc30, loc20);
    u64 v13 = At<u64>(loc20, 0x8);
    self->mUnk00 = r5;
    if ((s32)DROP_REF_COUNT(v13) <= 0) {
        u64 v14 = At<u64>(loc20, 0x8);  // count 4
        ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // count 4
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc30, 0x8)) <= 0) {
        u64 v18 = At<u64>(loc30, 0x8);  // count 3
        ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // count 3
    }
}
