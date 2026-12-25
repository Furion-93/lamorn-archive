// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F00D8(void*, u64, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct ObjEF26D4 {
    u8 mData[1];
};

struct RetEF26D4 {
    u8 mPad0[0x18];
};

RetEF26D4 Fn_7100EF26D4(ObjEF26D4* self, u8* a1, u64 a2) __asm__("Fn_7100EF26D4");

// 0x7100EF26D4
RetEF26D4 Fn_7100EF26D4(ObjEF26D4* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x54];
    RetEF26D4 ret;
    u64 r0 = Fn_71001F00D8(&ret, 0xFFFFFFFF, 0x0);
    u64 m6;
    if ((u32)(u64)(u64)self > 0x5u) {
        m6 = r0;  // cold
    } else {
        void* m0;
        void* m1;
        switch ((u32)(u64)(u64)self) {
        case 0:
            {
                m0 = (u8*)a1 + 0xC;
                m1 = (u8*)a1 + 0x24;
            }
            break;
        case 1:
            {
                m0 = (u8*)a1 + 0x10;
                m1 = (u8*)a1 + 0x28;
            }
            break;
        case 2:
            {
                m0 = (u8*)a1 + 0x14;
                m1 = (u8*)a1 + 0x2C;
            }
            break;
        case 3:
            {
                m0 = (u8*)a1 + 0x18;
                m1 = (u8*)a1 + 0x30;
            }
            break;
        case 4:
            {
                m0 = (u8*)a1 + 0x1C;
                m1 = (u8*)a1 + 0x34;
            }
            break;
        case 5:
            {
                m0 = (u8*)a1 + 0x20;
                m1 = (u8*)a1 + 0x38;
            }
            break;
        }
        u32 v0 = At<u32>(a1, 0x58);
        u64 t0 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)m0 : (u64)(u64)m1);
        u32 v1 = At<u32>((void*)t0, 0x0);
        Fn_71001F00D8((locC + 0x0), (u64)v1, (u64)v0);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m6 = r2;
    }
    return ret;
}
