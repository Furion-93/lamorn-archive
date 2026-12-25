// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100BB98B4(void*, u64) __asm__("Fn_7100BB98B4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj507C00 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u64 Fn_7100507C00(Obj507C00* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100507C00");

// 0x7100507C00
u64 Fn_7100507C00(Obj507C00* self, u64 a1, u64 a2, u64 a3) {
    u64 m71;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m71 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a3 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m62;
        if (v0 == 0) {
            m62 = v0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m53;
            if (v1 != (u32)a1) {
                m53 = v0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m44;
                if (t3 != 0x2u) {
                    m44 = v0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x18);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    u64 m35;
                    if ((u32)r0 != 0x79E2181u) {
                        m35 = r0;
                    } else {
                        u32 v5 = self->mUnk38;
                        u32 v6 = self->mUnk3C;
                        u32 t4 = (u32)(v5 + 0x1u);
                        u32 m22;
                        u32 m23;
                        u64 m20;
                        if (t4 > v6) {
                            u32 m14;  // cold
                            u32 m15;  // cold
                            u64 m12;  // cold
                            if ((((u32)(v6 + 0x9u) < v6) && (u32)(v6 + 0x9u) != 0)) {  // cold
                                m14 = v5;  // cold
                                m15 = v6;  // cold
                                m12 = r0;  // cold
                            } else {
                                u64 t5 = (u64)(s32)v6;  // cold
                                u64 t6 = (u64)(t5 + 0x8ull);  // cold
                                u32 m3;  // cold
                                u64 m2;  // cold
                                if (t6 == 0) {  // cold
                                    m3 = v5;  // cold
                                    m2 = 0x0;  // cold
                                } else {
                                    u64 t7 = (u64)(t6 << 3);  // cold
                                    u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);  // cold
                                    u32 v7 = self->mUnk38;  // cold
                                    m3 = v7;  // cold
                                    m2 = r1;  // cold
                                }
                                u64 v8 = self->mUnk40;  // cold
                                u64 m6;  // cold
                                if (m3 != 0) {  // cold
                                    u64 t8 = (u64)(s32)m3;  // cold
                                    u64 t9 = (u64)(t8 << 3);  // cold
                                    u8* l0 = (u8*)(v8);  // cold
                                    u64 l2 = m2;  // cold
                                    u8* e1 = (u8*)((u64)(l0 + (t9)));
                                    for (;;) {  // cold
                                        u64 v9 = At<u64>(l0, 0x0);  // cold
                                        At<u64>((void*)l2, 0x0) = v9;  // cold
                                        u8* nl0 = l0 + 0x8;
                                        if (nl0 != e1) {  // cold
                                            u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                                            l0 = nl0;  // cold
                                            l2 = nl2;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v10 = self->mUnk40;  // cold
                                    m6 = v10;  // cold
                                } else {
                                    m6 = v8;  // cold
                                }
                                u64 r2 = Fn_Free(m6);  // cold
                                u32 v11 = self->mUnk38;  // cold
                                self->mUnk40 = m2;  // cold
                                self->mUnk3C = (u32)t6;  // cold
                                m14 = v11;  // cold
                                m15 = (u32)t6;  // cold
                                m12 = r2;  // cold
                            }
                            m22 = m14;  // cold
                            m23 = m15;  // cold
                            m20 = m12;  // cold
                        } else {
                            m22 = v5;
                            m23 = v6;
                            m20 = r0;
                        }
                        u64 t11 = (u64)((u64)a1 & 0xFFFFFFFFull);
                        u32 m30;
                        u64 m28;
                        if ((s32)m22 >= (s32)m23) {
                            u32 t12 = (u32)(m23 << 1);  // cold
                            u32 t13 = (u32)((m23 == 0x0u) ? 0x4u : t12);  // cold
                            u64 t14 = (u64)(s32)t13;  // cold
                            u64 r3 = Fn_7100BB98B4((u8*)self + 0x38, t14);  // cold
                            u32 v12 = self->mUnk38;  // cold
                            m30 = v12;  // cold
                            m28 = r3;  // cold
                        } else {
                            m30 = m22;
                            m28 = m20;
                        }
                        u64 v13 = self->mUnk40;
                        u32 t15 = (u32)(m30 + 0x1u);
                        self->mUnk38 = t15;
                        u64 t16 = (u64)(t11 | ((u64)a2 << 32));
                        u64 t17 = (u64)((u8*)v13) + ((u64)(s32)m30 << 3);
                        At<u64>((void*)t17, 0x0) = t16;
                        m35 = m28;
                    }
                    m44 = m35;
                }
                m53 = m44;
            }
            m62 = m53;
        }
        m71 = m62;
    }
    return m71;
}
