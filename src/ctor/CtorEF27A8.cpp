// build-flags: -mllvm -sink-common-insts=false
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Result(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");
void ConstructPairListHolder(void*, void*, u32) __asm__("_ZN14PairListHolderC1EPK13SmallPairListj");

struct ObjEF27A8;

struct RetEF27A8 {
    u8 mPad0[0x18];
};

struct Arg1_EF27A8 {
    u8 mPad00[0x1D8];
    u32 mUnk1D8;  // 0x1D8
};

RetEF27A8 Fn_7100EF27A8(u32 self, Arg1_EF27A8* a1) __asm__("Fn_7100EF27A8");

// 0x7100EF27A8
RetEF27A8 Fn_7100EF27A8(u32 self, Arg1_EF27A8* a1) {
    alignas(4) u8 locC[0x54];
    RetEF27A8 ret;
    Result(&ret, 0xFFFFFFFF, 0);
    if (self <= 5) {
        void* m0;
        switch (self) {
            case 0:
            {
                m0 = (u8*)a1 + 0xC;
            }
            break;
            case 1:
            {
                m0 = (u8*)a1 + 0x54;
            }
            break;
            case 2:
            {
                m0 = (u8*)a1 + 0x9C;
            }
            break;
            case 3:
            {
                m0 = (u8*)a1 + 0xE4;
            }
            break;
            case 4:
            {
                m0 = (u8*)a1 + 0x12C;
            }
            break;
            case 5:
            {
                m0 = (u8*)a1 + 0x174;
            }
            break;
        }
        ConstructPairListHolder(locC, m0, (u64)a1->mUnk1D8);
        Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
