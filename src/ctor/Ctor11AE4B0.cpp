// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
f32 FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
u64 Free(u64) __asm__("_Z4FreePv");
void ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11AE4B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71011AE4B0(Obj11AE4B0* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71011AE4B0");

// 0x71011AE4B0
u64 Fn_71011AE4B0(Obj11AE4B0* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    u32 t0 = (u32)(((s32)(u32)a1 > (s32)1) ? (u32)a1 : 0 + 1);
    u32 t1 = (u32)(((s32)(u32)a2 > (s32)1) ? (u32)a2 : 0 + 1);
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    u32 t2 = (u32)(t1 * t0);
    ReservePacked12HeapArray(self, (u64)t2);
    u32 t3 = (u32)(t0 - 1);
    f32 t4 = (f32)(s32)t3;
    f32 t5 = (f32)(s32)t1;
    f32 t7 = (t0 < 2) ? 0.0f : (f0 / t4);
    f32 t9 = At<f32>(kTwoPi, 0) / t5;
    u64 m40;
    f32 m32;
    f32 m33;
    f32 l0 = t5;
    f32 l1 = f0 * 0.5f;
    u64 l2 = 0;
    for (;;) {
        f32 m19;
        u64 m26;
        f32 m20;
        f32 l3 = l0;
        f32 l4 = 0.0f;
        u64 l5 = 0;
        for (;;) {
            f32 r1 = FastCos66BB40(l4);
            f32 r2 = FastSin6FEC20(l4);
            u32 v1 = At<u32>(self, 0);
            u32 v2 = At<u32>(self, 0x4);
            u32 m18;
            u64 m16;
            if ((s32)v1 < (s32)v2) {
                m18 = v1;
                m16 = 0;
            } else {
                u32 t10 = (u32)(v2 << 1);
                u32 t11 = (u32)((v2 == 0) ? 4 : t10);
                u32 m11;
                u64 m9;
                if (v2 < t11) {
                    u64 t12 = (u64)((u64)(s64)(s32)t11 * (u64)(s64)(s32)0xCu);
                    u64 r3 = AllocArrayTagged(t12, kAllocTag, 0);
                    u64 v3 = self->mUnk08;
                    u64 v4 = (u64)(s32)At<u32>(self, 0);
                    u64 m3;
                    if ((u32)v4 != 0) {
                        u64 t13 = (u64)&((u16*)(v4))[v4];
                        u64 l6 = v3;
                        u64 l7 = t13 << 2;
                        u64 l8 = r3;
                        for (;;) {
                            u64 v5 = At<u64>((void*)l6, 0);
                            u64 t15 = l7 - 0xCull;
                            At<u32>((void*)l8, 0x8) = At<u32>((void*)l6, 0x8);
                            At<u64>((void*)l8, 0) = v5;
                            if (l7 == 0xCull) {
                                break;
                            }
                            u64 nl6 = (u64)((u64)l6 + 0xC);
                            u64 nl7 = t15;
                            u64 nl8 = (u64)((u64)l8 + 0xC);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                        }
                        m3 = self->mUnk08;
                    } else {
                        m3 = v3;
                    }
                    u64 r4 = Free(m3);
                    u32 v8 = At<u32>(self, 0);
                    self->mUnk08 = r3;
                    At<u32>(self, 0x4) = t11;
                    m11 = v8;
                    m9 = r4;
                } else {
                    m11 = v1;
                    m9 = 0;
                }
                m18 = m11;
                m16 = m9;
            }
            u64 v9 = self->mUnk08;
            f32 t16 = r1 * f1;
            f32 t17 = r2 * f1;
            f32 t18 = t9 + l4;
            u32 t19 = (u32)(m18 + 1);
            u32 t20 = (u32)((u32)l5 + 1);
            At<u32>(self, 0) = t19;
            u8* t21 = (u8*)((u64)(v9 + (u64)(s64)(s32)m18 * (u64)(s64)(s32)0xCu));
            At<f32>(t21, 0) = t16;
            At<f32>(t21, 0x4) = l1;
            At<f32>(t21, 0x8) = t17;
            if (t20 == t1) {
                m19 = t16;
                m26 = m16;
                m20 = t17;
                break;
            }
            f32 nl3 = t16;
            l3 = nl3;
            l4 = t18;
            l5 = (u64)t20;
        }
        f32 t22 = l1 - t7;
        u32 t23 = (u32)((u32)l2 + 1);
        if (t23 == t0) {
            m40 = m26;
            m32 = m19;
            m33 = m20;
            break;
        }
        l0 = m19;
        l1 = t22;
        l2 = (u64)t23;
    }
    return m40;
}
