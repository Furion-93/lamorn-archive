// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");
Result Fn_710020E140(u64, u64, u64, u64, f32, f32) __asm__("Fn_710020E140") NOCAPTURE;
Result Fn_710028D010(u64, void*) __asm__("Fn_710028D010") NOCAPTURE;
u64 Fn_71002D5350(u64, u64, u64, u32) __asm__("Fn_71002D5350");
u64 Fn_7100B624A0(u64, void*, u64) __asm__("Fn_7100B624A0");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3") NOCAPTURE;

struct ObjB62068 {
    u8 mData[1];
};

struct RetB62068 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

RetB62068 InitB62068(ObjB62068* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1);

// 0x7100B62068
RetB62068 InitB62068(ObjB62068* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x60];
    RetB62068 ret;
    u64 v0 = At<u64>(a3, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x44);
    f32 v2 = At<f32>((void*)v0, 0x3C);
    f32 v3 = At<f32>((void*)v0, 0x40);
    Floats3f r0 = Fn_71001B9490((u64)(u64)a1, (u64)(u64)a3);
    At<u32>(frame, 0xC) = (u32)a5;
    new ((frame + 0x2C)) Result(Fn_710020E140((u64)(u64)a1, (u64)(u64)a3, 0xFFFFFFFF, (u64)(u32)a5, 0.0f, -1.0f));
    u32 v4 = (u32)At<u8>(frame, 0x50);
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    if (v4 == 0) {
        m0 = r0.f0;
        m1 = v2;
        m2 = v3;
        m3 = v1;
        m4 = r0.f2;
    } else {
        f32 v5 = At<f32>(frame, 0x2C);
        f32 v6 = At<f32>(frame, 0x30);
        f32 v7 = At<f32>(frame, 0x40);
        f32 v8 = At<f32>(frame, 0x34);
        f32 v9 = At<f32>(frame, 0x38);
        m0 = v9;
        m1 = v5;
        m2 = v6;
        m3 = v8;
        m4 = v7;
    }
    u64 t0 = (u64)(a1) + 0x6F0178ull;
    u64 v10 = At<u64>((void*)t0, 0x0);
    At<f32>(frame, 0x8) = f1;
    At<void*>(frame, 0x18) = a1;
    At<void*>(frame, 0x20) = self;
    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x60);
    At<f32>(frame, 0x28) = m0;
    f32 m70;
    f32 m67;
    f32 m68;
    f32 m69;
    f32 m71;
    u64 m74;
    if ((u32)v11 == 0) {
        m70 = 1.0f;
        m67 = m1;
        m68 = m2;
        m69 = m3;
        m71 = m4;
        m74 = a2;
    } else {
        u64 v12 = At<u64>((void*)v10, 0x68);
        u64 t1 = (u64)(v12 + (v11 << 4));
        u64 t2 = (u64)(v11 << 4);
        f32 m60;
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m61;
        u64 m64;
        u64 l0 = v12;
        u64 l1 = t2;
        for (;;) {
            u64 v13 = At<u64>((void*)l0, 0x0);
            if (v13 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m60 = 1.0f;
                    m57 = m1;
                    m58 = m2;
                    m59 = m3;
                    m61 = m4;
                    m64 = a2;
                    break;
                }
            } else {
                u64 v14 = At<u64>((void*)v13, 0x10);
                if (v14 != 0) {
                    f32 m51;
                    f32 m48;
                    f32 m49;
                    f32 m50;
                    f32 m52;
                    f32 l2 = m1;
                    f32 l3 = m2;
                    f32 l4 = m3;
                    f32 l5 = 1.0f;
                    f32 l6 = m4;
                    u64 l7 = v14;
                    u64 l8 = (u64)((u64)v13 + 0x10);
                    u64 l9 = a2;
                    u64 l10 = (u64)((u64)a1 + 0x38);
                    u64 l11 = l0;
                    for (;;) {
                        u64 t4 = (u64)((l7 != 0x0ull) ? (u64)((u64)l7 + 0x40) : l8);
                        u64 v15 = At<u64>((void*)t4, 0x0);
                        u64 m11;
                        u32 m10;
                        u64 m9;
                        u64 m12;
                        if (v15 == 0) {
                            u64 m7;
                            u32 m6;
                            u64 m5;
                            u64 m8;
                            u64 l12 = l11;
                            for (;;) {
                                if ((u8*)((u64)l12 + 0x10) == (u8*)t1) {
                                    m7 = l8;
                                    m6 = 0x1;
                                    m5 = 0x0;
                                    m8 = t1;
                                    break;
                                } else {
                                    u64 v16 = At<u64>((void*)l12, 0x10);
                                    if (v16 == 0) {
                                        l12 = (u64)((u64)l12 + 0x10);
                                        continue;
                                    } else {
                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                        if (v17 == 0) {
                                            l12 = (u64)((u64)l12 + 0x10);
                                            continue;
                                        } else {
                                            m7 = (u64)((u64)v16 + 0x10);
                                            m6 = 0x0;
                                            m5 = v17;
                                            m8 = (u64)((u64)l12 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m11 = m7;
                            m10 = m6;
                            m9 = m5;
                            m12 = m8;
                        } else {
                            m11 = l8;
                            m10 = 0x0;
                            m9 = v15;
                            m12 = l11;
                        }
                        u64 v18 = At<u64>((void*)l7, 0x20);
                        u64 t5 = (u64)((v18 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v18 + 0x18));
                        u32 v19 = At<u32>(a3, 0x18);
                        u32 v20 = At<u32>((void*)t5, 0x0);
                        f32 m42;
                        f32 m43;
                        f32 m44;
                        f32 m45;
                        f32 m46;
                        u64 m47;
                        if (v20 == v19) {
                            m42 = l2;
                            m43 = l3;
                            m44 = l4;
                            m45 = l5;
                            m46 = l6;
                            m47 = m11;
                        } else {
                            u64 v21 = At<u64>((void*)l9, 0x0);
                            u64 r2 = Fn_71002D5350(l10, v21, v18, 0x0);
                            f32 m35;
                            f32 m36;
                            f32 m37;
                            f32 m38;
                            f32 m40;
                            u64 m41;
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                u64 v22 = At<u64>((void*)l7, 0x20);
                                u64 v23 = At<u64>(frame, 0x18);
                                u32 v24 = At<u32>(frame, 0xC);
                                At<u64>(frame, 0x10) = m11;
                                new ((frame + 0x2C)) Result(Fn_710020E140(v23, v22, 0xFFFFFFFF, (u64)v24, 0.0f, -1.0f));
                                u32 v25 = (u32)At<u8>(frame, 0x50);
                                void* m13;
                                if (v25 != 0) {
                                    m13 = (frame + 0x2C);
                                } else {
                                    u64 v26 = At<u64>((void*)l7, 0x20);
                                    u64 v27 = At<u64>((void*)v26, 0x38);
                                    m13 = (u8*)v27 + 0x3C;
                                }
                                u64 v28 = At<u64>(a3, 0x38);
                                f32 v29 = At<f32>((void*)m13, 0x8);
                                f32 v30 = At<f32>((void*)m13, 0x0);
                                u64 v31 = At<u64>(frame, 0x20);
                                f32 v32 = At<f32>((void*)v28, 0x44);
                                f32 t6 = v29 - v32;
                                f32 v33 = At<f32>((void*)v28, 0x3C);
                                f32 t7 = v30 - v33;
                                u64 v34 = At<u64>((void*)v31, 0x8);
                                f32 t8 = t6 * t6;
                                f32 v35 = At<f32>((void*)v34, 0x24);
                                f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
                                f32 t10 = v35 * v35;
                                f32 m27;
                                f32 m28;
                                f32 m29;
                                f32 m30;
                                f32 m32;
                                if (t9 > t10) {
                                    m27 = l2;
                                    m28 = l3;
                                    m29 = l4;
                                    m30 = l5;
                                    m32 = l6;
                                } else {
                                    f32 v36 = At<f32>((void*)m13, 0x4);
                                    f32 v37 = At<f32>((void*)v28, 0x40);
                                    f32 t11 = __builtin_fabsf(v36 - v37);
                                    f32 v38 = At<f32>((void*)v34, 0x20);
                                    f32 m19;
                                    f32 m20;
                                    f32 m21;
                                    f32 m22;
                                    f32 m24;
                                    if (t11 > v38) {
                                        m19 = l2;
                                        m20 = l3;
                                        m21 = l4;
                                        m22 = l5;
                                        m24 = l6;
                                    } else {
                                        f32 m14;
                                        f32 m16;
                                        if (v25 != 0) {
                                            f32 v39 = At<f32>(frame, 0x38);
                                            f32 v40 = At<f32>(frame, 0x40);
                                            m14 = v39;
                                            m16 = v40;
                                        } else {
                                            u64 v41 = At<u64>((void*)l7, 0x20);
                                            u64 v42 = At<u64>(frame, 0x18);
                                            Floats3f r4 = Fn_71001B9490(v42, v41);
                                            m14 = r4.f0;
                                            m16 = r4.f2;
                                        }
                                        f32 v43 = At<f32>(frame, 0x28);
                                        f32 t12 = l2 + v30;
                                        f32 t13 = l3 + v36;
                                        f32 t14 = v43 + m14;
                                        f32 t15 = l4 + v29;
                                        f32 t16 = l6 + m16;
                                        f32 t17 = l5 + 1.0f;
                                        At<f32>(frame, 0x28) = t14;
                                        m19 = t12;
                                        m20 = t13;
                                        m21 = t15;
                                        m22 = t17;
                                        m24 = t16;
                                    }
                                    m27 = m19;
                                    m28 = m20;
                                    m29 = m21;
                                    m30 = m22;
                                    m32 = m24;
                                }
                                u64 v44 = At<u64>(frame, 0x10);
                                m35 = m27;
                                m36 = m28;
                                m37 = m29;
                                m38 = m30;
                                m40 = m32;
                                m41 = v44;
                            } else {
                                m35 = l2;
                                m36 = l3;
                                m37 = l4;
                                m38 = l5;
                                m40 = l6;
                                m41 = m11;
                            }
                            m42 = m35;
                            m43 = m36;
                            m44 = m37;
                            m45 = m38;
                            m46 = m40;
                            m47 = m41;
                        }
                        if (m10 == 0) {
                            f32 nl2 = m42;
                            f32 nl3 = m43;
                            f32 nl4 = m44;
                            f32 nl5 = m45;
                            f32 nl6 = m46;
                            u64 nl7 = m9;
                            u64 nl8 = m47;
                            u64 nl11 = m12;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l11 = nl11;
                            continue;
                        } else {
                            m51 = m45;
                            m48 = m42;
                            m49 = m43;
                            m50 = m44;
                            m52 = m46;
                            break;
                        }
                    }
                    m60 = m51;
                    m57 = m48;
                    m58 = m49;
                    m59 = m50;
                    m61 = m52;
                    m64 = l9;
                    break;
                } else {
                    u64 t18 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t18;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m60 = 1.0f;
                        m57 = m1;
                        m58 = m2;
                        m59 = m3;
                        m61 = m4;
                        m64 = a2;
                        break;
                    }
                }
            }
        }
        m70 = m60;
        m67 = m57;
        m68 = m58;
        m69 = m59;
        m71 = m61;
        m74 = m64;
    }
    f32 v45 = At<f32>(frame, 0x28);
    f32 t19 = 1.0f / m70;
    f32 v46 = At<f32>(frame, 0x8);
    f32 t20 = v45 * t19;
    f32 t21 = m67 * t19;
    f32 t22 = m68 * t19;
    f32 t23 = m69 * t19;
    f32 t24 = m71 * t19;
    f32 t25 = t19 * 0.0f;
    f32 m77;
    f32 m79;
    f32 m78;
    f32 m76;
    f32 m80;
    if (v46 > 0.0f) {
        f32 t26 = t20 * v46;
        f32 t27 = t25 * v46;
        f32 t28 = t24 * v46;
        f32 t29 = t21 + t26;
        f32 t30 = t22 + t27;
        f32 t31 = t23 + t28;
        m77 = t29;
        m79 = t31;
        m78 = t30;
        m76 = t27;
        m80 = t28;
    } else {
        m77 = t21;
        m79 = t23;
        m78 = t22;
        m76 = 0.0f;
        m80 = v46;
    }
    u64 v47 = At<u64>(frame, 0x20);
    u64 v48 = At<u64>((void*)v47, 0x8);
    f32 v49 = At<f32>((void*)v48, 0x1C);
    f32 m125;
    f32 m126;
    f32 m127;
    f32 m124;
    f32 m128;
    if (v49 > 0.0f) {
        u64 v50 = At<u64>(frame, 0x18);
        u64 r5 = Fn_7100B624A0(v50, a3, JUNK_X(2));
        f32 m117;
        f32 m118;
        f32 m119;
        f32 m116;
        f32 m120;
        if ((((u32)r5 >> 0) & 1) != 0) {
            u64 v51 = At<u64>(frame, 0x18);
            new ((frame + 0x2C)) Result(Fn_710028D010(v51, a3));
            u32 v52 = (u32)At<u8>(frame, 0x5C);
            f32 m103;
            f32 m104;
            f32 m105;
            f32 m102;
            f32 m106;
            if (v52 == 0) {
                u64 v53 = At<u64>((void*)m74, 0x0);
                At<u32>(frame, 0x30) = 0x0;
                u64 v54 = At<u64>((void*)v53, 0x38);
                f32 v55 = At<f32>((void*)v54, 0x3C);
                f32 v56 = At<f32>((void*)v54, 0x44);
                f32 t32 = m77 - v55;
                At<f32>(frame, 0x2C) = t32;
                f32 t33 = m79 - v56;
                At<f32>(frame, 0x34) = t33;
                f32 r7 = Fn_SafeNormalize73A394((frame + 0x2C));
                u64 v57 = At<u64>((void*)v47, 0x8);
                f32 v58 = At<f32>((void*)v57, 0x1C);
                f32 t34 = v58 + v58;
                f32 m82;
                f32 m83;
                f32 m84;
                f32 m85;
                if (!(r7 > t34)) {
                    m82 = m77;
                    m83 = m78;
                    m84 = m79;
                    m85 = t34;
                } else {
                    f32 v59 = At<f32>(frame, 0x2C);
                    f32 v60 = At<f32>(frame, 0x30);
                    f32 t35 = v58 * v60;
                    f32 v61 = At<f32>(frame, 0x34);
                    f32 t36 = v58 * v59;
                    f32 t37 = m78 - t35;
                    f32 t38 = m77 - t36;
                    f32 t39 = v58 * v61;
                    f32 t40 = m79 - t39;
                    m82 = t38;
                    m83 = t37;
                    m84 = t40;
                    m85 = v60;
                }
                m103 = m82;
                m104 = m83;
                m105 = m84;
                m102 = v58;
                m106 = m85;
            } else {
                u64 v62 = At<u64>((void*)m74, 0x0);
                f32 v63 = At<f32>(frame, 0x34);
                f32 v64 = At<f32>(frame, 0x54);
                u64 v65 = At<u64>((void*)v62, 0x38);
                f32 v66 = At<f32>((void*)v65, 0x8);
                f32 v67 = At<f32>((void*)v65, 0x28);
                f32 t41 = v64 * v67;
                f32 t42 = __builtin_elementwise_fma(v63, v66, t41);
                f32 m95;
                f32 m96;
                f32 m97;
                f32 m94;
                f32 m98;
                if (!(t42 < 0.0f)) {
                    u64 v68 = At<u64>((void*)m74, 0x0);
                    At<u32>(frame, 0x30) = 0x0;
                    u64 v69 = At<u64>((void*)v68, 0x38);
                    f32 v70 = At<f32>((void*)v69, 0x3C);
                    f32 v71 = At<f32>((void*)v69, 0x44);
                    f32 t43 = m77 - v70;
                    At<f32>(frame, 0x2C) = t43;
                    f32 t44 = m79 - v71;
                    At<f32>(frame, 0x34) = t44;
                    f32 r8 = Fn_SafeNormalize73A394((frame + 0x2C));
                    u64 v72 = At<u64>((void*)v47, 0x8);
                    f32 v73 = At<f32>((void*)v72, 0x1C);
                    f32 t45 = v73 + v73;
                    f32 m88;
                    f32 m89;
                    f32 m90;
                    f32 m91;
                    if (!(r8 > t45)) {
                        m88 = m77;
                        m89 = m78;
                        m90 = m79;
                        m91 = t45;
                    } else {
                        f32 v74 = At<f32>(frame, 0x2C);
                        f32 v75 = At<f32>(frame, 0x30);
                        f32 t46 = v73 * v75;
                        f32 v76 = At<f32>(frame, 0x34);
                        f32 t47 = v73 * v74;
                        f32 t48 = m78 - t46;
                        f32 t49 = m77 - t47;
                        f32 t50 = v73 * v76;
                        f32 t51 = m79 - t50;
                        m88 = t49;
                        m89 = t48;
                        m90 = t51;
                        m91 = v75;
                    }
                    m95 = m88;
                    m96 = m89;
                    m97 = m90;
                    m94 = v73;
                    m98 = m91;
                } else {
                    m95 = m77;
                    m96 = m78;
                    m97 = m79;
                    m94 = v64;
                    m98 = v66;
                }
                m103 = m95;
                m104 = m96;
                m105 = m97;
                m102 = m94;
                m106 = m98;
            }
            m117 = m103;
            m118 = m104;
            m119 = m105;
            m116 = m102;
            m120 = m106;
        } else {
            u64 v77 = At<u64>((void*)m74, 0x0);
            At<u32>(frame, 0x30) = 0x0;
            u64 v78 = At<u64>((void*)v77, 0x38);
            f32 v79 = At<f32>((void*)v78, 0x3C);
            f32 v80 = At<f32>((void*)v78, 0x44);
            f32 t52 = m77 - v79;
            At<f32>(frame, 0x2C) = t52;
            f32 t53 = m79 - v80;
            At<f32>(frame, 0x34) = t53;
            f32 r9 = Fn_SafeNormalize73A394((frame + 0x2C));
            u64 v81 = At<u64>((void*)v47, 0x8);
            f32 v82 = At<f32>((void*)v81, 0x1C);
            f32 t54 = v82 + v82;
            f32 m110;
            f32 m111;
            f32 m112;
            f32 m113;
            if (!(r9 > t54)) {
                m110 = m77;
                m111 = m78;
                m112 = m79;
                m113 = t54;
            } else {
                f32 v83 = At<f32>(frame, 0x2C);
                f32 v84 = At<f32>(frame, 0x30);
                f32 t55 = v82 * v84;
                f32 v85 = At<f32>(frame, 0x34);
                f32 t56 = v82 * v83;
                f32 t57 = m78 - t55;
                f32 t58 = m77 - t56;
                f32 t59 = v82 * v85;
                f32 t60 = m79 - t59;
                m110 = t58;
                m111 = t57;
                m112 = t60;
                m113 = v84;
            }
            m117 = m110;
            m118 = m111;
            m119 = m112;
            m116 = v82;
            m120 = m113;
        }
        m125 = m117;
        m126 = m118;
        m127 = m119;
        m124 = m116;
        m128 = m120;
    } else {
        m125 = m77;
        m126 = m78;
        m127 = m79;
        m124 = m76;
        m128 = m80;
    }
    ret.mUnk00 = m125;
    ret.mUnk04 = m126;
    ret.mUnk08 = m127;
    ret.mUnk0C = t20;
    ret.mUnk10 = t25;
    ret.mUnk14 = t24;
    ret.mUnk24 = 0x1;
    ret.mUnk18 = 0x0;
    ret.mUnk20 = 0x0;
    return ret;
}
