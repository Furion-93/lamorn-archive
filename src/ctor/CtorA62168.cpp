// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_71007AF394(u64, u64, void*, u64) __asm__("Fn_71007AF394");
u64 Fn_71007BDA48(u64, u64) __asm__("Fn_71007BDA48");
void Fn_71008183F4(void*, u64, void*) __asm__("Fn_71008183F4");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA62168 {
    u8 mPad0[0xA40];
    u64 mUnkA40;  // 0xA40
    u8 mPadA48[0x58];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x540];
    u32 mUnk1038;  // 0x1038
    u32 mUnk103C;  // 0x103C
    u8 mPad1040[0x58];
    u32 mUnk1098;  // 0x1098
};

void InitA62168(ObjA62168* self, u64 a1, u8* a2, f32 f0);

// 0x7100A62168
void InitA62168(ObjA62168* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = (u64)(s32)self->mUnkAE8;
    void* m18;
    if ((u32)v0 == 0) {
        m18 = a2;
    } else {
        u64 v1 = self->mUnkAF0;
        u64 t0 = (u64)(v0 << 2);
        void* m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        u64 l3 = v1;
        for (;;) {  // warm
            u64 v2 = (u64)(s32)At<u32>((void*)l3, 0x0);  // warm
            u64 v3 = self->mUnkAB0;  // warm
            u64 t1 = (u64)((u8*)v3) + (v2 << 2);  // warm
            u64 v4 = (u64)(s32)At<u32>((void*)t1, 0x0);  // warm
            u64 v5 = self->mUnkAA0;  // warm
            u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu);  // warm
            u32 v6 = At<u32>((void*)t2, 0x70);  // warm
            u32 v7 = At<u32>((void*)t2, 0x7C);  // warm
            u32 t3 = (u32)(v6 & 0xFFFFFFFEu);  // warm
            At<u32>((void*)t2, 0x70) = t3;  // warm
            u32 v8 = At<u32>(G_71013CB294, 0x10);  // warm
            u64 v9 = At<u64>(G_71013CB294, 0);  // warm
            u64 v10 = At<u64>(G_71013CB294, 0x8);  // warm
            At<u64>((void*)t2, 0x3C) = v9;  // warm
            At<u64>((void*)t2, 0x44) = v10;  // warm
            At<u32>((void*)t2, 0x4C) = v8;  // warm
            u64 r0 = Fn_71007BDA48(a1, (u64)v7);  // warm
            u64 m9;  // warm
            void* m11;  // warm
            if (r0 == 0) {  // warm
                m9 = r0;  // warm
                m11 = a2;  // warm
            } else {
                u32 v11 = (u32)At<u16>((void*)r0, 0xDBE);  // warm
                u64 m6;  // warm
                if ((u32)(v11 & 0x140u) != 0) {  // warm
                    u32 v12 = At<u32>(a2, 0x0);  // warm  // cold
                    u64 m0;  // warm  // cold
                    if (v12 == 0x1344B4AAu) {  // warm  // cold
                        u64 v13 = (u64)(s32)self->mUnk1098;  // warm
                        u64 v14 = self->mUnkA40;  // warm
                        u64 t4 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);  // warm
                        u32 v15 = self->mUnk1038;  // warm
                        u64 t5 = (u64)(((u32)(v15 & 0x1u) == 0) ? (u64)(u64)G_71013CB294 : t4);  // warm
                        u64 r1 = Fn_71007AF394(r0, a1, a2, t5);  // warm
                        u32 v16 = self->mUnk103C;  // warm
                        u32 t6 = (u32)(v16 | 0x1u);  // warm
                        self->mUnk103C = t6;  // warm
                        m0 = r1;  // warm
                    } else {  // cold
                        m0 = r0;  // warm
                    }
                    m6 = m0;  // warm  // cold
                } else {
                    u32 v17 = (u32)At<u8>((void*)r0, 0x96C);  // warm
                    u32 v18 = At<u32>((void*)r0, 0xD74);  // warm
                    u32 v19 = At<u32>(a2, 0x0);  // warm
                    u64 m3;  // warm
                    if (((v17 != 0x0u) ? v18 != 0x0u : 1) ? v19 != 0x1344B4AAu : 0) {  // warm
                        m3 = r0;  // warm
                    } else {
                        u64 v20 = (u64)(s32)self->mUnk1098;  // warm
                        u64 v21 = self->mUnkA40;  // warm
                        u64 t7 = (u64)(v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x14u);  // warm
                        u32 v22 = self->mUnk1038;  // warm
                        u64 t8 = (u64)(((u32)(v22 & 0x1u) == 0) ? (u64)(u64)G_71013CB294 : t7);  // warm
                        u64 r2 = Fn_71007AF394(r0, a1, a2, t8);  // warm
                        u32 v23 = self->mUnk103C;  // warm
                        u32 t9 = (u32)(v23 | 0x1u);  // warm
                        self->mUnk103C = t9;  // warm
                        m3 = r2;  // warm
                    }
                    m6 = m3;  // warm
                }
                m9 = m6;  // warm
                m11 = a2;  // warm
            }
            u64 t10 = (u64)(l2 - 0x4ull);  // warm
            if (l2 != 0x4ull) {  // warm
                u64 nl1 = m9;  // cold
                u64 nl2 = t10;  // cold
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                m14 = m11;  // warm
                break;  // warm
            }
        }
        m18 = m14;
    }
    At<u32>(loc8, 0x0) = 0xD;
    At<void*>(loc8, 0x8) = m18;
    Fn_Record5F88A0_C1Ev((loc8 + 0x10));
    Fn_71008183F4(self, a1, (loc8 + 0x0));
}
