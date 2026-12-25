// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj83AD0 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_7100083AD0(Obj83AD0* self, f32 f0) __asm__("Fn_7100083AD0");

// 0x7100083AD0
u32 Fn_7100083AD0(Obj83AD0* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk48;
    u32 v1 = At<u32>((void*)v0, 0x1C);
    if (!((s32)v1 < (s32)0x1u)) {
        f32 l0 = f0;
        u64 l1 = 0x0;
        u64 l2 = 0x61;
        for (;;) {
            u64 v2 = self->mUnk40;
            u64 v3 = self->mUnk50;
            u64 t0 = (u64)(v3 + l2);
            u32 v4 = (u32)At<u16>((void*)v2, 0x16);
            u64 t1 = (u64)(v2 + (u64)v4);
            u64 v5 = At<u64>((void*)t0, -0x61);
            u32 v6 = At<u32>((void*)v5, 0x10);
            if (!((u32)(v6 + 0x1u) == 0)) {
                u64 t2 = (u64)(((u64)v6 >> 21) & 0x7);
                u64 t3 = (u64)((u64)v6 & 0x3Full);
                u64 t4 = (u64)&((u64*)(t1))[t2];
                u32 t5 = (u32)((v6 >> 6) & 0x3FF);
                u64 v7 = At<u64>((void*)t4, 0x30);
                u64 t6 = (u64)&((u64*)(v7))[t3];
                u64 v8 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)&((u64*)(v8))[(u64)(u32)t5];
                u64 v9 = At<u64>((void*)t7, 0x1C);
                u64 v10 = At<u64>((void*)t7, 0x24);
                u64 v11 = At<u64>((void*)t7, 0x2C);
                u64 v12 = At<u64>((void*)t7, 0x14);
                At<u64>((void*)t0, -0x49) = v12;
                At<u64>((void*)t0, -0x31) = v11;
                At<u64>((void*)t0, -0x39) = v10;
                At<u64>((void*)t0, -0x41) = v9;
                u64 v13 = At<u64>((void*)t7, 0x4);
                u64 v14 = At<u64>((void*)t7, 0xC);
                At<u64>((void*)t0, -0x51) = v14;
                At<u64>((void*)t0, -0x59) = v13;
            }
            u32 v15 = At<u32>((void*)v5, 0x14);
            if (!((u32)(0x7FFFFFFFu & (u32)~v15) == 0)) {
                u64 t8 = (u64)(((u64)v15 >> 21) & 0x7);
                u32 t9 = (u32)(v15 & 0x1F0000u);
                u64 t10 = (u64)&((u64*)(t1))[t8];
                u64 v16 = At<u64>((void*)t10, 0x30);
                if (t9 != (0x40u << 12)) {
                    u32 t11 = (u32)(v15 & 0x3Fu);
                    u32 t12 = (u32)((v15 >> 6) & 0x3FF);
                    u64 t13 = (u64)&((u64*)(v16))[(u64)(u32)t11];
                    u64 v17 = At<u64>((void*)t13, 0x0);
                    u64 t14 = (u64)&((u64*)(v17))[(u64)(u32)t12];
                    f64 v18 = At<f64>((void*)t14, 0x4);
                    At<f64>((void*)t0, -0x29) = v18;
                    f64 v19 = At<f64>((void*)t14, 0xC);
                    At<f64>((void*)t0, -0x21) = v19;
                    f64 v20 = At<f64>((void*)t14, 0x14);
                    At<f64>((void*)t0, -0x19) = v20;
                    f64 v21 = At<f64>((void*)t14, 0x1C);
                    At<f64>((void*)t0, -0x11) = v21;
                    f64 v22 = At<f64>((void*)t14, 0x24);
                    At<f64>((void*)t0, -0x9) = v22;
                } else {
                    u64 t15 = (u64)((u64)v15 & 0x3Full);
                    u64 t16 = (u64)(((u64)v15 >> 6) & 0x3FF);
                    At<u64>(frame, 0x8) = 0x3F8000003F800000;
                    u64 t17 = (u64)&((u64*)(v16))[t15];
                    u64 v23 = At<u64>((void*)t17, 0x0);
                    u64 t18 = (u64)&((f32*)(v23))[t16];
                    f64 v24 = At<f64>((void*)t18, 0x4);
                    f64 v25 = At<f64>((void*)t18, 0xC);
                    u32 v26 = At<u32>((void*)t18, 0x14);
                    f64 v27 = At<f64>((void*)t18, 0x18);
                    At<u32>(frame, 0x0) = 0x3F800000;
                    At<u32>(frame, 0x4) = v26;
                    At<f64>((void*)t0, -0x29) = v24;
                    f64 v28 = At<f64>(frame, 0x8);
                    At<f64>((void*)t0, -0x21) = v25;
                    At<f64>((void*)t0, -0x9) = v27;
                    At<f64>((void*)t0, -0x19) = v28;
                    f64 v29 = At<f64>(frame, 0x0);
                    At<f64>((void*)t0, -0x11) = v29;
                }
            }
            At<u16>((void*)t0, -0x1) = 0x0;
            u64 v30 = self->mUnk48;
            u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x1C);
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) >= (s64)v31) {
                break;
            } else {
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x68;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    return 0x1;
}
