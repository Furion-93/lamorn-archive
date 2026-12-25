// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F00D8(void*, u32, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct ObjEF2628 {
    u8 mData[1];
};

struct RetEF2628 {
    u8 mPad0[0x18];
};

RetEF2628 Fn_7100EF2628(ObjEF2628* self, u8* a1) __asm__("Fn_7100EF2628");

// 0x7100EF2628
RetEF2628 Fn_7100EF2628(ObjEF2628* self, u8* a1) {
    alignas(4) u8 locC[0x54];
    RetEF2628 ret;
    u64 r0 = Fn_71001F00D8(&ret, 0xFFFFFFFF, 0x0);
    u64 m5;
    if ((u32)(u64)(u64)self > 0x5u) {
        m5 = r0;
    } else {
        u32 m0;
        switch ((u32)(u64)(u64)self) {
        case 0:
            {
                u32 v0 = At<u32>(a1, 0xC);
                m0 = v0;
            }
            break;
        case 1:
            {
                u32 v1 = At<u32>(a1, 0x10);
                m0 = v1;
            }
            break;
        case 2:
            {
                u32 v2 = At<u32>(a1, 0x14);
                m0 = v2;
            }
            break;
        case 3:
            {
                u32 v3 = At<u32>(a1, 0x18);
                m0 = v3;
            }
            break;
        case 4:
            {
                u32 v4 = At<u32>(a1, 0x1C);
                m0 = v4;
            }
            break;
        case 5:
            {
                u32 v5 = At<u32>(a1, 0x20);
                m0 = v5;
            }
            break;
        }
        u32 v6 = At<u32>(a1, 0x40);
        Fn_71001F00D8((locC + 0x0), (u64)m0, (u64)v6);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m5 = r2;
    }
    return ret;
}
