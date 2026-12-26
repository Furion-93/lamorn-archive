// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Result(void*, u64, u64) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct Obj1F08A0;

struct Ret1F08A0 {
    u8 mPad0[0x18];
};

Ret1F08A0 Get1F08A0(Obj1F08A0* self, u8* a1, u32 a2);

// 0x71001F08A0
Ret1F08A0 Get1F08A0(Obj1F08A0* self, u8* a1, u32 a2) {
    alignas(4) u8 locC[0x54];
    Ret1F08A0 ret;
    u64 r0 = Result(&ret, (u64)At<u32>(a1, 0xC), (u64)At<u32>(a1, 0x58));
    if ((u32)(u64)self > 4) {
    } else {
        u64 m0;
        switch ((u32)(u64)self) {
        case 0:
            {
                u64 t0 = (u64)(((u32)a2 == 0) ? (u64)((u8*)a1 + 0xC) : (u64)((u8*)a1 + 0x20));
                m0 = t0;
            }
            break;
        case 1:
            {
                u64 t1 = (u64)(((u32)a2 == 0) ? (u64)((u8*)a1 + 0x10) : (u64)((u8*)a1 + 0x24));
                m0 = t1;
            }
            break;
        case 2:
            {
                u64 t2 = (u64)(((u32)a2 == 0) ? (u64)((u8*)a1 + 0x14) : (u64)((u8*)a1 + 0x28));
                m0 = t2;
            }
            break;
        case 3:
            {
                u64 t3 = (u64)(((u32)a2 == 0) ? (u64)((u8*)a1 + 0x18) : (u64)((u8*)a1 + 0x2C));
                m0 = t3;
            }
            break;
        case 4:
            {
                u64 t4 = (u64)(((u32)a2 == 0) ? (u64)((u8*)a1 + 0x1C) : (u64)((u8*)a1 + 0x30));
                m0 = t4;
            }
            break;
        }
        Result(locC, (u64)At<u32>(m0, 0), (u64)At<u32>(a1, 0x58));
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, locC);
    }
    return ret;
}
