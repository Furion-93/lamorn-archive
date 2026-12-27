// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101337ED8[] __asm__("g_7101337ED8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
u64 SetMode(u64, u64) __asm__("Fn_71004F0698");
void ClearBlock(u64, void*) __asm__("Fn_710096B4C0");
u64 CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
u64 CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FollowLink673A2C(void*, void*) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");
f32 SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1337324 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x7C];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
};

u64 Fn_7101337324(Obj1337324* self, u8* a1, f32 f0) __asm__("Fn_7101337324");

// 0x7101337324
u64 Fn_7101337324(Obj1337324* self, u8* a1, f32 f0) {
    alignas(4) u8 loc34[0xC];
    alignas(16) u8 loc0[0x34];
    u64 r0 = FollowLink673A2C(self, a1);
    u64 m7;
    if (r0 == 0) {
        m7 = r0;
    } else {
        u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkA4);
        u64 r2 = CastEntity4F06AC(r1);
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7101337ED8;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        ClearBlock(r2, loc0);
        u64 r4 = SetMode(r2, 3);
        u64 v1 = At<u64>(r0, 0x20);
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(v1, 0x38);
        u64 v4 = At<u64>(v2, 0x38);
        f32 v5 = At<f32>(v3, 0x3C);
        f32 v6 = At<f32>(v3, 0x40);
        f32 v7 = At<f32>(v4, 0x3C);
        f32 t0 = v6 - At<f32>(v4, 0x40);
        f32 v9 = At<f32>(v4, 0x44);
        f32 t1 = v5 - v7;
        f32 t2 = At<f32>(v3, 0x44) - v9;
        At<f32>(loc34, 0x0) = t1;
        At<f32>(loc34, 0x4) = t0;
        At<f32>(loc34, 0x8) = t2;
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
                    f32 r5 = SafeNormalize73A394(loc34);
                    u64 v12 = self->mUnk20;
                    asm("" : "+w"(f0));
                    f32 t6 = f0 * 6.0f;
                    f32 t8 = ((r5 - t6) >= 0.0f) ? t6 : r5;
                    f32 v14 = At<f32>(loc34, 0x0);
                    f32 t10 = v14 * t8;
                    f32 t9 = At<f32>(loc34, 0x4) * t8;
                    f32 t11 = At<f32>(loc34, 0x8) * t8;
                    u64 v13 = At<u64>(v12, 0x38);
                    RawMemcpy(loc0, v13, 0x30);
                    f32 t12 = t10 + At<f32>(loc0, 0xC);
                    f32 v18 = At<f32>(loc0, 0x1C);
                    f32 v19 = At<f32>(loc0, 0x2C);
                    f32 t13 = t9 + v18;
                    u32 v20 = self->mUnkA8;
                    At<f32>(loc0, 0xC) = t12;
                    f32 t14 = t11 + v19;
                    At<f32>(loc0, 0x1C) = t13;
                    At<f32>(loc0, 0x2C) = t14;
                    u64 r7 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v20);
                    u64 r8 = CastEntity61E1A4(r7);
                    u64 r9 = Fn_7100216650(r8, a1, loc0, 1, 0, 0);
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
