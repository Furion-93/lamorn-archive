// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gBaseVtbl[] __asm__("g_71017867A8");
extern u8 Vtable_71017878A0[] __asm__("g_71017878A0");
Result Fn_7100699460(void*, void*, void*) __asm__("Fn_7100699460");
u64 Fn_710069972C(void*, u64) __asm__("Fn_710069972C");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjDD6D58 {
    u8 mPad00[0x2];
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
    u8 mPad04[0x114];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

u64 InitDD6D58(ObjDD6D58* self, u8* a1, u32 a2, u32 a3);

// 0x7100DD6D58
u64 InitDD6D58(ObjDD6D58* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc28[0x18];
    alignas(4) u8 locC[0x1C];
    alignas(8) u8 loc0[0xC];
    u32 t0 = (u32)a3 & 0xFFu;
    self->mUnk02 = (u8)(u32)a2;
    if (t0 != 2) {
        self->mUnk03 = 1;
        u32 v0 = At<u32>(a1, 0x8);
        u64 v1 = At<u64>(a1, 0x220);
        u64 r0 = AllocTagged(0x48, kAllocTag, 0);
        At<u8>(r0, 0xA) = 0;
        At<void*>(r0, 0) = gBaseVtbl;
        At<u16>(r0, 0x8) = 0xFF;
        At<u32>(r0, 0xC) = 0xFFFFFFFF;
        At<u32>(r0, 0x10) = v0;
        At<u32>(r0, 0x14) = FloatBits(1.0f);
        u64 v2 = self->mUnk118;
        u64 v3 = self->mUnk120;
        At<u8>(r0, 0x28) = 0;
        At<u64>(r0, 0x40) = 0;
        At<u64>(r0, 0x30) = v1;
        At<u64>(r0, 0x38) = 0;
        At<u64>(r0, 0x18) = v2;
        At<u64>(r0, 0x20) = v3;
        At<void*>(r0, 0) = Vtable_71017878A0;
        u64 v4 = self->mUnk128;
        if (v4 == r0) {
            return r0;
        }
        self->mUnk128 = r0;
        if (v4 != 0) {
            u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);
            return ((u64 (*)(u64, u64))v6)(v4, v6);
        }
        return r0;
    }
    self->mUnk03 = (u8)t0;
    At<u32>(locC, 0) = At<u32>(a1, 0x8);
    At<u64>(loc0, 0) = At<u64>(a1, 0x220);
    new (loc28) Result(Fn_7100699460(locC, (u8*)self + 0x118, loc0));
    u64 v9 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v10 = self->mUnk128;
    if (v10 != v9) {
        self->mUnk128 = v9;
        if (v10 != 0) {
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        }
    }
    u64 r4 = Fn_710069972C(loc28, 0);
    return r4;
}
