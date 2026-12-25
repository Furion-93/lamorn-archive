// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");

struct Obj112AAC8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret112AAC8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret112AAC8 Init112AAC8(Obj112AAC8* self, u64 a1, u8* a2);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x710112AAC8
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
Ret112AAC8 Init112AAC8(Obj112AAC8* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    Ret112AAC8 ret;
    u64 v0 = At<u64>(a2, 0xD0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xC8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 != t0) {
            u64 v2 = At<u64>(a2, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        } else {
            m0 = (u64)(u64)G_71013CE3C0;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xFBBDACDu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 != (u8*)t4) {
                    u64 v4 = At<u64>(a2, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u64 m100;
    if ((u32)(v5 + 0x1u) == 0) {
        ret.mUnk0C = 0x0;
        m100 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u64 m91;
        if (v6 == 0) {
            ret.mUnk0C = 0x0;
            m91 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m82;
            if (v7 != v5) {
                ret.mUnk0C = 0x0;
                m82 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u64 m73;
                if (t11 != 0x2u) {
                    ret.mUnk0C = 0x0;
                    m73 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u64 m64;
                    if ((u32)r0 != 0xFBBDACDu) {
                        ret.mUnk0C = 0x0;
                        m64 = r0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x18);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        u64 m55;
                        if ((u32)r1 != 0xFBBDACDu) {
                            ret.mUnk0C = 0x0;
                            m55 = r1;
                        } else {
                            u64 v13 = At<u64>((void*)v6, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x80);
                            u64 r2 = ((u64 (*)(u64, u64))v14)(v6, a1);
                            u64 m46;
                            if (r2 == 0) {
                                ret.mUnk0C = 0x0;
                                m46 = r2;
                            } else {
                                u64 v15 = At<u64>((void*)r2, 0x168);
                                u64 m38;
                                if (v15 == 0) {
                                    ret.mUnk0C = 0x0;
                                    m38 = v15;
                                } else {
                                    u64 v16 = At<u64>((void*)v15, 0x0);
                                    u64 v17 = At<u64>(a2, 0x38);
                                    u64 v18 = At<u64>((void*)v16, 0x28);
                                    u64 r3 = ((u64 (*)(u64))v18)(v15);
                                    f32 m13;
                                    f32 m14;
                                    f32 m15;
                                    u64 m17;
                                    if ((s32)(u32)r3 <= (s32)0x2u) {
                                        u64 v19 = At<u64>((void*)r2, 0x168);
                                        u64 v20 = At<u64>((void*)v19, 0x0);
                                        u64 v21 = At<u64>((void*)v20, 0x10);
                                        new ((loc8 + 0x0)) Result(((Result (*)(u64, u64))v21)(v19, v17));
                                        Floats3f r5 = Fn_BoxCenter048F28((loc8 + 0x0));
                                        m13 = r5.f0;
                                        m14 = r5.f1;
                                        m15 = r5.f2;
                                        m17 = 0x0;
                                    } else {
                                        u64 v22 = At<u64>((void*)r2, 0x168);
                                        u64 v23 = At<u64>((void*)v22, 0x0);
                                        u64 v24 = At<u64>((void*)v23, 0x38);
                                        Floats3f r6 = ((Floats3f (*)(u64, u64))v24)(v22, v17);
                                        m13 = r6.f0;
                                        m14 = r6.f1;
                                        m15 = r6.f2;
                                        m17 = 0x0;
                                    }
                                    u64 v25 = self->mUnk08;
                                    f32 v26 = At<f32>((void*)v25, 0x8);
                                    f32 v27 = At<f32>((void*)v25, 0xC);
                                    f32 v28 = At<f32>((void*)v25, 0x10);
                                    f32 m29;
                                    f32 m30;
                                    f32 m31;
                                    if (!(v26 == 0.0f)) {
                                        f32 v29 = At<f32>((void*)v17, 0x0);
                                        f32 v30 = At<f32>((void*)v17, 0x4);
                                        f32 t12 = v27 * v30;
                                        f32 v31 = At<f32>((void*)v17, 0x8);
                                        f32 t13 = __builtin_elementwise_fma(v29, v26, t12);
                                        f32 t14 = __builtin_elementwise_fma(v31, v28, t13);
                                        f32 v32 = At<f32>((void*)v17, 0x10);
                                        f32 v33 = At<f32>((void*)v17, 0x14);
                                        f32 t15 = v27 * v33;
                                        f32 v34 = At<f32>((void*)v17, 0x18);
                                        f32 t16 = __builtin_elementwise_fma(v32, v26, t15);
                                        f32 t17 = __builtin_elementwise_fma(v34, v28, t16);
                                        f32 v35 = At<f32>((void*)v17, 0x20);
                                        f32 v36 = At<f32>((void*)v17, 0x24);
                                        f32 t18 = m13 + t14;
                                        f32 t19 = v27 * v36;
                                        f32 t20 = __builtin_elementwise_fma(v35, v26, t19);
                                        f32 v37 = At<f32>((void*)v17, 0x28);
                                        f32 t21 = m14 + t17;
                                        f32 t22 = __builtin_elementwise_fma(v37, v28, t20);
                                        f32 t23 = m15 + t22;
                                        m29 = t18;
                                        m30 = t21;
                                        m31 = t23;
                                    } else {
                                        f32 m24;
                                        f32 m25;
                                        f32 m26;
                                        if (!(v27 == 0.0f)) {
                                            f32 v38 = At<f32>((void*)v17, 0x0);
                                            f32 v39 = At<f32>((void*)v17, 0x4);
                                            f32 t24 = v27 * v39;
                                            f32 v40 = At<f32>((void*)v17, 0x8);
                                            f32 t25 = __builtin_elementwise_fma(v38, v26, t24);
                                            f32 t26 = __builtin_elementwise_fma(v40, v28, t25);
                                            f32 v41 = At<f32>((void*)v17, 0x10);
                                            f32 v42 = At<f32>((void*)v17, 0x14);
                                            f32 t27 = v27 * v42;
                                            f32 v43 = At<f32>((void*)v17, 0x18);
                                            f32 t28 = __builtin_elementwise_fma(v41, v26, t27);
                                            f32 t29 = __builtin_elementwise_fma(v43, v28, t28);
                                            f32 v44 = At<f32>((void*)v17, 0x20);
                                            f32 v45 = At<f32>((void*)v17, 0x24);
                                            f32 t30 = m13 + t26;
                                            f32 t31 = v27 * v45;
                                            f32 t32 = __builtin_elementwise_fma(v44, v26, t31);
                                            f32 v46 = At<f32>((void*)v17, 0x28);
                                            f32 t33 = m14 + t29;
                                            f32 t34 = __builtin_elementwise_fma(v46, v28, t32);
                                            f32 t35 = m15 + t34;
                                            m24 = t30;
                                            m25 = t33;
                                            m26 = t35;
                                        } else {
                                            f32 m19;
                                            f32 m20;
                                            f32 m21;
                                            if (v28 == 0.0f) {
                                                m19 = m13;
                                                m20 = m14;
                                                m21 = m15;
                                            } else {
                                                f32 v47 = At<f32>((void*)v17, 0x0);
                                                f32 v48 = At<f32>((void*)v17, 0x4);
                                                f32 t36 = v27 * v48;
                                                f32 v49 = At<f32>((void*)v17, 0x8);
                                                f32 t37 = __builtin_elementwise_fma(v47, v26, t36);
                                                f32 t38 = __builtin_elementwise_fma(v49, v28, t37);
                                                f32 v50 = At<f32>((void*)v17, 0x10);
                                                f32 v51 = At<f32>((void*)v17, 0x14);
                                                f32 t39 = v27 * v51;
                                                f32 v52 = At<f32>((void*)v17, 0x18);
                                                f32 t40 = __builtin_elementwise_fma(v50, v26, t39);
                                                f32 t41 = __builtin_elementwise_fma(v52, v28, t40);
                                                f32 v53 = At<f32>((void*)v17, 0x20);
                                                f32 v54 = At<f32>((void*)v17, 0x24);
                                                f32 t42 = m13 + t38;
                                                f32 t43 = v27 * v54;
                                                f32 t44 = __builtin_elementwise_fma(v53, v26, t43);
                                                f32 v55 = At<f32>((void*)v17, 0x28);
                                                f32 t45 = m14 + t41;
                                                f32 t46 = __builtin_elementwise_fma(v55, v28, t44);
                                                f32 t47 = m15 + t46;
                                                m19 = t42;
                                                m20 = t45;
                                                m21 = t47;
                                            }
                                            m24 = m19;
                                            m25 = m20;
                                            m26 = m21;
                                        }
                                        m29 = m24;
                                        m30 = m25;
                                        m31 = m26;
                                    }
                                    ret.mUnk00 = m29;
                                    ret.mUnk04 = m30;
                                    ret.mUnk08 = m31;
                                    ret.mUnk0C = 0x1;
                                    m38 = m17;
                                }
                                m46 = m38;
                            }
                            m55 = m46;
                        }
                        m64 = m55;
                    }
                    m73 = m64;
                }
                m82 = m73;
            }
            m91 = m82;
        }
        m100 = m91;
    }
    return ret;
}
