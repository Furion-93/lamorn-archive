// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");

struct Obj364E4C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

Floats3f Init364E4C(Obj364E4C* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100364E4C
Floats3f Init364E4C(Obj364E4C* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x54];
    u64 v0 = self->mUnk20;
    At<f32>(locC, 0x48) = f0;
    At<f32>(locC, 0x4C) = f1;
    At<f32>(locC, 0x50) = f2;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x3C);
    f32 v3 = At<f32>((void*)v1, 0x40);
    f32 v4 = At<f32>((void*)v1, 0x44);
    u32 v5 = self->mUnk38;
    f32 m41;
    f32 m42;
    f32 m40;
    if ((u32)(v5 + 0x1u) == 0) {
        m41 = v2;
        m42 = v3;
        m40 = v4;
    } else {
        u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        f32 m36;
        f32 m37;
        f32 m35;
        if (v6 == 0) {
            m36 = v2;
            m37 = v3;
            m35 = v4;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            f32 m31;
            f32 m32;
            f32 m30;
            if (v7 != v5) {
                m31 = v2;
                m32 = v3;
                m30 = v4;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                f32 m26;
                f32 m27;
                f32 m25;
                if (t3 != 0x2u) {
                    m26 = v2;
                    m27 = v3;
                    m25 = v4;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    f32 m21;
                    f32 m22;
                    f32 m20;
                    if ((u32)r0 != 0x97E65DDDu) {
                        m21 = v2;
                        m22 = v3;
                        m20 = v4;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x20);
                        u64 v12 = At<u64>(G_71013CB16C, 0);
                        u32 v13 = At<u32>(G_71013CB16C, 0x8);
                        u64 v14 = At<u64>((void*)v11, 0x38);
                        f32 v15 = At<f32>((void*)v14, 0x30);
                        f32 v16 = At<f32>((void*)v14, 0x34);
                        f32 v17 = At<f32>((void*)v14, 0x0);
                        f32 v18 = At<f32>((void*)v14, 0x4);
                        f32 t4 = v16 * v18;
                        f32 v19 = At<f32>((void*)v14, 0x8);
                        f32 v20 = At<f32>((void*)v14, 0xC);
                        f32 t5 = v15 * v17;
                        f32 v21 = At<f32>((void*)v14, 0x10);
                        f32 v22 = At<f32>((void*)v14, 0x14);
                        At<f32>(locC, 0x0) = t5;
                        At<f32>(locC, 0x4) = t4;
                        f32 v23 = At<f32>((void*)v14, 0x38);
                        f32 v24 = At<f32>((void*)v14, 0x20);
                        f32 v25 = At<f32>((void*)v14, 0x24);
                        f32 v26 = At<f32>((void*)v14, 0x18);
                        f32 v27 = At<f32>((void*)v14, 0x1C);
                        f32 t6 = v23 * v19;
                        f32 v28 = At<f32>((void*)v14, 0x28);
                        f32 v29 = At<f32>((void*)v14, 0x2C);
                        At<u32>(locC, 0x38) = v13;
                        u64 v30 = (u64)(s32)At<u32>((void*)v6, 0x108);
                        At<u64>(locC, 0x30) = v12;
                        At<u64>(locC, 0x3C) = 0x0;
                        At<u32>(locC, 0x44) = 0x0;
                        At<f32>(locC, 0x8) = t6;
                        At<f32>(locC, 0xC) = v20;
                        f32 t7 = v15 * v21;
                        f32 t8 = v16 * v22;
                        f32 t9 = v15 * v24;
                        f32 t10 = v16 * v25;
                        At<f32>(locC, 0x10) = t7;
                        At<f32>(locC, 0x14) = t8;
                        f32 t11 = v23 * v26;
                        f32 t12 = v23 * v28;
                        At<f32>(locC, 0x20) = t9;
                        At<f32>(locC, 0x24) = t10;
                        At<f32>(locC, 0x18) = t11;
                        At<f32>(locC, 0x1C) = v27;
                        At<f32>(locC, 0x28) = t12;
                        At<f32>(locC, 0x2C) = v29;
                        f32 m16;
                        f32 m17;
                        f32 m15;
                        if ((u32)v30 == 0) {
                            m16 = v2;
                            m17 = v3;
                            m15 = v4;
                        } else {
                            u64 t13 = (u64)(v30 << 4);
                            u64 v31 = At<u64>((void*)v6, 0x138);
                            f32 m11;
                            f32 m12;
                            f32 m9;
                            f32 l0 = t9;
                            f32 l1 = v4;
                            f32 l2 = 3.4028234663852886e+38f;
                            f32 l3 = v2;
                            f32 l4 = v3;
                            u64 l5 = v31;
                            u64 l6 = t13;
                            for (;;) {  // warm
                                u64 v32 = At<u64>((void*)l5, 0x0);  // warm 10
                                f32 m4;  // warm 10
                                f32 m5;  // warm 10
                                f32 m6;  // warm 10
                                f32 m7;  // warm 10
                                if (v32 == 0) {  // warm 10
                                    m4 = l1;  // warm 10
                                    m5 = l2;  // warm 10
                                    m6 = l3;  // warm 10
                                    m7 = l4;  // warm 10
                                } else {
                                    Floats3f r1 = Fn_7100365000((locC + 0x48), v32, (locC + 0x0));  // warm 10
                                    f32 v33 = At<f32>(locC, 0x48);  // warm 10
                                    f32 v34 = At<f32>(locC, 0x4C);  // warm 10
                                    f32 t14 = r1.f1 - v34;  // warm 10
                                    f32 v35 = At<f32>(locC, 0x50);  // warm 10
                                    f32 t15 = r1.f0 - v33;  // warm 10
                                    f32 t16 = r1.f2 - v35;  // warm 10
                                    [[gnu::nodebug]] f32 t17 = t14 * t14;  // warm 10
                                    f32 t18 = __builtin_elementwise_fma(t15, t15, t17);  // warm 10
                                    f32 t19 = __builtin_elementwise_fma(t16, t16, t18);  // warm 10
                                    f32 m0;  // warm 10
                                    f32 m1;  // warm 10
                                    f32 m2;  // warm 10
                                    f32 m3;  // warm 10
                                    if (!(t19 < l2)) {  // warm 10
                                        m0 = l1;  // warm 10
                                        m1 = l2;  // warm 10
                                        m2 = l3;  // warm 10
                                        m3 = l4;  // warm 10
                                    } else {
                                        m0 = r1.f2;  // warm 10
                                        m1 = t19;  // warm 10
                                        m2 = r1.f0;  // warm 10
                                        m3 = r1.f1;  // warm 10
                                    }
                                    m4 = m0;  // warm 10
                                    m5 = m1;  // warm 10
                                    m6 = m2;  // warm 10
                                    m7 = m3;  // warm 10
                                }
                                u64 t20 = (u64)(l6 - 0x10ull);  // warm 10
                                if (l6 != 0x10ull) {  // warm 10
                                    f32 nl1 = m4;  // warm 10
                                    f32 nl2 = m5;  // warm 10
                                    f32 nl3 = m6;  // warm 10
                                    f32 nl4 = m7;  // warm 10
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;  // warm 10
                                    u64 nl6 = t20;  // warm 10
                                    l1 = nl1;  // warm 10
                                    l2 = nl2;  // warm 10
                                    l3 = nl3;  // warm 10
                                    l4 = nl4;  // warm 10
                                    l5 = nl5;  // warm 10
                                    l6 = nl6;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    m11 = m6;  // warm 10
                                    m12 = m7;  // warm 10
                                    m9 = m4;  // warm 10
                                    break;  // warm 10
                                }
                            }
                            m16 = m11;
                            m17 = m12;
                            m15 = m9;
                        }
                        m21 = m16;
                        m22 = m17;
                        m20 = m15;
                    }
                    m26 = m21;
                    m27 = m22;
                    m25 = m20;
                }
                m31 = m26;
                m32 = m27;
                m30 = m25;
            }
            m36 = m31;
            m37 = m32;
            m35 = m30;
        }
        m41 = m36;
        m42 = m37;
        m40 = m35;
    }
    return {m41, m42, m40};
}
