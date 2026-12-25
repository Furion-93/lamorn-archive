// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710026DB24(u64, u64, void*) __asm__("Fn_710026DB24");
void Fn_710053718C(u64, u64, void*) __asm__("Fn_710053718C");
u64 Fn_FindEntity53E2F0(u64, u64) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_InitDEC3C(u64, u64, void*) __asm__("_Z9InitDEC3CP8ObjDEC3Cmm");

struct ObjCC5E98 {
    u8 mPad0[0xAA0];
    u32 mUnkAA0;  // 0xAA0
    u8 mPadAA4[0x11C];
    u64 mUnkBC0;  // 0xBC0
};

u64 InitCC5E98(ObjCC5E98* self, u64 a1, f32 f0);

// 0x7100CC5E98
u64 InitCC5E98(ObjCC5E98* self, u64 a1, f32 f0) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x30];
    u32 v0 = self->mUnkAA0;
    u64 m41;
    f32 m38;
    u64 m42;
    if (v0 != 0) {
        u64 v1 = self->mUnkBC0;
        f32 v2 = G_71013BEEAC;
        u64 m31;
        f32 m28;
        u64 m32;
        f32 l0 = f0;
        v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
        f32 l2 = v2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = a1;
        u64 l5 = (u64)((u64)self + 0xAA0);
        u64 l6 = (u64)(u64)G_71013BE000;
        u64 l7 = v1;
        u64 l8 = (u64)((u64)self + 0x9F8);
        for (;;) {
            f32 v3 = At<f32>((void*)l7, 0x4);
            f32 t0 = v3 - l0;
            At<f32>((void*)l7, 0x4) = t0;
            u64 m23;
            u64 m26;
            f32 m20;
            v4f m21;
            f32 m22;
            u64 m24;
            u64 m25;
            u64 m27;
            if (t0 <= 0.0f) {
                At<u64>(loc0, 0x18) = l8;
                u64 v4 = At<u64>((void*)l3, 0xA98);
                u64 v5 = (u64)(s32)At<u32>((void*)l3, 0x9F8);
                At<f32>(loc0, 0x10) = l0;
                At<f32>(loc0, 0x14) = l2;
                At<u64>(loc0, 0x0) = l5;
                At<u64>(loc20, 0x28) = l4;
                At<u64>(loc0, 0x8) = l3;
                if ((u32)v5 == 0) {
                    u64 t1 = (u64)&((f32*)(v4))[v5];
                    if (!(v4 == t1)) {
                        u64 v6 = At<u64>(loc0, 0x18);
                        Fn_710053718C(v6, v4, (u8*)v4 + 0x4);
                    }
                } else {
                    u32 v7 = At<u32>((void*)l7, 0x0);
                    u64 t2 = (u64)(v5 << 2);
                    u64 l9 = v4;
                    u64 l10 = t2;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l9, 0x0);
                        if (v8 == v7) {
                            u64 t3 = (u64)(v4 + (v5 << 2));
                            if (l9 == t3) {
                                break;
                            } else {
                                u64 v9 = At<u64>(loc0, 0x18);
                                Fn_710053718C(v9, l9, (u8*)l9 + 0x4);
                                break;
                            }
                        } else {
                            u64 t4 = (u64)(l10 - 0x4ull);
                            if (l10 != 0x4ull) {
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                u64 nl10 = t4;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v10 = At<u64>(loc0, 0x0);
                u64 r2 = Fn_InitDEC3C(v10, l7, (u8*)l7 + 0x8);
                f32 v11 = At<f32>(loc0, 0x10);
                f32 v12 = At<f32>(loc0, 0x14);
                u64 v13 = At<u64>(loc20, 0x28);
                u64 v14 = At<u64>(loc0, 0x8);
                u64 v15 = At<u64>(loc0, 0x18);
                m23 = v14;
                m26 = r2;
                m20 = v11;
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m22 = v12;
                m24 = v13;
                m25 = v10;
                m27 = v15;
            } else {
                f32 t5 = __builtin_fabsf(vgetq_lane_f32(l1, 0) - t0);
                u64 m15;
                u64 m18;
                f32 m12;
                v4f m13;
                f32 m14;
                u64 m16;
                u64 m17;
                u64 m19;
                if (t5 < l2) {
                    At<u64>(loc0, 0x18) = l8;
                    u64 v16 = At<u64>((void*)l3, 0xA98);
                    u64 v17 = (u64)(s32)At<u32>((void*)l3, 0x9F8);
                    At<f32>(loc0, 0x10) = l0;
                    At<f32>(loc0, 0x14) = l2;
                    At<u64>(loc0, 0x0) = l5;
                    At<u64>(loc20, 0x28) = l4;
                    At<u64>(loc0, 0x8) = l3;
                    if ((u32)v17 == 0) {
                        u64 t6 = (u64)(v16 + (v17 << 2));
                        if (!((u8*)v16 == (u8*)t6)) {
                            u64 v18 = At<u64>(loc0, 0x18);
                            Fn_710053718C(v18, v16, (u8*)v16 + 0x4);
                        }
                    } else {
                        u32 v19 = At<u32>((void*)l7, 0x0);
                        u64 t7 = (u64)(v17 << 2);
                        u64 l11 = v16;
                        u64 l12 = t7;
                        for (;;) {
                            u32 v20 = At<u32>((void*)l11, 0x0);
                            if (v20 == v19) {
                                u64 t8 = (u64)(v16 + (v17 << 2));
                                if (l11 == t8) {
                                    break;
                                } else {
                                    u64 v21 = At<u64>(loc0, 0x18);
                                    Fn_710053718C(v21, l11, (u8*)l11 + 0x4);
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(l12 - 0x4ull);
                                if (l12 != 0x4ull) {
                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                    u64 nl12 = t9;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    u64 v22 = At<u64>(loc0, 0x0);
                    u64 r5 = Fn_InitDEC3C(v22, l7, (u8*)l7 + 0x8);
                    f32 v23 = At<f32>(loc0, 0x10);
                    f32 v24 = At<f32>(loc0, 0x14);
                    u64 v25 = At<u64>(loc20, 0x28);
                    u64 v26 = At<u64>(loc0, 0x8);
                    u64 v27 = At<u64>(loc0, 0x18);
                    m15 = v26;
                    m18 = r5;
                    m12 = v23;
                    m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m14 = v24;
                    m16 = v25;
                    m17 = v22;
                    m19 = v27;
                } else {
                    m15 = l3;
                    m18 = (u64)((u64)l7 + 0x8);
                    m12 = l0;
                    m13 = l1;
                    m14 = l2;
                    m16 = l4;
                    m17 = l5;
                    m19 = l8;
                }
                m23 = m15;
                m26 = m18;
                m20 = m12;
                m21 = m13;
                m22 = m14;
                m24 = m16;
                m25 = m17;
                m27 = m19;
            }
            u64 v28 = At<u64>((void*)m23, 0xBC0);
            u64 v29 = (u64)(s32)At<u32>((void*)m23, 0xAA0);
            u64 t10 = (u64)(v28 + (v29 << 3));
            if (m26 == t10) {
                m31 = m23;
                m28 = m20;
                m32 = m24;
                break;
            } else {
                f32 nl0 = m20;
                v4f nl1 = m21;
                f32 nl2 = m22;
                u64 nl3 = m23;
                u64 nl4 = m24;
                u64 nl5 = m25;
                u64 nl6 = t10;
                u64 nl7 = m26;
                u64 nl8 = m27;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m41 = m31;
        m38 = m28;
        m42 = m32;
    } else {
        m41 = (u64)(u64)self;
        m38 = f0;
        m42 = a1;
    }
    f32 v30 = At<f32>((void*)m41, 0xEAC);
    f32 t11 = v30 - m38;
    f32 t12 = (t11 >= 0.0f) ? t11 : 0.0f;
    At<f32>((void*)m41, 0xEAC) = t12;
    f32 v31 = At<f32>((void*)m41, 0xEA4);
    f32 t13 = v31 - m38;
    f32 t14 = (t13 >= 0.0f) ? t13 : 0.0f;
    At<f32>((void*)m41, 0xEA4) = t14;
    f32 v32 = At<f32>((void*)m41, 0xEB8);
    u64 m58;
    if (v32 > 0.0f) {
        f32 t15 = v32 - m38;
        f32 t16 = (t15 >= 0.0f) ? t15 : 0.0f;
        At<f32>((void*)m41, 0xEB8) = t16;
        u64 m56;
        if (!(t16 == 0.0f)) {
            m56 = m41;
        } else {
            At<u32>((void*)m41, 0xCA8) = 0x0;
            u64 v33 = At<u64>((void*)m41, 0x20);
            At<u64>(loc20, 0x28) = m42;
            u64 r6 = Fn_FindEntity53E2F0(v33, m42);
            u64 m54;
            if (r6 == 0) {
                m54 = r6;
            } else {
                At<u64>(loc20, 0x0) = 0x0;
                At<void*>(loc20, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v34 = At<u64>(loc20, 0x28);
                u64 r7 = Fn_710026DB24(r6, v34, (loc20 + 0x0));
                u64 v35 = At<u64>(loc20, 0x8);
                u32 m47;
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m47 = t22;
                u64 m52;
                if ((s32)m47 > (s32)0x0u) {
                    m52 = r7;
                } else {
                    u64 v36 = At<u64>(loc20, 0x8);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    u64 r8 = ((u64 (*)(u64))v38)(v36);
                    m52 = r8;
                }
                m54 = m52;
            }
            m56 = m54;
        }
        m58 = m56;
    } else {
        m58 = m41;
    }
    return m58;
}
