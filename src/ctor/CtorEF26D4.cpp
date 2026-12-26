// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Result(void*, u64, u32) __asm__("Fn_71001F00D8");
u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct ObjEF26D4;

struct RetEF26D4 {
    u8 mPad0[0x18];
};

struct Arg1_EF26D4 {
    u8 mPad00[0x58];
    u32 mUnk58;  // 0x58
};

RetEF26D4 Fn_7100EF26D4(ObjEF26D4* self, Arg1_EF26D4* a1, u64 a2) __asm__("Fn_7100EF26D4");

// 0x7100EF26D4
RetEF26D4 Fn_7100EF26D4(ObjEF26D4* self, Arg1_EF26D4* a1, u64 a2) {
    alignas(4) u8 locC[0x54];
    RetEF26D4 ret;
    u64 r0 = Result(&ret, 0xFFFFFFFF, 0);
    u64 m6;
    if ((u32)(u64)self > 5) {
        m6 = r0;  // cold
    } else {
        void* m0;
        void* m1;
        switch ((u32)(u64)self) {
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
        u32 v0 = a1->mUnk58;
        u64 t0 = (u64)(((u32)a2 == 0) ? (u64)m0 : (u64)m1);
        Result(locC, (u64)At<u32>(t0, 0), (u64)v0);
        u64 r2 = Fn_OptionalPairRecord_aSEOS_(&ret, locC);
        m6 = r2;
    }
    return ret;
}
