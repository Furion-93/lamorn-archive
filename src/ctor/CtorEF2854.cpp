// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Result(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");
void ConstructPairListHolder(void*, u64, u32) __asm__("_ZN14PairListHolderC1EPK13SmallPairListj");

struct ObjEF2854;

struct RetEF2854 {
    u8 mPad0[0x18];
};

struct Arg1_EF2854 {
    u8 mPad00[0x388];
    u32 mUnk388;  // 0x388
};

RetEF2854 Fn_7100EF2854(ObjEF2854* self, Arg1_EF2854* a1, u64 a2) __asm__("Fn_7100EF2854");

// 0x7100EF2854
RetEF2854 Fn_7100EF2854(ObjEF2854* self, Arg1_EF2854* a1, u64 a2) {
    alignas(4) u8 locC[0x54];
    RetEF2854 ret;
    u64 r0 = Result(&ret, 0xFFFFFFFF, 0);
    if ((u32)(u64)self > 5) {
    } else {
        void* m0;
        void* m1;
        switch ((u32)(u64)self) {
        case 0:
            {
                m0 = (u8*)a1 + 0xC;
                m1 = (u8*)a1 + 0x1BC;
            }
            break;
        case 1:
            {
                m0 = (u8*)a1 + 0x54;
                m1 = (u8*)a1 + 0x204;
            }
            break;
        case 2:
            {
                m0 = (u8*)a1 + 0x9C;
                m1 = (u8*)a1 + 0x24C;
            }
            break;
        case 3:
            {
                m0 = (u8*)a1 + 0xE4;
                m1 = (u8*)a1 + 0x294;
            }
            break;
        case 4:
            {
                m0 = (u8*)a1 + 0x12C;
                m1 = (u8*)a1 + 0x2DC;
            }
            break;
        case 5:
            {
                m0 = (u8*)a1 + 0x174;
                m1 = (u8*)a1 + 0x324;
            }
            break;
        }
        u32 v0 = a1->mUnk388;
        u64 t0 = (u64)(((u32)a2 == 0) ? (u64)m0 : (u64)m1);
        ConstructPairListHolder(locC, t0, (u64)v0);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
