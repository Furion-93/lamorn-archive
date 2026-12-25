// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101807170[] __asm__("g_7101807170");
extern u8 G_710182C830[] __asm__("g_710182C830") __attribute__((aligned(8)));
extern u8 G_7101887BF0[] __asm__("g_7101887BF0") __attribute__((aligned(8)));
void Fn_7100418A50(u64, u64) __asm__("Fn_7100418A50");
u64 Fn_7100418C3C(u64) __asm__("Fn_7100418C3C");
u64 Fn_710092BE00(u64, u64, u64, u64) __asm__("Fn_710092BE00");
u64 Fn_7100A9FC4C(u64, u64) __asm__("Fn_7100A9FC4C");
void Fn_7100BB9DF0(void*, u64) __asm__("Fn_7100BB9DF0");
u64 Fn_7100D50190(u64, void*, void*, u64) __asm__("Fn_7100D50190");
u64 Fn_7100D50830(u64) __asm__("Fn_7100D50830");
u64 Fn_7100EC8B38(u64, f32) __asm__("Fn_7100EC8B38");
void Fn_Init8F7564(u64, u64, u64, u64) __asm__("_Z10Init8F7564P9Obj8F7564Phjj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj26B48 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100026B48(Obj26B48* self, f32 f0) __asm__("Fn_7100026B48");

// 0x7100026B48
u64 Fn_7100026B48(Obj26B48* self, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = At<u32>(self, 0x18);
    u64 m26;
    if (v0 == 0x6u) {
        m26 = (u64)(u64)self;
    } else {
        u32 m6;
        u64 m4;
        if ((s32)v0 < (s32)0x2u) {
            m6 = v0;
            m4 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk10;
            u64 r0 = Fn_7100EC8B38(v1, f0);
            u32 v2 = At<u32>(self, 0x18);
            m6 = v2;
            m4 = r0;
        }
        u64 m24;
        if (m6 > 0x5u) {
            m24 = m4;
        } else {
            u64 m22;
            switch (m6) {
            case 0:
                {
                    u64 v3 = At<u64>(G_7101887BF0, 0);
                    u64 m7;
                    if (v3 != 0) {
                        m7 = m4;
                    } else {
                        At<u32>(self, 0x18) = 0x1;
                        u64 r1 = Fn__ZnwmPKcPv(0x4100, G_71013B3A56, 0x0);
                        u64 v4 = self->mUnk00;
                        u64 v5 = At<u64>((void*)v4, 0x8);
                        Fn_7100418A50(r1, v5);
                        Fn_7100BB9DF0((u8*)self + 0x10, r1);
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x20) = G_7101807170;
                        u64 r4 = Fn_7100D50190(0x2, (loc8 + 0x20), (loc8 + 0x0), 0x1);
                        At<u32>(self, 0x1C) = (u32)r4;
                        m7 = r4;
                    }
                    m22 = m7;
                }
                break;
            case 1:
                {
                    u32 v6 = At<u32>(self, 0x1C);
                    u64 m9;
                    if (v6 == 0) {
                        At<u64>(self, 0x18) = 0x2;
                        m9 = m4;
                    } else {
                        u64 t0 = (u64)((u64)v6 & 0x3FFull);
                        u64 v7 = At<u64>(G_710182C830, 0);
                        u64 t1 = (u64)(v7 + (t0 << 7));
                        u64 t2 = (u64)(t1 + 0x300ull);
                        u64 r5 = Fn_7100D50830(t2);
                        if (!((u32)r5 == v6)) {
                            At<u64>(self, 0x18) = 0x2;
                        }
                        m9 = r5;
                    }
                    m22 = m9;
                }
                break;
            case 2:
                {
                    u64 v8 = self->mUnk10;
                    u32 v9 = At<u32>((void*)v8, 0x0);
                    u32 t3 = (u32)(v9 - 0x4u);
                    u64 m16;
                    if (t3 > 0x4u) {
                        if (!(v9 != 0x1u)) {
                            At<u32>(self, 0x18) = 0x4;
                        }
                        m16 = v8;
                    } else {
                        u64 v10 = self->mUnk00;
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        u64 r6 = Fn_7100A9FC4C(v8, v11);
                        At<u32>(self, 0x18) = 0x3;
                        m16 = r6;
                    }
                    m22 = m16;
                }
                break;
            case 3:
                {
                    u64 v12 = self->mUnk10;
                    u32 v13 = At<u32>((void*)v12, 0x0);
                    u32 t4 = (u32)(v13 - 0x4u);
                    if (t4 <= 0x4u) {
                        At<u32>(self, 0x18) = 0x6;
                    } else {
                        if (!(v13 != 0x1u)) {
                            At<u32>(self, 0x18) = 0x4;
                        }
                    }
                    m22 = m4;
                }
                break;
            case 4:
                {
                    u64 v14 = self->mUnk00;
                    u64 v15 = self->mUnk10;
                    u64 v16 = At<u64>((void*)v14, 0x8);
                    u64 r7 = Fn_7100418C3C(v16);
                    Fn_Init8F7564(v15, v16, (u64)(u32)r7, 0x1);
                    u64 v17 = self->mUnk00;
                    u64 v18 = self->mUnk10;
                    u64 v19 = At<u64>((void*)v17, 0x8);
                    u64 r9 = Fn_710092BE00(v18, v19, 0xD, 0x1);
                    At<u32>(self, 0x18) = 0x5;
                    m22 = r9;
                }
                break;
            case 5:
                {
                    u64 v20 = self->mUnk10;
                    u32 v21 = At<u32>((void*)v20, 0x0);
                    u32 t5 = (u32)(v21 - 0xBu);
                    if (!((t5 >= 0x4u) ? v21 == 0x9u : 1)) {
                        At<u32>(self, 0x18) = 0x6;
                    }
                    m22 = m4;
                }
                break;
            }
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
