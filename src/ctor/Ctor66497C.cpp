// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct Obj66497C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710066497C(Obj66497C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710066497C");

// 0x710066497C
u64 Fn_710066497C(Obj66497C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m16;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xA8u;
        u64 m14;
        u64 l8 = (u64)self;
        u64 l10 = 0;
        for (;;) {
            u64 t1 = v1 + l10;
            u32 v2 = At<u8>(t1, 0xA0);
            u64 m6;
            if (v2 == 0) {
                m6 = l8;
            } else {
                u64 v3 = At<u64>(t1, 0x80);
                u64 v4 = At<u64>(t1, 0x70);
                u64 m4;
                if (v4 != v3) {
                    u64 m2;
                    if (v3 == 0) {
                        m2 = l8;
                    } else {
                        u64 v5 = G_710182C348;
                        u64 t4 = ((v3 - v5) >> 17) & 0x7FFFFFFFFFF8ull;
                        u8* t5 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + t4);
                        u64 v7 = At<u64>(t5, 0);
                        u64 v8 = At<u64>(G_710182C358, 0x10);
                        u64 t6 = (v7 == 0) ? v8 : v7;
                        u64 m0;
                        if (t6 == 0) {
                            m0 = t6;
                        } else {
                            u8* v9 = At<u8*>(t6, 0);
                            u64 r0 = ((u64 (*)(u64, u64))At<u64>(v9, 0x30))(t6, v3);
                            m0 = r0;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                } else {
                    At<u64>(t1, 0x70) = t1 + 0x68ull;
                    m4 = l8;
                }
                m6 = m4;
            }
            u32 v11 = At<u8>(t1, 0x60);
            u64 m13;
            if (v11 == 0) {
                m13 = m6;
            } else {
                u64 v12 = At<u64>(t1, 0x40);
                u64 v13 = At<u64>(t1, 0x30);
                u64 m11;
                if (v13 != v12) {
                    u64 m9;  // cold
                    if (v12 == 0) {  // cold
                        m9 = m6;
                    } else {  // cold
                        u64 t8 = v12 - G_710182C348;
                        u64 t9 = t8 >> 17;
                        u8* t11 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + (t9 & 0x7FFFFFFFFFF8ull));
                        u64 v16 = At<u64>(t11, 0);
                        u64 v17 = At<u64>(G_710182C358, 0x10);
                        u64 t12 = (v16 == 0) ? v17 : v16;
                        u64 m7;
                        if (t12 == 0) {
                            m7 = t12;
                        } else {
                            u64 r1 = ((u64 (*)(u64, u64))VtableEntry(t12, 0x30))(t12, v12);
                            m7 = r1;
                        }
                        m9 = m7;
                    }
                    m11 = m9;  // cold
                } else {
                    u64 t13 = t1 + 0x28ull;
                    At<u64>(t1, 0x30) = t13;
                    m11 = m6;
                }
                m13 = m11;
            }
            if (t0 == (u64)((u8*)l10 + 0xA8)) {
                m14 = m13;
                break;
            }
            l8 = m13;
            l10 = (u64)l10 + 0xA8;
        }
        m16 = m14;
    } else {
        m16 = (u64)self;
    }
    self->mUnk00 = 0;
    return m16;
}
