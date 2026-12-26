// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj83AD0 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_7100083AD0(Obj83AD0* self, f32 f0) __asm__("Fn_7100083AD0");

// 0x7100083AD0
u32 Fn_7100083AD0(Obj83AD0* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    if (!((s32)At<u32>((u8*)self->mUnk48, 0x1C) < (s32)1)) {
        f32 l0 = f0;
        u64 l1 = 0;
        u64 l2 = 0x61;
        for (;;) {
            u64 v2 = self->mUnk40;
            u64 v3 = self->mUnk50;
            u8* t0 = (u8*)(v3 + l2);
            u64 t1 = (u64)(v2 + (u64)((u32)At<u16>(v2, 0x16)));
            u8* v5 = At<u8*>(t0, -0x61);
            u32 v6 = At<u32>(v5, 0x10);
            if (!((u32)(v6 + 1) == 0)) {
                u64 t2 = (u64)(((u64)v6 >> 21) & 7);
                u64 t3 = (u64)v6 & 0x3Full;
                u8* t4 = (u8*)((u64)&((u64*)(t1))[t2]);
                u32 t5 = (v6 >> 6) & 0x3FF;
                u8* t6 = (u8*)((u64)&((u64*)(At<u64>(t4, 0x30)))[t3]);
                u8* t7 = (u8*)((u64)&((u64*)(At<u64>(t6, 0)))[(u64)(u32)t5]);
                u64 v9 = At<u64>(t7, 0x1C);
                u64 v10 = At<u64>(t7, 0x24);
                u64 v11 = At<u64>(t7, 0x2C);
                At<u64>(t0, -0x49) = At<u64>(t7, 0x14);
                At<u64>(t0, -0x31) = v11;
                At<u64>(t0, -0x39) = v10;
                At<u64>(t0, -0x41) = v9;
                u64 v13 = At<u64>(t7, 0x4);
                At<u64>(t0, -0x51) = At<u64>(t7, 0xC);
                At<u64>(t0, -0x59) = v13;
            }
            u32 v15 = At<u32>(v5, 0x14);
            if (!((u32)(0x7FFFFFFFu & (u32)~v15) == 0)) {
                u64 t8 = (u64)(((u64)v15 >> 21) & 7);
                u32 t9 = v15 & 0x1F0000u;
                u8* t10 = (u8*)((u64)&((u64*)(t1))[t8]);
                u64 v16 = At<u64>(t10, 0x30);
                if (t9 != (0x40u << 12)) {
                    u32 t11 = v15 & 0x3Fu;
                    u32 t12 = (v15 >> 6) & 0x3FF;
                    u8* t13 = (u8*)((u64)&((u64*)(v16))[(u64)(u32)t11]);
                    u8* t14 = (u8*)((u64)&((u64*)(At<u64>(t13, 0)))[(u64)(u32)t12]);
                    At<f64>(t0, -0x29) = At<f64>(t14, 0x4);
                    At<f64>(t0, -0x21) = At<f64>(t14, 0xC);
                    At<f64>(t0, -0x19) = At<f64>(t14, 0x14);
                    At<f64>(t0, -0x11) = At<f64>(t14, 0x1C);
                    At<f64>(t0, -9) = At<f64>(t14, 0x24);
                } else {
                    u64 t15 = (u64)v15 & 0x3Full;
                    u64 t16 = (u64)(((u64)v15 >> 6) & 0x3FF);
                    At<u64>(frame, 0x8) = FloatPair(1.0f, 1.0f);
                    u8* t17 = (u8*)((u64)&((u64*)(v16))[t15]);
                    u8* t18 = (u8*)((u64)&((f32*)(At<u64>(t17, 0)))[t16]);
                    f64 v24 = At<f64>(t18, 0x4);
                    f64 v25 = At<f64>(t18, 0xC);
                    u32 v26 = At<u32>(t18, 0x14);
                    f64 v27 = At<f64>(t18, 0x18);
                    At<u32>(frame, 0) = FloatBits(1.0f);
                    At<u32>(frame, 0x4) = v26;
                    At<f64>(t0, -0x29) = v24;
                    f64 v28 = At<f64>(frame, 0x8);
                    At<f64>(t0, -0x21) = v25;
                    At<f64>(t0, -9) = v27;
                    At<f64>(t0, -0x19) = v28;
                    At<f64>(t0, -0x11) = At<f64>(frame, 0);
                }
            }
            At<u16>(t0, -1) = 0;
            u64 v31 = (u64)(s32)At<u32>((u8*)self->mUnk48, 0x1C);
            if ((s64)(u64)((u8*)l1 + 0x1) >= (s64)v31) {
                break;
            }
            l1 = (u64)l1 + 0x1;
            l2 = (u64)l2 + 0x68;
        }
    }
    return 1;
}
