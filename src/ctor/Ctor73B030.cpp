// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct Obj73B030 {
    u8 mData[1];
};

u32 Fn_710073B030(Obj73B030* self, u64 a1, u64 a2) __asm__("Fn_710073B030");

// 0x710073B030
u32 Fn_710073B030(Obj73B030* self, u64 a1, u64 a2) {
    if ((u32)a2 != 0) {
        u32 t0 = (u32)((u32)a2 - 0x1u);
        if (t0 > 0x4u) {
            return 0x0;
        } else {
            switch (t0) {
            case 0:
                {
                    u32 t1 = (u32)(((u32)(u64)(u64)self != (u32)a1) ? 1 : 0);
                    return t1;
                }
            case 2:
                {
                    u32 t2 = (u32)(((s32)(u32)(u64)(u64)self >= (s32)(u32)a1) ? 1 : 0);
                    return t2;
                }
            case 3:
                {
                    u32 t3 = (u32)(((s32)(u32)(u64)(u64)self < (s32)(u32)a1) ? 1 : 0);
                    return t3;
                }
            case 1:
                {
                    u32 t4 = (u32)(((s32)(u32)(u64)(u64)self > (s32)(u32)a1) ? 1 : 0);  // warm 10
                    return t4;  // warm 10
                }
            case 4:
                {
                    u32 t5 = (u32)((u32)(u64)(u64)self - (u32)a1);
                    u32 t6 = (u32)((((s32)(u32)(u64)(u64)self > (s32)(u32)a1) ? (s32)t5 < (s32)0x1u : 1) ? 1 : 0);
                    return t6;
                }
            }
        }
    } else {
        u32 t7 = (u32)(((u32)(u64)(u64)self == (u32)a1) ? 1 : 0);
        return t7;
    }
}
