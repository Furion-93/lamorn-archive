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

extern const f32 G_71013BEFA8 __asm__("g_71013BEFA8");
Floats4f Fn_710063E680(u64, u64, void*) __asm__("Fn_710063E680");
Floats3f Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj8779AC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret8779AC {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret8779AC Fn_71008779AC(Obj8779AC* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71008779AC");

// 0x71008779AC
Ret8779AC Fn_71008779AC(Obj8779AC* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0xD0];
    Ret8779AC ret;
    At<u64>(frame, 0x18) = a1;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    Floats4f r0 = Fn_710063E680(a2, a1, (frame + 0x20));
    u64 v0 = (u64)(s32)At<u32>(frame, 0x20);
    u64 m132;
    u64 m133;
    if ((u32)v0 == 0) {
        At<u32>(&ret, 0x8) = 0x0;
        At<u64>(&ret, 0x0) = 0x0;
        m132 = 0xFFFFFFFF;
        m133 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)(v0 << 3);
        u64 v1 = At<u64>(frame, 0x28);
        f32 v2 = G_71013BEFA8;
        At<u32>(frame, 0x14) = 0x0;
        At<u32>(frame, 0x10) = 0xFFFFFFFF;
        u64 m94;
        f32 m82;
        f32 m81;
        f32 m90;
        u64 m98;
        u64 m99;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = 0.0f;
        f32 l3 = r0.f2;
        f32 l4 = r0.f3;
        u64 l5 = 0x0;
        u64 l6 = 0xFFFFFFFF;
        u64 l7 = 0xFFFFFFFF;
        u64 l8 = v1;
        u64 l9 = t0;
        for (;;) {
            u64 v3 = At<u64>((void*)l8, 0x0);
            f32 m58;
            u64 m72;
            u64 m75;
            u64 m76;
            f32 m61;
            f32 m60;
            f32 m68;
            if (v3 == 0) {
                m58 = l2;
                m72 = l5;
                m75 = l6;
                m76 = l7;
                m61 = 0.0f;
                m60 = 0.0f;
                m68 = 0.0f;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>(frame, 0x18);
                u64 v6 = At<u64>((void*)v4, 0xA8);
                u64 r1 = ((u64 (*)(u64, u64))v6)(v3, v5);
                u64 v7 = self->mUnk10;
                u64 v8 = At<u64>((void*)v3, 0x0);
                f32 v9 = At<f32>((void*)r1, 0xC);
                f32 v10 = At<f32>((void*)r1, 0x1C);
                f32 v11 = At<f32>((void*)r1, 0x2C);
                u64 v12 = At<u64>((void*)v8, 0xF0);
                u64 r2 = ((u64 (*)(u64, void*))v12)(v3, (u8*)v7 + 0x88);
                u64 v13 = self->mUnk10;
                u64 v14 = At<u64>((void*)v3, 0x0);
                u64 v15 = At<u64>((void*)v14, 0xF0);
                u64 r3 = ((u64 (*)(u64, void*))v15)(v3, (u8*)v13 + 0x9C);
                f32 m45;
                u64 m53;
                u64 m54;
                u64 m55;
                f32 m48;
                f32 m47;
                f32 m51;
                if ((((u32)r2 >> 0) & 1) != 0) {
                    f32 m6;
                    u64 m13;
                    u64 m14;
                    f32 m9;
                    f32 m8;
                    f32 m12;
                    if ((u32)l5 != 0) {
                        f32 v16 = At<f32>(a3, 0x0);
                        f32 v17 = At<f32>(a3, 0x4);
                        f32 v18 = At<f32>(a3, 0x8);
                        f32 t1 = v10 - v17;
                        f32 t2 = v9 - v16;
                        f32 t3 = v11 - v18;
                        f32 t4 = t1 * t1;
                        f32 t5 = l2 * v2;
                        f32 t6 = __builtin_elementwise_fma(t2, t2, t4);
                        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
                        f32 m0;
                        u64 m4;
                        u64 m5;
                        f32 m2;
                        f32 m1;
                        f32 m3;
                        if (t7 >= t5) {
                            u32 v19 = At<u32>((void*)v3, 0x18);
                            u32 t8 = (u32)(0x1u & ~ (u32)r2);
                            m0 = t7;
                            m4 = (u64)t8;
                            m5 = (u64)v19;
                            m2 = v9;
                            m1 = v10;
                            m3 = v11;
                        } else {
                            m0 = l2;
                            m4 = l6;
                            m5 = l7;
                            m2 = 0.0f;
                            m1 = 0.0f;
                            m3 = 0.0f;
                        }
                        m6 = m0;
                        m13 = m4;
                        m14 = m5;
                        m9 = m2;
                        m8 = m1;
                        m12 = m3;
                    } else {
                        f32 v20 = At<f32>(a3, 0x0);
                        f32 v21 = At<f32>(a3, 0x4);
                        f32 v22 = At<f32>(a3, 0x8);
                        u32 t9 = (u32)(0x1u & ~ (u32)r2);
                        u32 v23 = At<u32>((void*)v3, 0x18);
                        f32 t10 = v10 - v21;
                        f32 t11 = v9 - v20;
                        f32 t12 = v11 - v22;
                        f32 t13 = t10 * t10;
                        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
                        f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                        m6 = t15;
                        m13 = (u64)t9;
                        m14 = (u64)v23;
                        m9 = v9;
                        m8 = v10;
                        m12 = v11;
                    }
                    m45 = m6;
                    m53 = 0x1;
                    m54 = m13;
                    m55 = m14;
                    m48 = m9;
                    m47 = m8;
                    m51 = m12;
                } else {
                    f32 m32;
                    u64 m40;
                    u64 m41;
                    u64 m42;
                    f32 m35;
                    f32 m34;
                    f32 m38;
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        u32 v24 = At<u32>(frame, 0x14);
                        if (v24 == 0) {
                            u32 v25 = At<u32>((void*)v3, 0x18);
                            At<f32>(frame, 0x4) = v9;
                            At<f32>(frame, 0x8) = v10;
                            At<f32>(frame, 0xC) = v11;
                            At<u32>(frame, 0x10) = v25;
                            At<u32>(frame, 0x14) = 0x1;
                        } else {
                            At<u32>(frame, 0x14) = 0x1;
                        }
                        m32 = l2;
                        m40 = l5;
                        m41 = l6;
                        m42 = l7;
                        m35 = 0.0f;
                        m34 = 0.0f;
                        m38 = 0.0f;
                    } else {
                        f32 m23;
                        u64 m30;
                        u64 m31;
                        f32 m26;
                        f32 m25;
                        f32 m29;
                        if ((u32)l5 != 0) {
                            f32 v26 = At<f32>(a3, 0x0);
                            f32 v27 = At<f32>(a3, 0x4);
                            f32 v28 = At<f32>(a3, 0x8);
                            f32 t16 = v10 - v27;
                            f32 t17 = v9 - v26;
                            f32 t18 = v11 - v28;
                            f32 t19 = t16 * t16;
                            f32 t20 = l2 * v2;
                            f32 t21 = __builtin_elementwise_fma(t17, t17, t19);
                            f32 t22 = __builtin_elementwise_fma(t18, t18, t21);
                            f32 m17;
                            u64 m21;
                            u64 m22;
                            f32 m19;
                            f32 m18;
                            f32 m20;
                            if (t22 >= t20) {
                                u32 v29 = At<u32>((void*)v3, 0x18);
                                u32 t23 = (u32)(0x1u & ~ (u32)r2);
                                m17 = t22;
                                m21 = (u64)t23;
                                m22 = (u64)v29;
                                m19 = v9;
                                m18 = v10;
                                m20 = v11;
                            } else {
                                m17 = l2;
                                m21 = l6;
                                m22 = l7;
                                m19 = 0.0f;
                                m18 = 0.0f;
                                m20 = 0.0f;
                            }
                            m23 = m17;
                            m30 = m21;
                            m31 = m22;
                            m26 = m19;
                            m25 = m18;
                            m29 = m20;
                        } else {
                            f32 v30 = At<f32>(a3, 0x0);
                            f32 v31 = At<f32>(a3, 0x4);
                            f32 v32 = At<f32>(a3, 0x8);
                            u32 t24 = (u32)(0x1u & ~ (u32)r2);
                            u32 v33 = At<u32>((void*)v3, 0x18);
                            f32 t25 = v10 - v31;
                            f32 t26 = v9 - v30;
                            f32 t27 = v11 - v32;
                            f32 t28 = t25 * t25;
                            f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
                            f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
                            m23 = t30;
                            m30 = (u64)t24;
                            m31 = (u64)v33;
                            m26 = v9;
                            m25 = v10;
                            m29 = v11;
                        }
                        m32 = m23;
                        m40 = 0x1;
                        m41 = m30;
                        m42 = m31;
                        m35 = m26;
                        m34 = m25;
                        m38 = m29;
                    }
                    m45 = m32;
                    m53 = m40;
                    m54 = m41;
                    m55 = m42;
                    m48 = m35;
                    m47 = m34;
                    m51 = m38;
                }
                m58 = m45;
                m72 = m53;
                m75 = m54;
                m76 = m55;
                m61 = m48;
                m60 = m47;
                m68 = m51;
            }
            u64 t31 = (u64)(l9 - 0x8ull);
            if (l9 != 0x8ull) {
                f32 nl0 = m58;
                f32 nl2 = m58;
                u64 nl5 = m72;
                u64 nl6 = m75;
                u64 nl7 = m76;
                u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                u64 nl9 = t31;
                l0 = nl0;
                l2 = nl2;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m94 = m72;
                m82 = m61;
                m81 = m60;
                m90 = m68;
                m98 = m75;
                m99 = m76;
                break;
            }
        }
        u64 m109;
        u64 m110;
        if ((u32)m94 == 0) {
            u32 v34 = At<u32>(frame, 0x14);
            u32 m105;
            u32 m106;
            if (v34 == 0) {
                At<u32>(&ret, 0x8) = 0x0;
                At<u64>(&ret, 0x0) = 0x0;
                m105 = 0xFFFFFFFF;
                m106 = 0xFFFFFFFF;
            } else {
                f32 v35 = At<f32>(frame, 0x4);
                f32 v36 = At<f32>(frame, 0x8);
                At<f32>(&ret, 0x0) = v35;
                At<f32>(&ret, 0x4) = v36;
                f32 v37 = At<f32>(frame, 0xC);
                u32 v38 = At<u32>(frame, 0x10);
                At<f32>(&ret, 0x8) = v37;
                m105 = 0x2;
                m106 = v38;
            }
            m109 = (u64)m105;
            m110 = (u64)m106;
        } else {
            At<f32>(&ret, 0x0) = m82;
            At<f32>(&ret, 0x4) = m81;
            At<f32>(&ret, 0x8) = m90;
            m109 = m98;
            m110 = m99;
        }
        m132 = m109;
        m133 = m110;
    }
    u64 v39 = At<u64>(frame, 0x28);
    ret.mUnk0C = (u32)m132;
    ret.mUnk10 = (u32)m133;
    Floats3f r4 = Fn_Free(v39);
    return ret;
}
