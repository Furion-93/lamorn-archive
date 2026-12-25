// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F00D8(void*, u64, u64) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct Obj1F08A0 {
    u8 mData[1];
};

struct Ret1F08A0 {
    u8 mPad0[0x18];
};

Ret1F08A0 Get1F08A0(Obj1F08A0* self, u8* a1, u32 a2);

// 0x71001F08A0
Ret1F08A0 Get1F08A0(Obj1F08A0* self, u8* a1, u32 a2) {
    alignas(4) u8 locC[0x54];
    Ret1F08A0 ret;
    u32 v0 = At<u32>(a1, 0xC);
    u32 v1 = At<u32>(a1, 0x58);
    u64 r0 = Fn_71001F00D8(&ret, (u64)v0, (u64)v1);
    u64 m6;
    if ((u32)(u64)(u64)self > 0x4u) {
        m6 = r0;
    } else {
        u64 m0;
        switch ((u32)(u64)(u64)self) {
        case 0:
            {
                u64 t0 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)((u8*)a1 + 0xC) : (u64)(u64)((u8*)a1 + 0x20));
                m0 = t0;
            }
            break;
        case 1:
            {
                u64 t1 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x10) : (u64)(u64)((u8*)a1 + 0x24));
                m0 = t1;
            }
            break;
        case 2:
            {
                u64 t2 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x14) : (u64)(u64)((u8*)a1 + 0x28));
                m0 = t2;
            }
            break;
        case 3:
            {
                u64 t3 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x18) : (u64)(u64)((u8*)a1 + 0x2C));
                m0 = t3;
            }
            break;
        case 4:
            {
                u64 t4 = (u64)(((u32)a2 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x1C) : (u64)(u64)((u8*)a1 + 0x30));
                m0 = t4;
            }
            break;
        }
        u32 v2 = At<u32>((void*)m0, 0x0);
        u32 v3 = At<u32>(a1, 0x58);
        Fn_71001F00D8((locC + 0x0), (u64)v2, (u64)v3);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m6 = r2;
    }
    return ret;
}
