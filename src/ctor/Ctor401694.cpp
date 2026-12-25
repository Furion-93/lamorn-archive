// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F70 __asm__("g_7101822F70");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj401694 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100401694(Obj401694* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100401694");

// 0x7100401694
u64 Fn_7100401694(Obj401694* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    u64 m167;
    if (t0 == (u64)a1) {
        m167 = (u64)(u64)self;
    } else {
        u64 m140;
        if (t0 >= (u64)a1) {
            u64 v1 = self->mUnk08;
            u64 t1 = (u64)((u64)a1 << 7);
            u64 t2 = (u64)(t1 - ((u64)a1 << 3));
            u64 t3 = (u64)(v1 + t2);
            u64 t4 = (u64)((u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x78u);
            u64 t5 = (u64)(t4 - t2);
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = t3;
            u64 l9 = a1;
            u64 l10 = (u64)(u64)a2;
            u64 l11 = t5;
            u64 l12 = t3;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v2 = At<u64>((void*)l12, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                Floats4f r0 = ((Floats4f (*)(u64))v3)(l8);
                u64 t6 = (u64)(l11 - 0x78ull);
                if (l11 == 0x78ull) {
                    break;
                } else {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = (u64)((u64)l12 + 0x78);
                    u64 nl9 = 0x0;
                    u64 nl11 = t6;
                    u64 nl12 = (u64)((u64)l12 + 0x78);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m140 = (u64)((u64)l12 + 0x78);
        } else {
            u64 v4 = (u64)(s32)self->mUnk04;
            u64 m97;
            u64 m81;
            if (v4 >= (u64)a1) {
                m97 = t0;
                m81 = (u64)(u64)self;
            } else {
                u64 t7 = (u64)((u64)a1 << 7);
                u64 t8 = (u64)(t7 - ((u64)a1 << 3));
                u32 m25;
                u64 m24;
                u64 m18;
                f32 m6;
                if (t7 == ((u64)a1 << 3)) {
                    m25 = v0;
                    m24 = t0;
                    m18 = 0x0;
                    m6 = f0;
                } else {
                    u64 r1 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v5 = self->mUnk00;
                    u64 t9 = (u64)(s32)v5;
                    m25 = v5;
                    m24 = t9;
                    m18 = r1;
                    m6 = 0.0f;
                }
                u64 v6 = self->mUnk08;
                u64 m56;
                if (m25 != 0) {
                    u64 v7 = G_7101822F10;
                    u64 v8 = G_7101822F70;
                    u64 t10 = (u64)(m24 << 7);
                    u64 t11 = (u64)(t10 - (m24 << 3));
                    u64 m31;
                    f32 l18 = m6;
                    u64 l19 = v6;
                    u64 l20 = (u64)((u64)v6 + 0x10);
                    u64 l21 = m18;
                    u64 l22 = t11;
                    for (;;) {
                        At<void*>((void*)l21, 0x0) = (u8*)v7 + 0x10;
                        u64 v9 = At<u64>((void*)l20, -0x8);
                        At<void*>((void*)l21, 0x0) = (u8*)v8 + 0x10;
                        At<u64>((void*)l21, 0x8) = v9;
                        f32 r2 = Fn_memcpy((u8*)l21 + 0x10, l20, 0x64);
                        u64 t12 = (u64)(l22 - 0x78ull);
                        if (l22 != 0x78ull) {
                            f32 nl18 = r2;
                            u64 nl19 = 0x0;
                            u64 nl20 = (u64)((u64)l20 + 0x78);
                            u64 nl21 = (u64)((u64)l21 + 0x78);
                            u64 nl22 = t12;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m31 = 0x0;
                            break;
                        }
                    }
                    u64 v10 = self->mUnk08;
                    u64 v11 = (u64)(s32)self->mUnk00;
                    u64 m43;
                    if ((u32)v11 == 0) {
                        m43 = v10;
                    } else {
                        u64 t13 = (u64)(v11 << 7);
                        u64 t14 = (u64)(t13 - (v11 << 3));
                        u64 l23 = v10;
                        u64 l24 = m31;
                        u64 l25 = t14;
                        u64 l26 = v10;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l26, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            Pair2 p3 = ((Pair2 (*)(u64))v13)(l23);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 t15 = (u64)(l25 - 0x78ull);
                            if (l25 != 0x78ull) {
                                u64 nl23 = (u64)((u64)l26 + 0x78);
                                u64 nl24 = y3;
                                u64 nl25 = t15;
                                u64 nl26 = (u64)((u64)l26 + 0x78);
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v14 = self->mUnk08;
                        m43 = v14;
                    }
                    m56 = m43;
                } else {
                    m56 = v6;
                }
                u64 r4 = Fn_Free(m56);
                u64 v15 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m18;
                self->mUnk04 = (u32)a1;
                m97 = v15;
                m81 = r4;
            }
            u64 t16 = (u64)((u64)a1 - m97);
            u64 m114;
            if ((s64)t16 < (s64)0x1ull) {
                m114 = m81;
            } else {
                u64 v16 = self->mUnk08;
                u64 v17 = G_7101822F10;
                u64 t17 = (u64)(v16 + (u64)(s64)(s32)(u32)m97 * (u64)(s64)(s32)0x78u);
                u64 v18 = G_7101822F70;
                u64 m103;
                u64 l27 = m81;
                u64 l28 = t16;
                u64 l29 = t17;
                for (;;) {
                    At<void*>((void*)l29, 0x0) = (u8*)v17 + 0x10;
                    u64 v19 = At<u64>(a2, 0x8);
                    At<void*>((void*)l29, 0x0) = (u8*)v18 + 0x10;
                    At<u64>((void*)l29, 0x8) = v19;
                    u64 r5 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)l29 + 0x10, (u64)((u64)a2 + 0x10), 0x64);
                    u64 t18 = (u64)(l28 - 0x1ull);
                    if (l28 != 0x1ull) {
                        u64 nl27 = r5;
                        u64 nl28 = t18;
                        u64 nl29 = (u64)((u64)l29 + 0x78);
                        l27 = nl27;
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    } else {
                        m103 = r5;
                        break;
                    }
                }
                m114 = m103;
            }
            m140 = m114;
        }
        self->mUnk00 = (u32)a1;
        m167 = m140;
    }
    return m167;
}
