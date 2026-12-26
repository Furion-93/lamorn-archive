// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_7101A90E30 __asm__("g_7101A90E30");
u64 Fn_7100B28380(void*, u64) __asm__("Fn_7100B28380");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj130CF6C {
    u8 mPad00[0x530];
    u32 mUnk530;  // 0x530
};

struct Arg1_130CF6C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_130CF6C {
    u64 mUnk00;  // 0x00
};

u64 Fn_710130CF6C(Obj130CF6C* self, Arg1_130CF6C* a1, Arg2_130CF6C* a2) __asm__("Fn_710130CF6C");

// 0x710130CF6C
u64 Fn_710130CF6C(Obj130CF6C* self, Arg1_130CF6C* a1, Arg2_130CF6C* a2) {
    u64 v0 = a2->mUnk00;
    u64 m76;
    if (v0 == 0) {
        u32 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)G_7101A90E30);
        u64 r1 = Fn_7100B28380(a1, (u64)r0);
        u64 m30;
        if (r1 == 0) {
            m30 = r1;
        } else {
            u32 v3 = At<u32>(At<u64>(r1, 0x30), 0x8);
            u32 m26;
            u64 m25;
            if (v3 == 0x1344B4AAu) {
                m26 = 0;
                m25 = r1;
            } else {
                u64 t0 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
                u64 v6 = At<u64>(t0, 0);
                u64 v7 = At<u64>(v6, 0x50);
                u64 v8 = (u64)(s32)At<u32>(v6, 0x48);
                u64 t1 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u;
                u64 m7;
                u64 m6;
                if ((s32)(u32)v8 < (s32)1) {
                    m7 = v7;
                    m6 = r1;
                } else {
                    u64 t2 = (u64)&((f32*)(v8))[v8];
                    u64 t3 = t2 << 2;
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 m1;
                    u64 m0;
                    u64 l0 = v7;
                    u64 l1 = t4 >> 4;
                    for (;;) {
                        u64 t6 = l1 >> 1;
                        u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                        u64 t9 = l0 + t6 * 0x14ull;
                        u32 v9 = At<u32>(t9, 0);
                        u64 t10 = t6;
                        if (v9 < v3)  // cold
                            t10 = (u64)((u64)((u64)(l1 + t7)));  // cold
                        u64 t11 = (u64)((v9 < v3) ? (u64)((u8*)t9 + 0x14) : l0);
                        if ((s64)t10 > (s64)0) {
                            l0 = t11;
                            l1 = t10;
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
                    u32 v10 = At<u32>(m7, 0);
                    f32 m12;
                    if (v3 >= v10) {
                        u64 v11 = At<u64>(v6, 0x60);
                        f32 m8;
                        if (v11 == 0) {
                            m8 = 0.5f;
                        } else {
                            u64 t13 = (s64)(m7 - v7) >> 2;
                            u64 t15 = (u64)((u8*)v11) + (t13 * 0x3333333333333338ull);
                            m8 = At<f32>(t15, 0) + 0.5f;
                        }
                        m12 = m8;
                    } else {
                        m12 = 0.5f;
                    }
                    m17 = m12;
                }
                u32 t17 = __builtin_floorf(m17) != __builtin_floorf(m17) ? 0 : __builtin_floorf(m17) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m17) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m17);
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
        u32 v14 = At<u32>(v0, 0x8);
        u64 m68;
        if (v14 != 0x5AA162C2u) {
            u32 r2 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)G_7101A90E30);
            u64 r3 = Fn_7100B28380(a1, (u64)r2);
            u64 m62;
            if (r3 == 0) {
                m62 = r3;
            } else {
                u32 v17 = At<u32>(At<u64>(r3, 0x30), 0x8);
                u32 m58;
                u64 m57;
                if (v17 == 0x1344B4AAu) {
                    m58 = 0;
                    m57 = r3;
                } else {
                    u64 t19 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
                    u64 v20 = At<u64>(t19, 0);
                    u64 v21 = At<u64>(v20, 0x50);
                    u64 v22 = (u64)(s32)At<u32>(v20, 0x48);
                    u64 t20 = v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x14u;
                    u64 m39;
                    u64 m38;
                    if ((s32)(u32)v22 < (s32)1) {
                        m39 = v21;
                        m38 = r3;
                    } else {
                        u64 t22 = (v22 + (v22 << 2)) << 2;
                        u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 m33;
                        u64 m32;
                        u64 l2 = v21;
                        u64 l3 = t23 >> 4;
                        for (;;) {
                            u64 t25 = l3 >> 1;
                            u64 t26 = 0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1);
                            u64 t28 = l2 + t25 * 0x14ull;
                            u32 v23 = At<u32>(t28, 0);
                            u64 t29 = (v23 < v17) ? (l3 + t26) : t25;
                            u64 t30 = (u64)((v23 < v17) ? (u64)((u8*)t28 + 0x14) : l2);
                            if ((s64)t29 > (s64)0) {
                                l2 = t30;
                                l3 = t29;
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
                        u32 v24 = At<u32>(m39, 0);
                        f32 m44;
                        if (v17 >= v24) {
                            u64 v25 = At<u64>(v20, 0x60);
                            f32 m40;
                            if (v25 == 0) {
                                m40 = 0.5f;
                            } else {
                                u64 t32 = (s64)(m39 - v21) >> 2;
                                u64 t34 = (u64)((u8*)v25) + (t32 * 0x3333333333333338ull);
                                m40 = At<f32>(t34, 0) + 0.5f;
                            }
                            m44 = m40;
                        } else {
                            m44 = 0.5f;
                        }
                        m49 = m44;
                    }
                    u32 t36 = __builtin_floorf(m49) != __builtin_floorf(m49) ? 0 : __builtin_floorf(m49) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m49) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m49);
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
            self->mUnk530 = At<u32>(v0, 0xC);
            m68 = (u64)self;
        }
        m76 = m68;
    }
    return m76;
}
