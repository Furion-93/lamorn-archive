// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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
u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Result Fn_71008C5A88(void*, void*) __asm__("Fn_71008C5A88");
u64 Fn_710091ABDC(u64, void*) __asm__("Fn_710091ABDC");
Floats4f Fn_memcpy(u64, void*, u32) __asm__("memcpy");

struct Obj1215EA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC0];
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
};

u64 Fn_7101215EA4(Obj1215EA4* self, u8* a1) __asm__("Fn_7101215EA4");

// 0x7101215EA4
u64 Fn_7101215EA4(Obj1215EA4* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk58;
    u64 m352;
    if ((u32)(v0 + 0x1u) == 0) {
        m352 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m349;
        if (v1 == 0) {
            m349 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m346;
            if (v2 != v0) {
                m346 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m343;
                if (t3 != 0x2u) {
                    m343 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m339;
                    if (v4 == 0) {
                        m339 = (u64)(u64)self;
                    } else {
                        new ((frame + 0x0)) Result(Fn_71008C5A88(self, a1));
                        u64 v5 = At<u64>((void*)v4, 0x38);
                        f32 v6 = At<f32>(frame, 0x0);
                        f32 v7 = At<f32>((void*)v5, 0x0);
                        f32 t4 = __builtin_fabsf(v6 - v7);
                        if (!(t4 < 1.1920928955078125e-07f)) {
                            Floats4f r1 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                            f32 v8 = At<f32>(frame, 0xC);
                            f32 v9 = At<f32>(frame, 0x1C);
                            f32 v10 = At<f32>(frame, 0x2C);
                            u64 v11 = At<u64>((void*)v4, 0x38);
                            At<f32>((void*)v11, 0x3C) = v8;
                            At<f32>((void*)v11, 0x40) = v9;
                            At<f32>((void*)v11, 0x44) = v10;
                            u64 v12 = At<u64>((void*)v4, 0x178);
                            if (!(v12 == 0)) {
                                f32 l0 = v8;
                                f32 l1 = v9;
                                f32 l2 = v10;
                                f32 l3 = r1.f3;
                                u64 l4 = v12;
                                for (;;) {
                                    u64 v13 = At<u64>((void*)l4, 0x18);
                                    u64 v14 = At<u64>((void*)l4, 0x20);
                                    u64 v15 = At<u64>((void*)l4, 0x28);
                                    u64 t5 = (u64)(v13 + (u64)((s64)v15 >> 1));
                                    u64 m0;
                                    if ((((u32)v15 >> 0) & 1) == 0) {
                                        m0 = v14;
                                    } else {
                                        u64 v16 = At<u64>((void*)t5, 0x0);
                                        u64 t6 = (u64)((u8*)v16) + v14;
                                        u64 v17 = At<u64>((void*)t6, 0x0);
                                        m0 = v17;
                                    }
                                    u64 v18 = At<u64>((void*)l4, 0x10);
                                    Floats4f r2 = ((Floats4f (*)(u64, u64, f32, f32, f32))m0)(t5, v4, l0, l1, l2);
                                    if (v18 != 0) {
                                        f32 nl0 = r2.f0;
                                        f32 nl1 = r2.f1;
                                        f32 nl2 = r2.f2;
                                        f32 nl3 = r2.f3;
                                        u64 nl4 = v18;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            f32 v19 = At<f32>(frame, 0x4);
                            f32 v20 = At<f32>((void*)v5, 0x4);
                            f32 t7 = __builtin_fabsf(v19 - v20);
                            if (!(t7 < 1.1920928955078125e-07f)) {
                                Floats4f r3 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                f32 v21 = At<f32>(frame, 0xC);
                                f32 v22 = At<f32>(frame, 0x1C);
                                f32 v23 = At<f32>(frame, 0x2C);
                                u64 v24 = At<u64>((void*)v4, 0x38);
                                At<f32>((void*)v24, 0x3C) = v21;
                                At<f32>((void*)v24, 0x40) = v22;
                                At<f32>((void*)v24, 0x44) = v23;
                                u64 v25 = At<u64>((void*)v4, 0x178);
                                if (!(v25 == 0)) {
                                    f32 l5 = v21;
                                    f32 l6 = v22;
                                    f32 l7 = v23;
                                    f32 l8 = r3.f3;
                                    u64 l9 = v25;
                                    for (;;) {
                                        u64 v26 = At<u64>((void*)l9, 0x18);
                                        u64 v27 = At<u64>((void*)l9, 0x20);
                                        u64 v28 = At<u64>((void*)l9, 0x28);
                                        u64 t8 = (u64)(v26 + (u64)((s64)v28 >> 1));
                                        u64 m16;
                                        if ((((u32)v28 >> 0) & 1) == 0) {
                                            m16 = v27;
                                        } else {
                                            u64 v29 = At<u64>((void*)t8, 0x0);
                                            u64 t9 = (u64)((u8*)v29) + v27;
                                            u64 v30 = At<u64>((void*)t9, 0x0);
                                            m16 = v30;
                                        }
                                        u64 v31 = At<u64>((void*)l9, 0x10);
                                        Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32))m16)(t8, v4, l5, l6, l7);
                                        if (v31 != 0) {
                                            f32 nl5 = r4.f0;
                                            f32 nl6 = r4.f1;
                                            f32 nl7 = r4.f2;
                                            f32 nl8 = r4.f3;
                                            u64 nl9 = v31;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                f32 v32 = At<f32>(frame, 0x8);
                                f32 v33 = At<f32>((void*)v5, 0x8);
                                f32 t10 = __builtin_fabsf(v32 - v33);
                                if (!(t10 < 1.1920928955078125e-07f)) {
                                    Floats4f r5 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                    f32 v34 = At<f32>(frame, 0xC);
                                    f32 v35 = At<f32>(frame, 0x1C);
                                    f32 v36 = At<f32>(frame, 0x2C);
                                    u64 v37 = At<u64>((void*)v4, 0x38);
                                    At<f32>((void*)v37, 0x3C) = v34;
                                    At<f32>((void*)v37, 0x40) = v35;
                                    At<f32>((void*)v37, 0x44) = v36;
                                    u64 v38 = At<u64>((void*)v4, 0x178);
                                    if (!(v38 == 0)) {
                                        f32 l10 = v34;
                                        f32 l11 = v35;
                                        f32 l12 = v36;
                                        f32 l13 = r5.f3;
                                        u64 l14 = v38;
                                        for (;;) {
                                            u64 v39 = At<u64>((void*)l14, 0x18);
                                            u64 v40 = At<u64>((void*)l14, 0x20);
                                            u64 v41 = At<u64>((void*)l14, 0x28);
                                            u64 t11 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                            u64 m32;
                                            if ((((u32)v41 >> 0) & 1) == 0) {
                                                m32 = v40;
                                            } else {
                                                u64 v42 = At<u64>((void*)t11, 0x0);
                                                u64 t12 = (u64)((u8*)v42) + v40;
                                                u64 v43 = At<u64>((void*)t12, 0x0);
                                                m32 = v43;
                                            }
                                            u64 v44 = At<u64>((void*)l14, 0x10);
                                            Floats4f r6 = ((Floats4f (*)(u64, u64, f32, f32, f32))m32)(t11, v4, l10, l11, l12);
                                            if (v44 != 0) {
                                                f32 nl10 = r6.f0;
                                                f32 nl11 = r6.f1;
                                                f32 nl12 = r6.f2;
                                                f32 nl13 = r6.f3;
                                                u64 nl14 = v44;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    f32 v45 = At<f32>(frame, 0xC);
                                    f32 v46 = At<f32>((void*)v5, 0xC);
                                    f32 t13 = __builtin_fabsf(v45 - v46);
                                    if (!(t13 < 1.1920928955078125e-07f)) {
                                        Floats4f r7 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                        f32 v47 = At<f32>(frame, 0xC);
                                        f32 v48 = At<f32>(frame, 0x1C);
                                        f32 v49 = At<f32>(frame, 0x2C);
                                        u64 v50 = At<u64>((void*)v4, 0x38);
                                        At<f32>((void*)v50, 0x3C) = v47;
                                        At<f32>((void*)v50, 0x40) = v48;
                                        At<f32>((void*)v50, 0x44) = v49;
                                        u64 v51 = At<u64>((void*)v4, 0x178);
                                        if (!(v51 == 0)) {
                                            f32 l15 = v47;
                                            f32 l16 = v48;
                                            f32 l17 = v49;
                                            f32 l18 = r7.f3;
                                            u64 l19 = v51;
                                            for (;;) {
                                                u64 v52 = At<u64>((void*)l19, 0x18);
                                                u64 v53 = At<u64>((void*)l19, 0x20);
                                                u64 v54 = At<u64>((void*)l19, 0x28);
                                                u64 t14 = (u64)(v52 + (u64)((s64)v54 >> 1));
                                                u64 m48;
                                                if ((((u32)v54 >> 0) & 1) == 0) {
                                                    m48 = v53;
                                                } else {
                                                    u64 v55 = At<u64>((void*)t14, 0x0);
                                                    u64 t15 = (u64)((u8*)v55) + v53;
                                                    u64 v56 = At<u64>((void*)t15, 0x0);
                                                    m48 = v56;
                                                }
                                                u64 v57 = At<u64>((void*)l19, 0x10);
                                                Floats4f r8 = ((Floats4f (*)(u64, u64, f32, f32, f32))m48)(t14, v4, l15, l16, l17);
                                                if (v57 != 0) {
                                                    f32 nl15 = r8.f0;
                                                    f32 nl16 = r8.f1;
                                                    f32 nl17 = r8.f2;
                                                    f32 nl18 = r8.f3;
                                                    u64 nl19 = v57;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        f32 v58 = At<f32>(frame, 0x10);
                                        f32 v59 = At<f32>((void*)v5, 0x10);
                                        f32 t16 = __builtin_fabsf(v58 - v59);
                                        if (!(t16 < 1.1920928955078125e-07f)) {
                                            Floats4f r9 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                            f32 v60 = At<f32>(frame, 0xC);
                                            f32 v61 = At<f32>(frame, 0x1C);
                                            f32 v62 = At<f32>(frame, 0x2C);
                                            u64 v63 = At<u64>((void*)v4, 0x38);
                                            At<f32>((void*)v63, 0x3C) = v60;
                                            At<f32>((void*)v63, 0x40) = v61;
                                            At<f32>((void*)v63, 0x44) = v62;
                                            u64 v64 = At<u64>((void*)v4, 0x178);
                                            if (!(v64 == 0)) {
                                                f32 l20 = v60;
                                                f32 l21 = v61;
                                                f32 l22 = v62;
                                                f32 l23 = r9.f3;
                                                u64 l24 = v64;
                                                for (;;) {
                                                    u64 v65 = At<u64>((void*)l24, 0x18);
                                                    u64 v66 = At<u64>((void*)l24, 0x20);
                                                    u64 v67 = At<u64>((void*)l24, 0x28);
                                                    u64 t17 = (u64)(v65 + (u64)((s64)v67 >> 1));
                                                    u64 m64;
                                                    if ((((u32)v67 >> 0) & 1) == 0) {
                                                        m64 = v66;
                                                    } else {
                                                        u64 v68 = At<u64>((void*)t17, 0x0);
                                                        u64 t18 = (u64)((u8*)v68) + v66;
                                                        u64 v69 = At<u64>((void*)t18, 0x0);
                                                        m64 = v69;
                                                    }
                                                    u64 v70 = At<u64>((void*)l24, 0x10);
                                                    Floats4f r10 = ((Floats4f (*)(u64, u64, f32, f32, f32))m64)(t17, v4, l20, l21, l22);
                                                    if (v70 != 0) {
                                                        f32 nl20 = r10.f0;
                                                        f32 nl21 = r10.f1;
                                                        f32 nl22 = r10.f2;
                                                        f32 nl23 = r10.f3;
                                                        u64 nl24 = v70;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 v71 = At<f32>(frame, 0x14);
                                            f32 v72 = At<f32>((void*)v5, 0x14);
                                            f32 t19 = __builtin_fabsf(v71 - v72);
                                            if (!(t19 < 1.1920928955078125e-07f)) {
                                                Floats4f r11 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                f32 v73 = At<f32>(frame, 0xC);
                                                f32 v74 = At<f32>(frame, 0x1C);
                                                f32 v75 = At<f32>(frame, 0x2C);
                                                u64 v76 = At<u64>((void*)v4, 0x38);
                                                At<f32>((void*)v76, 0x3C) = v73;
                                                At<f32>((void*)v76, 0x40) = v74;
                                                At<f32>((void*)v76, 0x44) = v75;
                                                u64 v77 = At<u64>((void*)v4, 0x178);
                                                if (!(v77 == 0)) {
                                                    f32 l25 = v73;
                                                    f32 l26 = v74;
                                                    f32 l27 = v75;
                                                    f32 l28 = r11.f3;
                                                    u64 l29 = v77;
                                                    for (;;) {
                                                        u64 v78 = At<u64>((void*)l29, 0x18);
                                                        u64 v79 = At<u64>((void*)l29, 0x20);
                                                        u64 v80 = At<u64>((void*)l29, 0x28);
                                                        u64 t20 = (u64)(v78 + (u64)((s64)v80 >> 1));
                                                        u64 m80;
                                                        if ((((u32)v80 >> 0) & 1) == 0) {
                                                            m80 = v79;
                                                        } else {
                                                            u64 v81 = At<u64>((void*)t20, 0x0);
                                                            u64 t21 = (u64)((u8*)v81) + v79;
                                                            u64 v82 = At<u64>((void*)t21, 0x0);
                                                            m80 = v82;
                                                        }
                                                        u64 v83 = At<u64>((void*)l29, 0x10);
                                                        Floats4f r12 = ((Floats4f (*)(u64, u64, f32, f32, f32))m80)(t20, v4, l25, l26, l27);
                                                        if (v83 != 0) {
                                                            f32 nl25 = r12.f0;
                                                            f32 nl26 = r12.f1;
                                                            f32 nl27 = r12.f2;
                                                            f32 nl28 = r12.f3;
                                                            u64 nl29 = v83;
                                                            l25 = nl25;
                                                            l26 = nl26;
                                                            l27 = nl27;
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                f32 v84 = At<f32>(frame, 0x18);
                                                f32 v85 = At<f32>((void*)v5, 0x18);
                                                f32 t22 = __builtin_fabsf(v84 - v85);
                                                if (!(t22 < 1.1920928955078125e-07f)) {
                                                    Floats4f r13 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                    f32 v86 = At<f32>(frame, 0xC);
                                                    f32 v87 = At<f32>(frame, 0x1C);
                                                    f32 v88 = At<f32>(frame, 0x2C);
                                                    u64 v89 = At<u64>((void*)v4, 0x38);
                                                    At<f32>((void*)v89, 0x3C) = v86;
                                                    At<f32>((void*)v89, 0x40) = v87;
                                                    At<f32>((void*)v89, 0x44) = v88;
                                                    u64 v90 = At<u64>((void*)v4, 0x178);
                                                    if (!(v90 == 0)) {
                                                        f32 l30 = v86;
                                                        f32 l31 = v87;
                                                        f32 l32 = v88;
                                                        f32 l33 = r13.f3;
                                                        u64 l34 = v90;
                                                        for (;;) {
                                                            u64 v91 = At<u64>((void*)l34, 0x18);
                                                            u64 v92 = At<u64>((void*)l34, 0x20);
                                                            u64 v93 = At<u64>((void*)l34, 0x28);
                                                            u64 t23 = (u64)(v91 + (u64)((s64)v93 >> 1));
                                                            u64 m96;
                                                            if ((((u32)v93 >> 0) & 1) == 0) {
                                                                m96 = v92;
                                                            } else {
                                                                u64 v94 = At<u64>((void*)t23, 0x0);
                                                                u64 t24 = (u64)((u8*)v94) + v92;
                                                                u64 v95 = At<u64>((void*)t24, 0x0);
                                                                m96 = v95;
                                                            }
                                                            u64 v96 = At<u64>((void*)l34, 0x10);
                                                            Floats4f r14 = ((Floats4f (*)(u64, u64, f32, f32, f32))m96)(t23, v4, l30, l31, l32);
                                                            if (v96 != 0) {
                                                                f32 nl30 = r14.f0;
                                                                f32 nl31 = r14.f1;
                                                                f32 nl32 = r14.f2;
                                                                f32 nl33 = r14.f3;
                                                                u64 nl34 = v96;
                                                                l30 = nl30;
                                                                l31 = nl31;
                                                                l32 = nl32;
                                                                l33 = nl33;
                                                                l34 = nl34;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    f32 v97 = At<f32>(frame, 0x1C);
                                                    f32 v98 = At<f32>((void*)v5, 0x1C);
                                                    f32 t25 = __builtin_fabsf(v97 - v98);
                                                    if (!(t25 < 1.1920928955078125e-07f)) {
                                                        Floats4f r15 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                        f32 v99 = At<f32>(frame, 0xC);
                                                        f32 v100 = At<f32>(frame, 0x1C);
                                                        f32 v101 = At<f32>(frame, 0x2C);
                                                        u64 v102 = At<u64>((void*)v4, 0x38);
                                                        At<f32>((void*)v102, 0x3C) = v99;
                                                        At<f32>((void*)v102, 0x40) = v100;
                                                        At<f32>((void*)v102, 0x44) = v101;
                                                        u64 v103 = At<u64>((void*)v4, 0x178);
                                                        if (!(v103 == 0)) {
                                                            f32 l35 = v99;
                                                            f32 l36 = v100;
                                                            f32 l37 = v101;
                                                            f32 l38 = r15.f3;
                                                            u64 l39 = v103;
                                                            for (;;) {
                                                                u64 v104 = At<u64>((void*)l39, 0x18);
                                                                u64 v105 = At<u64>((void*)l39, 0x20);
                                                                u64 v106 = At<u64>((void*)l39, 0x28);
                                                                u64 t26 = (u64)(v104 + (u64)((s64)v106 >> 1));
                                                                u64 m112;
                                                                if ((((u32)v106 >> 0) & 1) == 0) {
                                                                    m112 = v105;
                                                                } else {
                                                                    u64 v107 = At<u64>((void*)t26, 0x0);
                                                                    u64 t27 = (u64)((u8*)v107) + v105;
                                                                    u64 v108 = At<u64>((void*)t27, 0x0);
                                                                    m112 = v108;
                                                                }
                                                                u64 v109 = At<u64>((void*)l39, 0x10);
                                                                Floats4f r16 = ((Floats4f (*)(u64, u64, f32, f32, f32))m112)(t26, v4, l35, l36, l37);
                                                                if (v109 != 0) {
                                                                    f32 nl35 = r16.f0;
                                                                    f32 nl36 = r16.f1;
                                                                    f32 nl37 = r16.f2;
                                                                    f32 nl38 = r16.f3;
                                                                    u64 nl39 = v109;
                                                                    l35 = nl35;
                                                                    l36 = nl36;
                                                                    l37 = nl37;
                                                                    l38 = nl38;
                                                                    l39 = nl39;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        f32 v110 = At<f32>(frame, 0x20);
                                                        f32 v111 = At<f32>((void*)v5, 0x20);
                                                        f32 t28 = __builtin_fabsf(v110 - v111);
                                                        if (!(t28 < 1.1920928955078125e-07f)) {
                                                            Floats4f r17 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                            f32 v112 = At<f32>(frame, 0xC);
                                                            f32 v113 = At<f32>(frame, 0x1C);
                                                            f32 v114 = At<f32>(frame, 0x2C);
                                                            u64 v115 = At<u64>((void*)v4, 0x38);
                                                            At<f32>((void*)v115, 0x3C) = v112;
                                                            At<f32>((void*)v115, 0x40) = v113;
                                                            At<f32>((void*)v115, 0x44) = v114;
                                                            u64 v116 = At<u64>((void*)v4, 0x178);
                                                            if (!(v116 == 0)) {
                                                                f32 l40 = v112;
                                                                f32 l41 = v113;
                                                                f32 l42 = v114;
                                                                f32 l43 = r17.f3;
                                                                u64 l44 = v116;
                                                                for (;;) {
                                                                    u64 v117 = At<u64>((void*)l44, 0x18);
                                                                    u64 v118 = At<u64>((void*)l44, 0x20);
                                                                    u64 v119 = At<u64>((void*)l44, 0x28);
                                                                    u64 t29 = (u64)(v117 + (u64)((s64)v119 >> 1));
                                                                    u64 m128;
                                                                    if ((((u32)v119 >> 0) & 1) == 0) {
                                                                        m128 = v118;
                                                                    } else {
                                                                        u64 v120 = At<u64>((void*)t29, 0x0);
                                                                        u64 t30 = (u64)((u8*)v120) + v118;
                                                                        u64 v121 = At<u64>((void*)t30, 0x0);
                                                                        m128 = v121;
                                                                    }
                                                                    u64 v122 = At<u64>((void*)l44, 0x10);
                                                                    Floats4f r18 = ((Floats4f (*)(u64, u64, f32, f32, f32))m128)(t29, v4, l40, l41, l42);
                                                                    if (v122 != 0) {
                                                                        f32 nl40 = r18.f0;
                                                                        f32 nl41 = r18.f1;
                                                                        f32 nl42 = r18.f2;
                                                                        f32 nl43 = r18.f3;
                                                                        u64 nl44 = v122;
                                                                        l40 = nl40;
                                                                        l41 = nl41;
                                                                        l42 = nl42;
                                                                        l43 = nl43;
                                                                        l44 = nl44;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            f32 v123 = At<f32>(frame, 0x24);
                                                            f32 v124 = At<f32>((void*)v5, 0x24);
                                                            f32 t31 = __builtin_fabsf(v123 - v124);
                                                            if (!(t31 < 1.1920928955078125e-07f)) {
                                                                Floats4f r19 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                                f32 v125 = At<f32>(frame, 0xC);
                                                                f32 v126 = At<f32>(frame, 0x1C);
                                                                f32 v127 = At<f32>(frame, 0x2C);
                                                                u64 v128 = At<u64>((void*)v4, 0x38);
                                                                At<f32>((void*)v128, 0x3C) = v125;
                                                                At<f32>((void*)v128, 0x40) = v126;
                                                                At<f32>((void*)v128, 0x44) = v127;
                                                                u64 v129 = At<u64>((void*)v4, 0x178);
                                                                if (!(v129 == 0)) {
                                                                    f32 l45 = v125;
                                                                    f32 l46 = v126;
                                                                    f32 l47 = v127;
                                                                    f32 l48 = r19.f3;
                                                                    u64 l49 = v129;
                                                                    for (;;) {
                                                                        u64 v130 = At<u64>((void*)l49, 0x18);
                                                                        u64 v131 = At<u64>((void*)l49, 0x20);
                                                                        u64 v132 = At<u64>((void*)l49, 0x28);
                                                                        u64 t32 = (u64)(v130 + (u64)((s64)v132 >> 1));
                                                                        u64 m144;
                                                                        if ((((u32)v132 >> 0) & 1) == 0) {
                                                                            m144 = v131;
                                                                        } else {
                                                                            u64 v133 = At<u64>((void*)t32, 0x0);
                                                                            u64 t33 = (u64)((u8*)v133) + v131;
                                                                            u64 v134 = At<u64>((void*)t33, 0x0);
                                                                            m144 = v134;
                                                                        }
                                                                        u64 v135 = At<u64>((void*)l49, 0x10);
                                                                        Floats4f r20 = ((Floats4f (*)(u64, u64, f32, f32, f32))m144)(t32, v4, l45, l46, l47);
                                                                        if (v135 != 0) {
                                                                            f32 nl45 = r20.f0;
                                                                            f32 nl46 = r20.f1;
                                                                            f32 nl47 = r20.f2;
                                                                            f32 nl48 = r20.f3;
                                                                            u64 nl49 = v135;
                                                                            l45 = nl45;
                                                                            l46 = nl46;
                                                                            l47 = nl47;
                                                                            l48 = nl48;
                                                                            l49 = nl49;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                f32 v136 = At<f32>(frame, 0x28);
                                                                f32 v137 = At<f32>((void*)v5, 0x28);
                                                                f32 t34 = __builtin_fabsf(v136 - v137);
                                                                if (!(t34 < 1.1920928955078125e-07f)) {
                                                                    Floats4f r21 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                                    f32 v138 = At<f32>(frame, 0xC);
                                                                    f32 v139 = At<f32>(frame, 0x1C);
                                                                    f32 v140 = At<f32>(frame, 0x2C);
                                                                    u64 v141 = At<u64>((void*)v4, 0x38);
                                                                    At<f32>((void*)v141, 0x3C) = v138;
                                                                    At<f32>((void*)v141, 0x40) = v139;
                                                                    At<f32>((void*)v141, 0x44) = v140;
                                                                    u64 v142 = At<u64>((void*)v4, 0x178);
                                                                    if (!(v142 == 0)) {
                                                                        f32 l50 = v138;
                                                                        f32 l51 = v139;
                                                                        f32 l52 = v140;
                                                                        f32 l53 = r21.f3;
                                                                        u64 l54 = v142;
                                                                        for (;;) {
                                                                            u64 v143 = At<u64>((void*)l54, 0x18);
                                                                            u64 v144 = At<u64>((void*)l54, 0x20);
                                                                            u64 v145 = At<u64>((void*)l54, 0x28);
                                                                            u64 t35 = (u64)(v143 + (u64)((s64)v145 >> 1));
                                                                            u64 m160;
                                                                            if ((((u32)v145 >> 0) & 1) == 0) {
                                                                                m160 = v144;
                                                                            } else {
                                                                                u64 v146 = At<u64>((void*)t35, 0x0);
                                                                                u64 t36 = (u64)((u8*)v146) + v144;
                                                                                u64 v147 = At<u64>((void*)t36, 0x0);
                                                                                m160 = v147;
                                                                            }
                                                                            u64 v148 = At<u64>((void*)l54, 0x10);
                                                                            Floats4f r22 = ((Floats4f (*)(u64, u64, f32, f32, f32))m160)(t35, v4, l50, l51, l52);
                                                                            if (v148 != 0) {
                                                                                f32 nl50 = r22.f0;
                                                                                f32 nl51 = r22.f1;
                                                                                f32 nl52 = r22.f2;
                                                                                f32 nl53 = r22.f3;
                                                                                u64 nl54 = v148;
                                                                                l50 = nl50;
                                                                                l51 = nl51;
                                                                                l52 = nl52;
                                                                                l53 = nl53;
                                                                                l54 = nl54;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    f32 v149 = At<f32>(frame, 0x2C);
                                                                    f32 v150 = At<f32>((void*)v5, 0x2C);
                                                                    f32 t37 = __builtin_fabsf(v149 - v150);
                                                                    if (!(t37 < 1.1920928955078125e-07f)) {
                                                                        Floats4f r23 = Fn_memcpy(v5, (frame + 0x0), 0x30);
                                                                        f32 v151 = At<f32>(frame, 0xC);
                                                                        f32 v152 = At<f32>(frame, 0x1C);
                                                                        f32 v153 = At<f32>(frame, 0x2C);
                                                                        u64 v154 = At<u64>((void*)v4, 0x38);
                                                                        At<f32>((void*)v154, 0x3C) = v151;
                                                                        At<f32>((void*)v154, 0x40) = v152;
                                                                        At<f32>((void*)v154, 0x44) = v153;
                                                                        u64 v155 = At<u64>((void*)v4, 0x178);
                                                                        if (!(v155 == 0)) {
                                                                            f32 l55 = v151;
                                                                            f32 l56 = v152;
                                                                            f32 l57 = v153;
                                                                            f32 l58 = r23.f3;
                                                                            u64 l59 = v155;
                                                                            for (;;) {
                                                                                u64 v156 = At<u64>((void*)l59, 0x18);
                                                                                u64 v157 = At<u64>((void*)l59, 0x20);
                                                                                u64 v158 = At<u64>((void*)l59, 0x28);
                                                                                u64 t38 = (u64)(v156 + (u64)((s64)v158 >> 1));
                                                                                u64 m176;
                                                                                if ((((u32)v158 >> 0) & 1) == 0) {
                                                                                    m176 = v157;
                                                                                } else {
                                                                                    u64 v159 = At<u64>((void*)t38, 0x0);
                                                                                    u64 t39 = (u64)((u8*)v159) + v157;
                                                                                    u64 v160 = At<u64>((void*)t39, 0x0);
                                                                                    m176 = v160;
                                                                                }
                                                                                u64 v161 = At<u64>((void*)l59, 0x10);
                                                                                Floats4f r24 = ((Floats4f (*)(u64, u64, f32, f32, f32))m176)(t38, v4, l55, l56, l57);
                                                                                if (v161 != 0) {
                                                                                    f32 nl55 = r24.f0;
                                                                                    f32 nl56 = r24.f1;
                                                                                    f32 nl57 = r24.f2;
                                                                                    f32 nl58 = r24.f3;
                                                                                    u64 nl59 = v161;
                                                                                    l55 = nl55;
                                                                                    l56 = nl56;
                                                                                    l57 = nl57;
                                                                                    l58 = nl58;
                                                                                    l59 = nl59;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        u64 r25 = Fn_710091ABDC(v4, a1);
                        u64 m335;
                        if (r25 == 0) {
                            m335 = r25;
                        } else {
                            u64 v162 = At<u64>((void*)v4, 0xF0);
                            u64 v163 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                            u64 m225;
                            if ((u32)v163 == 0) {
                                u64 t40 = (u64)(v162 + (v163 << 2));
                                u64 m216;
                                if (v162 == t40) {
                                    m216 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v164 = At<u64>((void*)v4, 0xB0);
                                    u64 t41 = (u64)(v162 - v162);
                                    u64 t42 = (u64)(v164 + t41);
                                    m216 = t42;
                                }
                                m225 = m216;
                            } else {
                                u64 t43 = (u64)(v163 << 2);
                                u64 m219;
                                u64 l60 = v162;
                                u64 l61 = t43;
                                for (;;) {
                                    u32 v165 = At<u32>((void*)l60, 0x0);
                                    if (v165 == 0x21C57D2Bu) {
                                        u64 t44 = (u64)&((f32*)(v162))[v163];
                                        if (l60 == t44) {
                                            m219 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v166 = At<u64>((void*)v4, 0xB0);
                                            u64 t45 = (u64)(l60 - v162);
                                            u64 t46 = (u64)(v166 + t45);
                                            m219 = t46;
                                            break;
                                        }
                                    } else {
                                        u64 t47 = (u64)(l61 - 0x4ull);
                                        if (l61 != 0x4ull) {
                                            u64 nl60 = (u64)((u64)l60 + 0x4);
                                            u64 nl61 = t47;
                                            l60 = nl60;
                                            l61 = nl61;
                                            continue;
                                        } else {
                                            m219 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m225 = m219;
                            }
                            u32 v167 = At<u32>((void*)m225, 0x0);
                            u64 m331;
                            if ((u32)(v167 + 0x1u) == 0) {
                                m331 = r25;
                            } else {
                                u64 t48 = (u64)((u64)v167 & 0x1FFFFull);
                                u64 t50 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t48];
                                u64 v168 = At<u64>((void*)t50, 0x0);
                                u64 m327;
                                if (v168 == 0) {
                                    m327 = r25;
                                } else {
                                    u32 v169 = At<u32>((void*)v168, 0x18);
                                    u64 m323;
                                    if (v169 != v167) {
                                        m323 = r25;
                                    } else {
                                        u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
                                        u32 t51 = (u32)(v170 & 0x6u);
                                        u64 m319;
                                        if (t51 != 0x2u) {
                                            m319 = r25;
                                        } else {
                                            u64 v171 = At<u64>((void*)v168, 0x0);
                                            u64 v172 = At<u64>((void*)v171, 0x10);
                                            u64 r26 = ((u64 (*)(u64))v172)(v168);
                                            u64 m315;
                                            if ((u32)r26 != 0x21C57D2Bu) {
                                                m315 = r26;
                                            } else {
                                                u64 t52 = (u64)(a1) + 0x6F02B8ull;
                                                u64 v173 = At<u64>((void*)t52, 0x0);
                                                u64 m307;
                                                if (v173 == 0) {
                                                    m307 = r26;
                                                } else {
                                                    u32 v174 = At<u32>((void*)v168, 0x140);
                                                    u64 m299;
                                                    if ((u32)(v174 + 0x1u) == 0) {
                                                        m299 = r26;
                                                    } else {
                                                        u64 t53 = (u64)((u64)v174 & 0x7FFull);
                                                        u64 t54 = (u64)&((u64*)(v173))[t53];
                                                        u64 v175 = At<u64>((void*)t54, 0x10);
                                                        u64 m291;
                                                        if (v175 == 0) {
                                                            m291 = v175;
                                                        } else {
                                                            u32 v176 = At<u32>((void*)v175, 0x0);
                                                            u64 m283;
                                                            if (v176 != v174) {
                                                                m283 = v175;
                                                            } else {
                                                                u64 r27 = Fn_7100092874(v175, (frame + 0x0), 0x0);
                                                                u64 v177 = self->mUnk20;
                                                                u64 v178 = At<u64>((void*)v177, 0xF0);
                                                                u64 v179 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                                                                u64 m240;
                                                                if ((u32)v179 == 0) {
                                                                    u64 t55 = (u64)(v178 + (v179 << 2));
                                                                    u64 m229;
                                                                    if ((u8*)v178 == (u8*)t55) {
                                                                        m229 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    } else {
                                                                        u64 v180 = At<u64>((void*)v177, 0xB0);
                                                                        u64 t56 = (u64)(v178 - v178);
                                                                        u64 t57 = (u64)(v180 + t56);
                                                                        m229 = t57;
                                                                    }
                                                                    m240 = m229;
                                                                } else {
                                                                    u64 t58 = (u64)(v179 << 2);
                                                                    u64 m233;
                                                                    u64 l62 = v178;
                                                                    u64 l63 = t58;
                                                                    for (;;) {
                                                                        u32 v181 = At<u32>((void*)l62, 0x0);
                                                                        if (v181 == 0x97EE0FEAu) {
                                                                            u64 t59 = (u64)(v178 + (v179 << 2));
                                                                            if (l62 == t59) {
                                                                                m233 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                break;
                                                                            } else {
                                                                                u64 v182 = At<u64>((void*)v177, 0xB0);
                                                                                u64 t60 = (u64)(l62 - v178);
                                                                                u64 t61 = (u64)(v182 + t60);
                                                                                m233 = t61;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u64 t62 = (u64)(l63 - 0x4ull);
                                                                            if (l63 != 0x4ull) {
                                                                                u64 nl62 = (u64)((u64)l62 + 0x4);
                                                                                u64 nl63 = t62;
                                                                                l62 = nl62;
                                                                                l63 = nl63;
                                                                                continue;
                                                                            } else {
                                                                                m233 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m240 = m233;
                                                                }
                                                                u32 v183 = At<u32>((void*)m240, 0x0);
                                                                u64 m276;
                                                                if ((u32)(v183 + 0x1u) == 0) {
                                                                    m276 = r27;
                                                                } else {
                                                                    u64 t63 = (u64)((u64)v183 & 0x1FFFFull);
                                                                    u64 t65 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
                                                                    u64 v184 = At<u64>((void*)t65, 0x0);
                                                                    u64 m270;
                                                                    if (v184 == 0) {
                                                                        m270 = r27;
                                                                    } else {
                                                                        u32 v185 = At<u32>((void*)v184, 0x18);
                                                                        u64 m264;
                                                                        if (v185 != v183) {
                                                                            m264 = r27;
                                                                        } else {
                                                                            u32 v186 = (u32)At<u8>((void*)v184, 0x1C);
                                                                            u32 t66 = (u32)(v186 & 0x6u);
                                                                            u64 m258;
                                                                            if (t66 != 0x2u) {
                                                                                m258 = r27;
                                                                            } else {
                                                                                u64 v187 = At<u64>((void*)v184, 0x0);
                                                                                u64 v188 = At<u64>((void*)v187, 0x10);
                                                                                u64 r28 = ((u64 (*)(u64))v188)(v184);
                                                                                u64 m252;
                                                                                if ((u32)r28 != 0x97EE0FEAu) {
                                                                                    m252 = r28;
                                                                                } else {
                                                                                    u64 v189 = At<u64>((void*)v184, 0x0);
                                                                                    u64 v190 = At<u64>((void*)v189, 0x10);
                                                                                    u64 r29 = ((u64 (*)(u64))v190)(v184);
                                                                                    if (!((u32)r29 != 0x97EE0FEAu)) {
                                                                                        f32 v191 = self->mUnk11C;
                                                                                        f32 t67 = v191 * -6.0f;
                                                                                        f32 v192 = self->mUnk120;
                                                                                        f32 t68 = v192 * -6.0f;
                                                                                        f32 v193 = self->mUnk124;
                                                                                        f32 t69 = v193 * -6.0f;
                                                                                        At<f32>((void*)r25, 0xC0) = t67;
                                                                                        At<f32>((void*)r25, 0xC4) = t68;
                                                                                        At<f32>((void*)r25, 0xC8) = t69;
                                                                                        if (!(!(t68 < 1.0f))) {
                                                                                            At<u32>((void*)r25, 0xC4) = 0x3F800000;
                                                                                        }
                                                                                    }
                                                                                    m252 = r29;
                                                                                }
                                                                                m258 = m252;
                                                                            }
                                                                            m264 = m258;
                                                                        }
                                                                        m270 = m264;
                                                                    }
                                                                    m276 = m270;
                                                                }
                                                                m283 = m276;
                                                            }
                                                            m291 = m283;
                                                        }
                                                        m299 = m291;
                                                    }
                                                    m307 = m299;
                                                }
                                                m315 = m307;
                                            }
                                            m319 = m315;
                                        }
                                        m323 = m319;
                                    }
                                    m327 = m323;
                                }
                                m331 = m327;
                            }
                            m335 = m331;
                        }
                        m339 = m335;
                    }
                    m343 = m339;
                }
                m346 = m343;
            }
            m349 = m346;
        }
        m352 = m349;
    }
    return m352;
}
