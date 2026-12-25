// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F00D8(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");
void Fn_PairListHolder_C1EPK13S(void*, void*, u32) __asm__("_ZN14PairListHolderC1EPK13SmallPairListj");

struct ObjEF27A8 {
    u8 mData[1];
};

struct RetEF27A8 {
    u8 mPad0[0x18];
};

RetEF27A8 Fn_7100EF27A8(ObjEF27A8* self, u8* a1) __asm__("Fn_7100EF27A8");

// 0x7100EF27A8
RetEF27A8 Fn_7100EF27A8(ObjEF27A8* self, u8* a1) {
    alignas(4) u8 locC[0x54];
    RetEF27A8 ret;
    u64 r0 = Fn_71001F00D8(&ret, 0xFFFFFFFF, 0x0);
    u64 m5;
    if ((u32)(u64)(u64)self > 0x5u) {
        m5 = r0;
    } else {
        void* m0;
        switch ((u32)(u64)(u64)self) {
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
        u32 v0 = At<u32>(a1, 0x1D8);
        Fn_PairListHolder_C1EPK13S((locC + 0x0), m0, (u64)v0);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m5 = r2;
    }
    return ret;
}
