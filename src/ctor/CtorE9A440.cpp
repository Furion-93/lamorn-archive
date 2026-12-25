// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA00[] __asm__("g_71013BEA00");
extern u8 G_71013CF576[] __asm__("g_71013CF576");
u64 Fn_7100E9A6AC(void*, u64, u64) __asm__("Fn_7100E9A6AC");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_InitE9057C(void*, u64, void*) __asm__("_Z10InitE9057CP9ObjE9057CPhS1_");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjE9A440 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100E9A440(ObjE9A440* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100E9A440");

// 0x7100E9A440
u32 Fn_7100E9A440(ObjE9A440* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x8);
    f32 m6;
    f32 m7;
    f32 m8;
    if (v1 > 0x3u) {
        u64 v2 = At<u64>(a2, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x0);
        f32 t0 = -(v3);
        At<f32>(frame, 0x6C) = t0;
        f32 v4 = At<f32>((void*)v2, 0x10);
        f32 t1 = -(v4);
        f32 v5 = At<f32>((void*)v2, 0x20);
        f32 t2 = -(v5);
        m6 = t1;
        m7 = t2;
        m8 = 1.0f;
    } else {
        f32 m1;
        f32 m2;
        f32 m3;
        switch (v1) {
        case 0:
            {
                u64 v6 = At<u64>(a2, 0x38);
                f32 v7 = At<f32>((void*)v6, 0x0);
                f32 t3 = -(v7);
                At<f32>(frame, 0x6C) = t3;
                f32 v8 = At<f32>((void*)v6, 0x10);
                f32 t4 = -(v8);
                f32 v9 = At<f32>((void*)v6, 0x20);
                f32 t5 = -(v9);
                m1 = t4;
                m2 = t5;
                m3 = 1.0f;
            }
            break;
        case 1:
            {
                u64 v10 = At<u64>(a2, 0x38);
                f32 v11 = At<f32>((void*)v10, 0x0);
                f32 t6 = -(v11);
                At<f32>(frame, 0x6C) = t6;
                f32 v12 = At<f32>((void*)v10, 0x10);
                f32 t7 = -(v12);
                f32 v13 = At<f32>((void*)v10, 0x20);
                f32 t8 = -(v13);
                m1 = t7;
                m2 = t8;
                m3 = -1.0f;
            }
            break;
        case 2:
            {
                u64 v14 = At<u64>(a2, 0x38);
                f32 v15 = At<f32>((void*)v14, 0x4);
                f32 v16 = At<f32>((void*)v14, 0x14);
                f32 v17 = At<f32>((void*)v14, 0x24);
                At<f32>(frame, 0x6C) = v15;
                m1 = v16;
                m2 = v17;
                m3 = 1.0f;
            }
            break;
        case 3:
            {
                u64 v18 = At<u64>(a2, 0x38);
                f32 v19 = At<f32>((void*)v18, 0x4);
                f32 v20 = At<f32>((void*)v18, 0x14);
                f32 v21 = At<f32>((void*)v18, 0x24);
                At<f32>(frame, 0x6C) = v19;
                m1 = v20;
                m2 = v21;
                m3 = -1.0f;
            }
            break;
        }
        m6 = m1;
        m7 = m2;
        m8 = m3;
    }
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Floats4f r0 = Fn_InitE9057C(a2, a1, (frame + 0x0));
    u64 v22 = At<u64>(frame, 0x8);
    u32 v23 = At<u32>(frame, 0x0);
    u64 m86;
    u64 m87;
    if (v23 == 0) {
        m86 = v22;
        m87 = 0xFFFFFFFF;
    } else {
        f32 v24 = At<f32>(G_71013BEA00, 0);
        u64 m73;
        u64 m69;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = -3.4028234663852886e+38f;
        f32 l3 = r0.f2;
        f32 l4 = r0.f3;
        u64 l5 = v22;
        u64 l6 = 0xFFFFFFFF;
        u64 l7 = 0x0;
        for (;;) {
            u64 v25 = At<u64>((void*)l5, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x0);
            u32 v27 = At<u32>((void*)v25, 0x18);
            u64 v28 = At<u64>((void*)v26, 0x88);
            Floats3f r1 = ((Floats3f (*)(u64, u64, void*))v28)(v25, a1, a2);
            u64 v29 = At<u64>((void*)v25, 0x0);
            u64 v30 = At<u64>((void*)v29, 0xC8);
            u64 r2 = ((u64 (*)(u64))v30)(v25);
            f32 v31 = At<f32>((void*)r2, 0x6C);
            f32 t9 = r1.f1 - v31;
            u64 v32 = At<u64>(a2, 0x38);
            f32 v33 = At<f32>(frame, 0x6C);
            f32 t10 = (t9 >= 0.0f) ? v31 : r1.f1;
            f32 v34 = At<f32>((void*)v32, 0x3C);
            f32 v35 = At<f32>((void*)v32, 0x40);
            f32 t11 = r1.f0 - v34;
            f32 t12 = t10 - v35;
            f32 v36 = At<f32>((void*)v32, 0x44);
            f32 t13 = r1.f2 - v36;
            f32 t14 = m6 * t12;
            f32 t15 = __builtin_elementwise_fma(t11, v33, t14);
            f32 t16 = __builtin_elementwise_fma(t13, m7, t15);
            f32 t17 = m8 * t16;
            f32 t18 = t17 + v24;
            f32 t19 = (v27 == (u32)a3) ? t18 : t17;
            f32 m50;
            u64 m55;
            u64 m56;
            if (v27 == (u32)a3) {
                u64 r3 = Fn_ParamUserUnk18(v25);
                u32 v37 = At<u32>((void*)r3, 0x0);
                u64 r4 = Fn_7100E9A6AC(self, a1, (u64)v37);
                u32 t20 = (u32)((u32)r4 ^ 0x1u);
                u32 t21 = (u32)((u32)r4 | (u32)l7);
                f32 m17;
                u64 m18;
                u64 m19;
                if (((t21 >> 0) & 1) == 0) {
                    u32 v38 = At<u32>((void*)v25, 0x18);
                    m17 = t19;
                    m18 = (u64)v38;
                    m19 = (u64)t20;
                } else {
                    u32 t22 = (u32)((u32)l7 ^ t20);
                    f32 m14;
                    u64 m15;
                    u64 m16;
                    if (((t22 >> 0) & 1) != 0) {
                        m14 = l2;
                        m15 = l6;
                        m16 = l7;
                    } else {
                        f32 m11;
                        u64 m12;
                        u64 m13;
                        if (!(l2 < t19)) {
                            m11 = l2;
                            m12 = l6;
                            m13 = l7;
                        } else {
                            u32 v39 = At<u32>((void*)v25, 0x18);
                            m11 = t19;
                            m12 = (u64)v39;
                            m13 = (u64)t20;
                        }
                        m14 = m11;
                        m15 = m12;
                        m16 = m13;
                    }
                    m17 = m14;
                    m18 = m15;
                    m19 = m16;
                }
                m50 = m17;
                m55 = m18;
                m56 = m19;
            } else {
                u64 v40 = At<u64>((void*)v25, 0x0);
                u64 v41 = At<u64>((void*)v40, 0xC0);
                u64 r5 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v41)(v25, a1, t17, t18, t13, v33);
                f32 m39;
                u64 m44;
                u64 m45;
                if ((u32)r5 != 0x1u) {
                    u64 r6 = Fn_ParamUserUnk18(v25);
                    u32 v42 = At<u32>((void*)r6, 0x0);
                    u64 r7 = Fn_7100E9A6AC(self, a1, (u64)v42);
                    u32 t23 = (u32)((u32)r7 ^ 0x1u);
                    u32 t24 = (u32)((u32)r7 | (u32)l7);
                    f32 m27;
                    u64 m28;
                    u64 m29;
                    if (((t24 >> 0) & 1) == 0) {
                        u32 v43 = At<u32>((void*)v25, 0x18);
                        m27 = t19;
                        m28 = (u64)v43;
                        m29 = (u64)t23;
                    } else {
                        u32 t25 = (u32)((u32)l7 ^ t23);
                        f32 m24;
                        u64 m25;
                        u64 m26;
                        if (((t25 >> 0) & 1) != 0) {
                            m24 = l2;
                            m25 = l6;
                            m26 = l7;
                        } else {
                            f32 m21;
                            u64 m22;
                            u64 m23;
                            if (!(l2 < t19)) {
                                m21 = l2;
                                m22 = l6;
                                m23 = l7;
                            } else {
                                u32 v44 = At<u32>((void*)v25, 0x18);
                                m21 = t19;
                                m22 = (u64)v44;
                                m23 = (u64)t23;
                            }
                            m24 = m21;
                            m25 = m22;
                            m26 = m23;
                        }
                        m27 = m24;
                        m28 = m25;
                        m29 = m26;
                    }
                    m39 = m27;
                    m44 = m28;
                    m45 = m29;
                } else {
                    u32 t26 = (u32)((u32)l7 ^ 0x0u);
                    f32 m34;
                    u64 m35;
                    u64 m36;
                    if (((t26 >> 0) & 1) != 0) {
                        m34 = l2;
                        m35 = l6;
                        m36 = l7;
                    } else {
                        f32 m31;
                        u64 m32;
                        u64 m33;
                        if (!(l2 < t19)) {
                            m31 = l2;
                            m32 = l6;
                            m33 = l7;
                        } else {
                            u32 v45 = At<u32>((void*)v25, 0x18);
                            m31 = t19;
                            m32 = (u64)v45;
                            m33 = 0x0;
                        }
                        m34 = m31;
                        m35 = m32;
                        m36 = m33;
                    }
                    m39 = m34;
                    m44 = m35;
                    m45 = m36;
                }
                m50 = m39;
                m55 = m44;
                m56 = m45;
            }
            u64 v46 = At<u64>(frame, 0x8);
            u64 v47 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t27 = (u64)(v46 + (v47 << 3));
            if ((u64)(u64)((u8*)l5 + 0x8) != t27) {
                f32 nl2 = m50;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                u64 nl6 = m55;
                u64 nl7 = m56;
                l2 = nl2;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m73 = v46;
                m69 = m55;
                break;
            }
        }
        m86 = m73;
        m87 = m69;
    }
    Fn_Free(m86);
    return (u32)m87;
}
