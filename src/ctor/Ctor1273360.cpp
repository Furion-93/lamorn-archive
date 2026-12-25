// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71002F9444(u64) __asm__("Fn_71002F9444");
u64 Fn_7100EC03C8(u64) __asm__("Fn_7100EC03C8");
u32 Fn_FacesTarget892D40(void*, u64, u64, f32) __asm__("_Z17FacesTarget892D40P11Owner892D40P11EntityWorldmf");
f32 Fn_cosf(f32) __asm__("cosf");

struct Obj1273360 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101273360(Obj1273360* self, u64 a1, u64 a2) __asm__("Fn_7101273360");

// 0x7101273360
u32 Fn_7101273360(Obj1273360* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71002F9444(a2);
    u32 m10;
    f32 m0;
    if (r0 == 0) {
        u64 r1 = Fn_7100EC03C8(a2);  // cold
        if (r1 == 0) {  // cold
            goto tail1;  // cold
        } else {
            f32 v0 = At<f32>((void*)r1, 0x10);  // cold
            u32 v1 = At<u32>((void*)r1, 0xC);  // cold
            f32 v2 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t0 = v0 * v2;  // cold
            f32 r2 = Fn_cosf(t0);  // cold
            m10 = v1;  // cold
            m0 = r2;  // cold
            goto tail0;  // cold
        }
    } else {
        u32 v3 = At<u32>((void*)r0, 0xC);
        m10 = v3;
        m0 = 0.5f;
        goto tail0;
    }
    tail0:;
    {
        if (((m10 >> 31) & 1) != 0) {
            goto tail1;  // cold
        } else {
            u32 v4 = self->mUnkAE8;
            if ((s32)m10 >= (s32)v4) {
                goto tail1;  // cold
            } else {
                u64 v5 = self->mUnkAF0;
                u64 v6 = self->mUnkAB0;
                u64 t1 = (u64)((u8*)v5) + ((u64)(u32)m10 << 2);
                u64 v7 = (u64)(s32)At<u32>((void*)t1, 0x0);
                u64 t2 = (u64)((u8*)v6) + (v7 << 2);
                u64 v8 = (u64)(s32)At<u32>((void*)t2, 0x0);
                u64 v9 = self->mUnkAA0;
                u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                u32 v10 = At<u32>((void*)t3, 0x7C);
                return Fn_FacesTarget892D40(self, a1, (u64)v10, m0);
            }
        }
    }
    tail1:;
    {
        return 0x0;
    }
}
