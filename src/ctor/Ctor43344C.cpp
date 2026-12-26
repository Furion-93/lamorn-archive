// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
f32 StepPath(void*, void*, u32, u64, void*, f32) __asm__("Fn_710009D860");
f32 NearestOnTrack(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
u64 FindAnim(u64, u64, u64) __asm__("Fn_7100432B38");

struct Obj43344C {
    u8 mPad00[0x10];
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
    u64 r0 = FindAnim(a2, a1, 9);
    if (r0 == 0) {
        At<u64>(&ret, 0x18) = 0;
        At<u64>(&ret, 0x20) = 0;
        At<u64>(&ret, 0x0) = 0;
        At<u64>(&ret, 0x8) = 0;
        ret.mUnk10 = 0;
    } else {
        u8* v0 = (u8*)self->mUnk10;
        u32 v1 = At<u32>((void*)r0, 0xF0);
        u32 t0 = (u32)(v1 - 1);
        u32 v2 = At<u32>(v0, 0x198);
        u32 t1 = (u32)(((s32)v2 < (s32)t0) ? v2 : t0);
        u64 m7;
        if (v1 == 0) {
            At<u32>(frame, 0x18) = 0;
            At<u64>(frame, 0x10) = 0;
            m7 = (u64)G_71013BFA7C;
        } else {
            u32 t2 = (u32)(~At<u32>(v0, 0x19C));
            u32 v4 = (u32)At<u8>((void*)r0, 0xC8);
            u32 t3 = (u32)(v1 + t2);
            u32 t4 = (u32)(t3 & ~ (u32)((s32)t3 >> 31));
            u64 v5 = At<u64>((void*)r0, 0xF8);
            u32 m3;
            if (((v4 >> 0) & 1) != 0) {
                u32 t5 = (u32)(v1 == 0 ? 0 : t1 / v1);
                u32 t6 = (u32)(t1 - t5 * v1);
                u8* t7 = (u8*)((u64)(v5 + (u64)(u32)t6 * (u64)(u32)0xCu));
                u64 v6 = At<u64>(t7, 0);
                At<u32>(frame, 0x18) = At<u32>(t7, 0x8);
                u32 t8 = (u32)(v1 == 0 ? 0 : t4 / v1);
                At<u64>(frame, 0x10) = v6;
                u32 t9 = (u32)(t4 - t8 * v1);
                m3 = t9;
            } else {
                u32 t10 = (u32)((t0 < t1) ? t0 : t1);
                u8* t11 = (u8*)((u64)(v5 + (u64)(u32)t10 * (u64)(u32)0xCu));
                u64 v8 = At<u64>(t11, 0);
                At<u32>(frame, 0x18) = At<u32>(t11, 0x8);
                u32 t12 = (u32)((t0 < t4) ? t0 : t4);
                At<u64>(frame, 0x10) = v8;
                m3 = t12;
            }
            u64 t13 = (u64)(v5 + (u64)(u32)m3 * (u64)(u32)0xCu);
            m7 = t13;
        }
        u64 v10 = At<u64>((void*)m7, 0);
        u32 v11 = At<u32>((void*)m7, 0x8);
        At<u64>(frame, 0x20) = FloatPair(-1.0f, 1.0f);
        At<u64>(frame, 0x28) = FloatBits(1.0f);
        At<u64>(frame, 0) = v10;
        At<u32>(frame, 0x8) = v11;
        u32 v12 = At<u32>((void*)r0, 0x170);
        u32 t14 = (u32)(At<u32>((void*)r0, 0x100) - 1);
        f32 m9;
        if (v12 == 3) {
            f32 r1 = NearestOnTrack((u8*)r0 + 0xC0, (frame + 0x10), 0, (u64)t14, (frame + 0x20), 0.0f);
            m9 = r1;
        } else {
            f32 r2 = StepPath((u8*)r0 + 0xC0, (frame + 0x10), 0, (u64)t14, (frame + 0x20), 0.0f);
            m9 = r2;
        }
        u32 v14 = At<u32>((void*)r0, 0x100);
        At<u64>(frame, 0x20) = FloatPair(-1.0f, 1.0f);
        At<u64>(frame, 0x28) = FloatBits(1.0f);
        u32 v15 = At<u32>((void*)r0, 0x170);
        u32 t15 = (u32)(v14 - 1);
        f32 m15;
        if (v15 == 3) {
            f32 r3 = NearestOnTrack((u8*)r0 + 0xC0, (frame + 0), 0, (u64)t15, (frame + 0x20), 0.0f);
            m15 = r3;
        } else {
            f32 r4 = StepPath((u8*)r0 + 0xC0, (frame + 0), 0, (u64)t15, (frame + 0x20), 0.0f);
            m15 = r4;
        }
        u8* v16 = (u8*)self->mUnk10;
        At<f32>(&ret, 0x0) = m9;
        At<f32>(&ret, 0x4) = m15;
        ret.mUnk10 = At<u64>(frame, 0x10);
        f32 v18 = At<f32>(v16, 0x18C);
        f32 v19 = At<f32>(v16, 0x190);
        At<u32>(&ret, 0x18) = At<u32>(frame, 0x18);
        u32 v22 = At<u32>(frame, 0x8);
        At<u64>(&ret, 0x1C) = At<u64>(frame, 0);
        At<f32>(&ret, 0x8) = v18;
        At<f32>(&ret, 0xC) = v19;
        At<u32>(&ret, 0x24) = v22;
    }
    return ret;
}
