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
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc0[0xC];
    u64 result2;
    u32 bits = a3 & 255;
    self->mUnk02 = (u8)a2;
    if (bits != 2) {
        self->mUnk03 = (u8)0x1;
        u32 second = At<u32>(a1, 0x8);
        u64 value220 = At<u64>(a1, 0x220);
        result2 = AllocTagged(0x48, (u8*)kAllocTag, 0);
        At<u8>(result2, 0xA) = 0;
        At<u64>(result2, 0) = (u64)((u8*)gBaseVtbl);
        At<u16>(result2, 0x8) = (u16)0xFF;
        At<u32>(result2, 0xC) = 0xFFFFFFFF;
        At<u32>(result2, 0x10) = second;
        At<u32>(result2, 0x14) = (u32)0x3F800000;
        u64 field120 = self->mUnk120;
        u64 field118 = self->mUnk118;
        At<u8>(result2, 0x28) = 0;
        At<u64>(result2, 0x40) = 0;
        asm volatile("" : : : "memory");
        At<u64>(result2, 0x30) = value220;
        At<u64>(result2, 0x38) = 0;
        At<u64>(result2, 0x18) = field118;
        At<u64>(result2, 0x20) = field120;
        At<u64>(result2, 0) = (u64)((u8*)Vtable_71017878A0);
        u64 field128 = self->mUnk128;
        if (field128 == result2) {
            return result2;
        }
        self->mUnk128 = result2;
        if (field128 == 0) {
            return result2;
        }
        u64 made = At<u64>(At<u64>(field128, 0), 0x8);  // warm 10
        return ((u64 (*)(u64))made)(field128);  // warm 10
    }
    self->mUnk03 = (u8)bits;
    u8* at118 = (u8*)self + 0x118;
    At<u32>(locC, 0) = At<u32>(a1, 0x8);
    At<u64>(loc0, 0) = At<u64>(a1, 0x220);
    new (loc28 + 0x0) Result(Fn_7100699460(locC + 0x0, at118, loc0 + 0x0));
    u64 first = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 field1282 = self->mUnk128;
    if (field1282 != first) {
        self->mUnk128 = first;  // count 700
        if (field1282 != 0) {  // count 700
            u64 made2 = At<u64>(At<u64>(field1282, 0), 0x8);
            ((void (*)(u64))made2)(field1282);
        }
    }
    result2 = Fn_710069972C(loc28 + 0x0, 0);
    return result2;
}
