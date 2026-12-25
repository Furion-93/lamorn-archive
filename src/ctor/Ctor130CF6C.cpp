// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101A90E30 __asm__("g_7101A90E30");
u64 Fn_7100B28380(void*, u64) __asm__("Fn_7100B28380");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj130CF6C {
    u8 mPad0[0x530];
    u32 mUnk530;  // 0x530
};

u64 Fn_710130CF6C(Obj130CF6C* self, u8* a1, u8* a2) __asm__("Fn_710130CF6C");

// 0x710130CF6C
u64 Fn_710130CF6C(Obj130CF6C* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 m76;
    if (v0 == 0) {
        u32 v1 = G_7101A90E30;
        u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v1);
        u64 r1 = Fn_7100B28380(a1, (u64)r0);
        u64 m30;
        if (r1 == 0) {
            m30 = r1;
        } else {
            u64 v2 = At<u64>((void*)r1, 0x30);
            u32 v3 = At<u32>((void*)v2, 0x8);
            u32 m26;
            u64 m25;
            if (v3 == 0x1344B4AAu) {
                m26 = 0x0;
                m25 = r1;
            } else {
                u64 v4 = At<u64>(a1, 0x10);
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 t0 = (u64)((u8*)v5) + 0x7F5F0ull;
                u64 v6 = At<u64>((void*)t0, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x50);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x48);
                u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                u64 m7;
                u64 m6;
                if ((s32)(u32)v8 < (s32)0x1u) {
                    m7 = v7;
                    m6 = r1;
                } else {
                    u64 t2 = (u64)&((f32*)(v8))[v8];
                    u64 t3 = (u64)(t2 << 2);
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t5 = (u64)(t4 >> 4);
                    u64 m1;
                    u64 m0;
                    u64 l0 = v7;
                    u64 l1 = t5;
                    for (;;) {
                        u64 t6 = (u64)(l1 >> 1);
                        u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t9 = (u64)(l0 + t6 * 0x14ull);
                        u32 v9 = At<u32>((void*)t9, 0x0);
                        u64 t10 = (u64)(t6);
                        if ((v9 < v3))  // cold
                            t10 = (u64)((u64)((u64)(l1 + t7)));  // cold
                        u64 t11 = (u64)((v9 < v3) ? (u64)(u64)((u8*)t9 + 0x14) : l0);
                        if ((s64)t10 > (s64)0x0ull) {
                            u64 nl0 = t11;
                            u64 nl1 = t10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = t11;
                            m0 = t7;
                            break;
                        }
                    }
                    m7 = m1;
                    m6 = m0;
                }
                f32 m17;
                if (t1 == m7) {
                    m17 = 0.5f;
                } else {
                    u32 v10 = At<u32>((void*)m7, 0x0);
                    f32 m12;
                    if (v3 >= v10) {
                        u64 v11 = At<u64>((void*)v6, 0x60);
                        f32 m8;
                        if (v11 == 0) {
                            m8 = 0.5f;
                        } else {
                            u64 t12 = (u64)(m7 - v7);
                            u64 t13 = (u64)((s64)t12 >> 2);
                            u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                            u64 t15 = (u64)((u8*)v11) + t14;
                            f32 v12 = At<f32>((void*)t15, 0x0);
                            f32 t16 = v12 + 0.5f;
                            m8 = t16;
                        }
                        m12 = m8;
                    } else {
                        m12 = 0.5f;
                    }
                    m17 = m12;
                }
                u32 t17 = (u32)(__builtin_floorf(m17) != __builtin_floorf(m17) ? 0 : __builtin_floorf(m17) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m17) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m17));
                m26 = t17;
                m25 = m6;
            }
            u32 v13 = self->mUnk530;
            u32 t18 = (u32)(((s32)v13 > (s32)m26) ? v13 : m26);
            self->mUnk530 = t18;
            m30 = m25;
        }
        m76 = m30;
    } else {
        u32 v14 = At<u32>((void*)v0, 0x8);
        u64 m68;
        if (v14 != 0x5AA162C2u) {
            u32 v15 = G_7101A90E30;
            u32 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v15);
            u64 r3 = Fn_7100B28380(a1, (u64)r2);
            u64 m62;
            if (r3 == 0) {
                m62 = r3;
            } else {
                u64 v16 = At<u64>((void*)r3, 0x30);
                u32 v17 = At<u32>((void*)v16, 0x8);
                u32 m58;
                u64 m57;
                if (v17 == 0x1344B4AAu) {
                    m58 = 0x0;
                    m57 = r3;
                } else {
                    u64 v18 = At<u64>(a1, 0x10);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u64 t19 = (u64)((u8*)v19) + 0x7F5F0ull;
                    u64 v20 = At<u64>((void*)t19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x50);
                    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x48);
                    u64 t20 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x14u);
                    u64 m39;
                    u64 m38;
                    if ((s32)(u32)v22 < (s32)0x1u) {
                        m39 = v21;
                        m38 = r3;
                    } else {
                        u64 t21 = (u64)(v22 + (v22 << 2));
                        u64 t22 = (u64)(t21 << 2);
                        u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t24 = (u64)(t23 >> 4);
                        u64 m33;
                        u64 m32;
                        u64 l2 = v21;
                        u64 l3 = t24;
                        for (;;) {
                            u64 t25 = (u64)(l3 >> 1);
                            u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t27 = (u64)(l3 + t26);
                            u64 t28 = (u64)(l2 + t25 * 0x14ull);
                            u32 v23 = At<u32>((void*)t28, 0x0);
                            u64 t29 = (u64)((v23 < v17) ? t27 : t25);
                            u64 t30 = (u64)((v23 < v17) ? (u64)(u64)((u8*)t28 + 0x14) : l2);
                            if ((s64)t29 > (s64)0x0ull) {
                                u64 nl2 = t30;
                                u64 nl3 = t29;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m33 = t30;
                                m32 = t26;
                                break;
                            }
                        }
                        m39 = m33;
                        m38 = m32;
                    }
                    f32 m49;
                    if (t20 == m39) {
                        m49 = 0.5f;
                    } else {
                        u32 v24 = At<u32>((void*)m39, 0x0);
                        f32 m44;
                        if (v17 >= v24) {
                            u64 v25 = At<u64>((void*)v20, 0x60);
                            f32 m40;
                            if (v25 == 0) {
                                m40 = 0.5f;
                            } else {
                                u64 t31 = (u64)(m39 - v21);
                                u64 t32 = (u64)((s64)t31 >> 2);
                                u64 t33 = (u64)(t32 * 0x3333333333333338ull);
                                u64 t34 = (u64)((u8*)v25) + t33;
                                f32 v26 = At<f32>((void*)t34, 0x0);
                                f32 t35 = v26 + 0.5f;
                                m40 = t35;
                            }
                            m44 = m40;
                        } else {
                            m44 = 0.5f;
                        }
                        m49 = m44;
                    }
                    u32 t36 = (u32)(__builtin_floorf(m49) != __builtin_floorf(m49) ? 0 : __builtin_floorf(m49) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m49) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m49));
                    m58 = t36;
                    m57 = m38;
                }
                u32 v27 = self->mUnk530;
                u32 t37 = (u32)(((s32)v27 > (s32)m58) ? v27 : m58);
                self->mUnk530 = t37;
                m62 = m57;
            }
            m68 = m62;
        } else {
            u32 v28 = At<u32>((void*)v0, 0xC);
            self->mUnk530 = v28;
            m68 = (u64)(u64)self;
        }
        m76 = m68;
    }
    return m76;
}
