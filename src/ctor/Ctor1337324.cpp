// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101337ED8[] __asm__("g_7101337ED8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71004F0698(u64, u64) __asm__("Fn_71004F0698");
void Fn_710096B4C0(u64, void*) __asm__("Fn_710096B4C0");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FollowLink673A2C(void*, void*) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1337324 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x7C];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
};

u64 Fn_7101337324(Obj1337324* self, u8* a1, f32 f0) __asm__("Fn_7101337324");

// 0x7101337324
u64 Fn_7101337324(Obj1337324* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 r0 = Fn_FollowLink673A2C(self, a1);
    u64 m7;
    if (r0 == 0) {
        m7 = r0;
    } else {
        u32 v0 = self->mUnkA4;
        u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r2 = Fn_CastEntity4F06AC(r1);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101337ED8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_710096B4C0(r2, (frame + 0x0));
        u64 r4 = Fn_71004F0698(r2, 0x3);
        u64 v1 = At<u64>((void*)r0, 0x20);
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v3, 0x3C);
        f32 v6 = At<f32>((void*)v3, 0x40);
        f32 v7 = At<f32>((void*)v4, 0x3C);
        f32 v8 = At<f32>((void*)v4, 0x40);
        f32 t0 = v6 - v8;
        f32 v9 = At<f32>((void*)v4, 0x44);
        f32 t1 = v5 - v7;
        f32 v10 = At<f32>((void*)v3, 0x44);
        f32 t2 = v10 - v9;
        At<f32>(frame, 0x34) = t1;
        At<f32>(frame, 0x38) = t0;
        At<f32>(frame, 0x3C) = t2;
        u64 m5;
        if (!(f0 > 0.0f)) {
            m5 = r4;
        } else {
            [[gnu::nodebug]] f32 t3 = t2 * t2;
            f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
            u64 m3;
            if (!(t4 <= 2.25f)) {
                m3 = r4;
            } else {
                f32 t5 = __builtin_fabsf(t4);
                f32 v11 = G_71013BEEAC;
                u64 m1;
                if (t5 < v11) {
                    m1 = r4;
                } else {
                    f32 r5 = Fn_SafeNormalize73A394((frame + 0x34));
                    u64 v12 = self->mUnk20;
                    f32 t6 = f0 * 6.0f;
                    u64 v13 = At<u64>((void*)v12, 0x38);
                    f32 t7 = r5 - t6;
                    f32 t8 = (t7 >= 0.0f) ? t6 : r5;
                    f32 v14 = At<f32>(frame, 0x34);
                    f32 v15 = At<f32>(frame, 0x38);
                    f32 t9 = v15 * t8;
                    f32 t10 = v14 * t8;
                    f32 v16 = At<f32>(frame, 0x3C);
                    f32 t11 = v16 * t8;
                    Fn_memcpy((frame + 0x0), v13, 0x30);
                    f32 v17 = At<f32>(frame, 0xC);
                    f32 t12 = t10 + v17;
                    f32 v18 = At<f32>(frame, 0x1C);
                    f32 v19 = At<f32>(frame, 0x2C);
                    f32 t13 = t9 + v18;
                    u32 v20 = self->mUnkA8;
                    At<f32>(frame, 0xC) = t12;
                    f32 t14 = t11 + v19;
                    At<f32>(frame, 0x1C) = t13;
                    At<f32>(frame, 0x2C) = t14;
                    u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v20);
                    u64 r8 = Fn_CastEntity61E1A4(r7);
                    u64 r9 = Fn_7100216650(r8, a1, (frame + 0x0), 0x1, 0x0, 0x0);
                    m1 = r9;
                }
                m3 = m1;
            }
            m5 = m3;
        }
        m7 = m5;
    }
    return m7;
}
