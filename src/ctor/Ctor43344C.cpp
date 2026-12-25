// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
f32 Fn_710009D860(void*, void*, u32, u64, void*, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
u64 Fn_7100432B38(u64, u64, u64) __asm__("Fn_7100432B38");

struct Obj43344C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret43344C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
};

Ret43344C Fn_710043344C(Obj43344C* self, u64 a1, u64 a2) __asm__("Fn_710043344C");

// 0x710043344C
Ret43344C Fn_710043344C(Obj43344C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    Ret43344C ret;
    u64 r0 = Fn_7100432B38(a2, a1, 0x9);
    u64 m21;
    if (r0 == 0) {
        At<u64>(&ret, 0x18) = 0x0;
        At<u64>(&ret, 0x20) = 0x0;
        At<u64>(&ret, 0x0) = 0x0;
        At<u64>(&ret, 0x8) = 0x0;
        ret.mUnk10 = 0x0;
        m21 = r0;
    } else {
        u64 v0 = self->mUnk10;
        u32 v1 = At<u32>((void*)r0, 0xF0);
        u32 t0 = (u32)(v1 - 0x1u);
        u32 v2 = At<u32>((void*)v0, 0x198);
        u32 t1 = (u32)(((s32)v2 < (s32)t0) ? v2 : t0);
        u64 m7;
        if (v1 == 0) {
            At<u32>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x10) = 0x0;
            m7 = (u64)(u64)G_71013BFA7C;
        } else {
            u32 v3 = At<u32>((void*)v0, 0x19C);
            u32 t2 = (u32)(~v3);
            u32 v4 = (u32)At<u8>((void*)r0, 0xC8);
            u32 t3 = (u32)(v1 + t2);
            u32 t4 = (u32)(t3 & ~ (u32)((s32)t3 >> 31));
            u64 v5 = At<u64>((void*)r0, 0xF8);
            u32 m3;
            if (((v4 >> 0) & 1) != 0) {
                u32 t5 = (u32)(v1 == 0 ? 0 : t1 / v1);
                u32 t6 = (u32)(t1 - t5 * v1);
                u64 t7 = (u64)(v5 + (u64)(u64)(u32)t6 * (u64)(u64)(u32)0xCu);
                u64 v6 = At<u64>((void*)t7, 0x0);
                u32 v7 = At<u32>((void*)t7, 0x8);
                At<u32>(frame, 0x18) = v7;
                u32 t8 = (u32)(v1 == 0 ? 0 : t4 / v1);
                At<u64>(frame, 0x10) = v6;
                u32 t9 = (u32)(t4 - t8 * v1);
                m3 = t9;
            } else {
                u32 t10 = (u32)((t0 < t1) ? t0 : t1);
                u64 t11 = (u64)(v5 + (u64)(u64)(u32)t10 * (u64)(u64)(u32)0xCu);
                u64 v8 = At<u64>((void*)t11, 0x0);
                u32 v9 = At<u32>((void*)t11, 0x8);
                At<u32>(frame, 0x18) = v9;
                u32 t12 = (u32)((t0 < t4) ? t0 : t4);
                At<u64>(frame, 0x10) = v8;
                m3 = t12;
            }
            u64 t13 = (u64)(v5 + (u64)(u64)(u32)m3 * (u64)(u64)(u32)0xCu);
            m7 = t13;
        }
        u64 v10 = At<u64>((void*)m7, 0x0);
        u32 v11 = At<u32>((void*)m7, 0x8);
        At<u64>(frame, 0x20) = 0x3F800000BF800000;
        At<u64>(frame, 0x28) = 0x3F800000;
        At<u64>(frame, 0x0) = v10;
        At<u32>(frame, 0x8) = v11;
        u32 v12 = At<u32>((void*)r0, 0x170);
        u32 v13 = At<u32>((void*)r0, 0x100);
        u32 t14 = (u32)(v13 - 0x1u);
        f32 m9;
        if (v12 == 0x3u) {
            f32 r1 = Fn_71001A11A0((u8*)r0 + 0xC0, (frame + 0x10), 0x0, (u64)t14, (frame + 0x20), 0.0f);
            m9 = r1;
        } else {
            f32 r2 = Fn_710009D860((u8*)r0 + 0xC0, (frame + 0x10), 0x0, (u64)t14, (frame + 0x20), 0.0f);
            m9 = r2;
        }
        u32 v14 = At<u32>((void*)r0, 0x100);
        At<u64>(frame, 0x20) = 0x3F800000BF800000;
        At<u64>(frame, 0x28) = 0x3F800000;
        u32 v15 = At<u32>((void*)r0, 0x170);
        u32 t15 = (u32)(v14 - 0x1u);
        f32 m15;
        u64 m19;
        if (v15 == 0x3u) {
            f32 r3 = Fn_71001A11A0((u8*)r0 + 0xC0, (frame + 0x0), 0x0, (u64)t15, (frame + 0x20), 0.0f);
            m15 = r3;
            m19 = 0x0;
        } else {
            f32 r4 = Fn_710009D860((u8*)r0 + 0xC0, (frame + 0x0), 0x0, (u64)t15, (frame + 0x20), 0.0f);
            m15 = r4;
            m19 = 0x0;
        }
        u64 v16 = self->mUnk10;
        At<f32>(&ret, 0x0) = m9;
        At<f32>(&ret, 0x4) = m15;
        u64 v17 = At<u64>(frame, 0x10);
        ret.mUnk10 = v17;
        f32 v18 = At<f32>((void*)v16, 0x18C);
        f32 v19 = At<f32>((void*)v16, 0x190);
        u32 v20 = At<u32>(frame, 0x18);
        At<u32>(&ret, 0x18) = v20;
        u64 v21 = At<u64>(frame, 0x0);
        u32 v22 = At<u32>(frame, 0x8);
        At<u64>(&ret, 0x1C) = v21;
        At<f32>(&ret, 0x8) = v18;
        At<f32>(&ret, 0xC) = v19;
        At<u32>(&ret, 0x24) = v22;
        m21 = m19;
    }
    return ret;
}
