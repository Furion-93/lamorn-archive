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
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjCD3184 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x60];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
};

u64 InitCD3184(ObjCD3184* self, u8* a1);

// 0x7100CD3184
u64 InitCD3184(ObjCD3184* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnkF0;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (!(v4 == 0)) {
                        u32 v5 = self->mUnkF4;
                        if (!((u32)(v5 + 0x1u) == 0)) {
                            u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v6 = At<u64>((void*)t6, 0x0);
                            if (!(v6 == 0)) {
                                u32 v7 = At<u32>((void*)v6, 0x18);
                                if (!(v7 != v5)) {
                                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                    u32 t7 = (u32)(v8 & 0x6u);
                                    if (!(t7 != 0x2u)) {
                                        u64 v9 = At<u64>((void*)v6, 0x20);
                                        if (!(v9 == 0)) {
                                            u64 v10 = self->mUnk20;
                                            u64 v11 = At<u64>((void*)v10, 0xF0);
                                            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
                                            u64 m11;
                                            if ((u32)v12 == 0) {
                                                u64 t8 = (u64)(v11 + (v12 << 2));
                                                u64 m0;
                                                if (v11 == t8) {
                                                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v13 = At<u64>((void*)v10, 0xB0);
                                                    u64 t9 = (u64)(v11 - v11);
                                                    u64 t10 = (u64)(v13 + t9);
                                                    m0 = t10;
                                                }
                                                m11 = m0;
                                            } else {
                                                u64 t11 = (u64)(v12 << 2);
                                                u64 m4;
                                                u64 l0 = v11;
                                                u64 l1 = t11;
                                                for (;;) {
                                                    u32 v14 = At<u32>((void*)l0, 0x0);
                                                    if (v14 == 0xE7D5ED8Bu) {
                                                        u64 t12 = (u64)&((f32*)(v11))[v12];
                                                        if (l0 == t12) {
                                                            m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                                                            break;
                                                        } else {
                                                            u64 v15 = At<u64>((void*)v10, 0xB0);
                                                            u64 t13 = (u64)(l0 - v11);
                                                            u64 t14 = (u64)(v15 + t13);
                                                            m4 = t14;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t15 = (u64)(l1 - 0x4ull);
                                                        if (l1 != 0x4ull) {
                                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                                            u64 nl1 = t15;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            continue;
                                                        } else {
                                                            m4 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m11 = m4;
                                            }
                                            u32 v16 = At<u32>((void*)m11, 0x0);
                                            if (!((u32)(v16 + 0x1u) == 0)) {
                                                u64 t16 = (u64)((u64)v16 & 0x1FFFFull);
                                                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                                                u64 v17 = At<u64>((void*)t18, 0x0);
                                                if (!(v17 == 0)) {
                                                    u32 v18 = At<u32>((void*)v17, 0x18);
                                                    if (!(v18 != v16)) {
                                                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                                        u32 t19 = (u32)(v19 & 0x6u);
                                                        if (!(t19 != 0x2u)) {
                                                            u64 v20 = At<u64>((void*)v17, 0x0);
                                                            u64 v21 = At<u64>((void*)v20, 0x10);
                                                            u32 r0 = ((u32 (*)(u64))v21)(v17);
                                                            if (!(r0 != 0xE7D5ED8Bu)) {
                                                                u64 v22 = At<u64>((void*)v17, 0x0);
                                                                u64 v23 = At<u64>((void*)v22, 0x10);
                                                                u32 r1 = ((u32 (*)(u64))v23)(v17);
                                                                if (!(r1 != 0xE7D5ED8Bu)) {
                                                                    u64 v24 = At<u64>((void*)v17, 0x208);
                                                                    u32 v25 = self->mUnk100;
                                                                    u64 v26 = At<u64>((void*)v24, 0x0);
                                                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                                                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v27, (u64)v25));
                                                                    u64 v28 = At<u64>((void*)v9, 0x38);
                                                                    f32 v29 = At<f32>(frame, 0xC);
                                                                    f32 v30 = At<f32>(frame, 0x1C);
                                                                    f32 v31 = At<f32>(frame, 0x2C);
                                                                    f32 v32 = At<f32>((void*)v28, 0x3C);
                                                                    f32 t20 = __builtin_fabsf(v29 - v32);
                                                                    if (t20 < 1.1920928955078125e-07f) {
                                                                        f32 v33 = At<f32>((void*)v28, 0x40);  // warm 2
                                                                        f32 t21 = __builtin_fabsf(v30 - v33);  // warm 2
                                                                        if (!(t21 < 1.1920928955078125e-07f)) {  // warm 2
                                                                            At<f32>((void*)v28, 0xC) = v29;  // warm 2
                                                                            At<f32>((void*)v28, 0x1C) = v30;  // warm 2
                                                                            At<f32>((void*)v28, 0x2C) = v31;  // warm 2
                                                                            u64 v34 = At<u64>((void*)v9, 0x38);  // warm 2
                                                                            At<f32>((void*)v34, 0x3C) = v29;  // warm 2
                                                                            At<f32>((void*)v34, 0x40) = v30;  // warm 2
                                                                            At<f32>((void*)v34, 0x44) = v31;  // warm 2
                                                                            u64 v35 = At<u64>((void*)v9, 0x178);  // warm 2
                                                                            if (v35 != 0) {  // warm 2
                                                                                f32 l2 = v29;  // warm 2
                                                                                f32 l3 = v30;  // warm 2
                                                                                f32 l4 = v31;  // warm 2
                                                                                f32 l5 = t21;  // warm 2
                                                                                u64 l6 = v35;  // warm 2
                                                                                for (;;) {  // warm 2
                                                                                    u64 v36 = At<u64>((void*)l6, 0x18);  // warm 2
                                                                                    u64 v37 = At<u64>((void*)l6, 0x20);  // warm 2
                                                                                    u64 v38 = At<u64>((void*)l6, 0x28);  // warm 2
                                                                                    u64 t22 = (u64)(v36 + (u64)((s64)v38 >> 1));  // warm 2
                                                                                    u64 m15;  // warm 2
                                                                                    if ((((u32)v38 >> 0) & 1) == 0) {  // warm 2
                                                                                        m15 = v37;  // warm 2
                                                                                    } else {
                                                                                        u64 v39 = At<u64>((void*)t22, 0x0);  // warm 3
                                                                                        u64 t23 = (u64)((u8*)v39) + v37;  // warm 3
                                                                                        u64 v40 = At<u64>((void*)t23, 0x0);  // warm 3
                                                                                        m15 = v40;  // warm 3
                                                                                    }
                                                                                    u64 v41 = At<u64>((void*)l6, 0x10);  // warm 4
                                                                                    Floats4f r3 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m15)(t22, v9, l2, l3, l4, l5);  // warm 4
                                                                                    if (v41 == 0) {  // warm 4
                                                                                        break;
                                                                                    } else {
                                                                                        f32 nl2 = r3.f0;  // warm 5
                                                                                        f32 nl3 = r3.f1;  // warm 5
                                                                                        f32 nl4 = r3.f2;  // warm 5
                                                                                        f32 nl5 = r3.f3;  // warm 5
                                                                                        u64 nl6 = v41;  // warm 5
                                                                                        l2 = nl2;  // warm 5
                                                                                        l3 = nl3;  // warm 5
                                                                                        l4 = nl4;  // warm 5
                                                                                        l5 = nl5;  // warm 5
                                                                                        l6 = nl6;  // warm 5
                                                                                        continue;
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            f32 v42 = At<f32>((void*)v28, 0x44);  // warm 6
                                                                            f32 t24 = __builtin_fabsf(v31 - v42);  // warm 6
                                                                            if (!(t24 < 1.1920928955078125e-07f)) {  // warm 6
                                                                                At<f32>((void*)v28, 0xC) = v29;  // warm 6
                                                                                At<f32>((void*)v28, 0x1C) = v30;  // warm 6
                                                                                At<f32>((void*)v28, 0x2C) = v31;  // warm 6
                                                                                u64 v43 = At<u64>((void*)v9, 0x38);  // warm 6
                                                                                At<f32>((void*)v43, 0x3C) = v29;  // warm 6
                                                                                At<f32>((void*)v43, 0x40) = v30;  // warm 6
                                                                                At<f32>((void*)v43, 0x44) = v31;  // warm 6
                                                                                u64 v44 = At<u64>((void*)v9, 0x178);  // warm 6
                                                                                if (v44 != 0) {  // warm 6
                                                                                    f32 l7 = v29;  // warm 6
                                                                                    f32 l8 = v30;  // warm 6
                                                                                    f32 l9 = v31;  // warm 6
                                                                                    f32 l10 = t24;  // warm 6
                                                                                    u64 l11 = v44;  // warm 6
                                                                                    for (;;) {  // warm 6
                                                                                        u64 v45 = At<u64>((void*)l11, 0x18);  // warm 6
                                                                                        u64 v46 = At<u64>((void*)l11, 0x20);  // warm 6
                                                                                        u64 v47 = At<u64>((void*)l11, 0x28);  // warm 6
                                                                                        u64 t25 = (u64)(v45 + (u64)((s64)v47 >> 1));  // warm 6
                                                                                        u64 m29;  // warm 6
                                                                                        if ((((u32)v47 >> 0) & 1) == 0) {  // warm 6
                                                                                            m29 = v46;  // warm 6
                                                                                        } else {
                                                                                            u64 v48 = At<u64>((void*)t25, 0x0);  // warm 7
                                                                                            u64 t26 = (u64)((u8*)v48) + v46;  // warm 7
                                                                                            u64 v49 = At<u64>((void*)t26, 0x0);  // warm 7
                                                                                            m29 = v49;  // warm 7
                                                                                        }
                                                                                        u64 v50 = At<u64>((void*)l11, 0x10);  // warm 8
                                                                                        Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m29)(t25, v9, l7, l8, l9, l10);  // warm 8
                                                                                        if (v50 == 0) {  // warm 8
                                                                                            break;
                                                                                        } else {
                                                                                            f32 nl7 = r4.f0;  // warm 9
                                                                                            f32 nl8 = r4.f1;  // warm 9
                                                                                            f32 nl9 = r4.f2;  // warm 9
                                                                                            f32 nl10 = r4.f3;  // warm 9
                                                                                            u64 nl11 = v50;  // warm 9
                                                                                            l7 = nl7;  // warm 9
                                                                                            l8 = nl8;  // warm 9
                                                                                            l9 = nl9;  // warm 9
                                                                                            l10 = nl10;  // warm 9
                                                                                            l11 = nl11;  // warm 9
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        At<f32>((void*)v28, 0xC) = v29;
                                                                        At<f32>((void*)v28, 0x1C) = v30;
                                                                        At<f32>((void*)v28, 0x2C) = v31;
                                                                        u64 v51 = At<u64>((void*)v9, 0x38);
                                                                        At<f32>((void*)v51, 0x3C) = v29;
                                                                        At<f32>((void*)v51, 0x40) = v30;
                                                                        At<f32>((void*)v51, 0x44) = v31;
                                                                        u64 v52 = At<u64>((void*)v9, 0x178);
                                                                        if (v52 != 0) {
                                                                            f32 l12 = v29;  // warm 10
                                                                            f32 l13 = v30;  // warm 10
                                                                            f32 l14 = v31;  // warm 10
                                                                            f32 l15 = t20;  // warm 10
                                                                            u64 l16 = v52;  // warm 10
                                                                            for (;;) {  // warm 10
                                                                                u64 v53 = At<u64>((void*)l16, 0x18);  // warm 10
                                                                                u64 v54 = At<u64>((void*)l16, 0x20);  // warm 10
                                                                                u64 v55 = At<u64>((void*)l16, 0x28);  // warm 10
                                                                                u64 t27 = (u64)(v53 + (u64)((s64)v55 >> 1));  // warm 10
                                                                                u64 m53;  // warm 10
                                                                                if ((((u32)v55 >> 0) & 1) == 0) {  // warm 10
                                                                                    m53 = v54;  // warm 10
                                                                                } else {
                                                                                    u64 v56 = At<u64>((void*)t27, 0x0);  // warm 11
                                                                                    u64 t28 = (u64)((u8*)v56) + v54;  // warm 11
                                                                                    u64 v57 = At<u64>((void*)t28, 0x0);  // warm 11
                                                                                    m53 = v57;  // warm 11
                                                                                }
                                                                                u64 v58 = At<u64>((void*)l16, 0x10);  // warm 12
                                                                                Floats4f r5 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m53)(t27, v9, l12, l13, l14, l15);  // warm 12
                                                                                if (v58 == 0) {  // warm 12
                                                                                    break;
                                                                                } else {
                                                                                    f32 nl12 = r5.f0;  // warm 13
                                                                                    f32 nl13 = r5.f1;  // warm 13
                                                                                    f32 nl14 = r5.f2;  // warm 13
                                                                                    f32 nl15 = r5.f3;  // warm 13
                                                                                    u64 nl16 = v58;  // warm 13
                                                                                    l12 = nl12;  // warm 13
                                                                                    l13 = nl13;  // warm 13
                                                                                    l14 = nl14;  // warm 13
                                                                                    l15 = nl15;  // warm 13
                                                                                    l16 = nl16;  // warm 13
                                                                                    continue;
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
                        u32 v59 = self->mUnkF8;
                        if (!((u32)(v59 + 0x1u) == 0)) {
                            u64 t29 = (u64)((u64)v59 & 0x1FFFFull);
                            u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                            u64 v60 = At<u64>((void*)t31, 0x0);
                            if (!(v60 == 0)) {
                                u32 v61 = At<u32>((void*)v60, 0x18);
                                if (!(v61 != v59)) {
                                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                    u32 t32 = (u32)(v62 & 0x6u);
                                    if (!(t32 != 0x2u)) {
                                        u64 v63 = At<u64>((void*)v60, 0x20);
                                        if (!(v63 == 0)) {
                                            new ((frame + 0x0)) Result(Fn_710020E140(a1, v4, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                                            u32 v64 = (u32)At<u8>(frame, 0x24);
                                            if (!(v64 == 0)) {
                                                u64 v65 = At<u64>((void*)v63, 0x38);
                                                f32 v66 = At<f32>(frame, 0x8);
                                                f32 v67 = At<f32>(frame, 0x0);
                                                f32 v68 = At<f32>(frame, 0x4);
                                                f32 v69 = At<f32>((void*)v65, 0x3C);
                                                f32 t33 = __builtin_fabsf(v67 - v69);
                                                if (t33 < 1.1920928955078125e-07f) {
                                                    f32 v70 = At<f32>((void*)v65, 0x40);  // warm 14
                                                    f32 t34 = __builtin_fabsf(v68 - v70);  // warm 14
                                                    if (!(t34 < 1.1920928955078125e-07f)) {  // warm 14
                                                        At<f32>((void*)v65, 0xC) = v67;  // warm 14
                                                        At<f32>((void*)v65, 0x1C) = v68;  // warm 14
                                                        At<f32>((void*)v65, 0x2C) = v66;  // warm 14
                                                        u64 v71 = At<u64>((void*)v63, 0x38);  // warm 14
                                                        At<f32>((void*)v71, 0x3C) = v67;  // warm 14
                                                        At<f32>((void*)v71, 0x40) = v68;  // warm 14
                                                        At<f32>((void*)v71, 0x44) = v66;  // warm 14
                                                        u64 v72 = At<u64>((void*)v63, 0x178);  // warm 14
                                                        if (v72 != 0) {  // warm 14
                                                            f32 l17 = v67;  // warm 14
                                                            f32 l18 = v68;  // warm 14
                                                            f32 l19 = v66;  // warm 14
                                                            f32 l20 = t34;  // warm 14
                                                            u64 l21 = v72;  // warm 14
                                                            for (;;) {  // warm 14
                                                                u64 v73 = At<u64>((void*)l21, 0x18);  // warm 14
                                                                u64 v74 = At<u64>((void*)l21, 0x20);  // warm 14
                                                                u64 v75 = At<u64>((void*)l21, 0x28);  // warm 14
                                                                u64 t35 = (u64)(v73 + (u64)((s64)v75 >> 1));  // warm 14
                                                                u64 m121;  // warm 14
                                                                if ((((u32)v75 >> 0) & 1) == 0) {  // warm 14
                                                                    m121 = v74;  // warm 14
                                                                } else {
                                                                    u64 v76 = At<u64>((void*)t35, 0x0);  // warm 15
                                                                    u64 t36 = (u64)((u8*)v76) + v74;  // warm 15
                                                                    u64 v77 = At<u64>((void*)t36, 0x0);  // warm 15
                                                                    m121 = v77;  // warm 15
                                                                }
                                                                u64 v78 = At<u64>((void*)l21, 0x10);  // warm 16
                                                                Floats4f r7 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m121)(t35, v63, l17, l18, l19, l20);  // warm 16
                                                                if (v78 == 0) {  // warm 16
                                                                    break;
                                                                } else {
                                                                    f32 nl17 = r7.f0;  // warm 17
                                                                    f32 nl18 = r7.f1;  // warm 17
                                                                    f32 nl19 = r7.f2;  // warm 17
                                                                    f32 nl20 = r7.f3;  // warm 17
                                                                    u64 nl21 = v78;  // warm 17
                                                                    l17 = nl17;  // warm 17
                                                                    l18 = nl18;  // warm 17
                                                                    l19 = nl19;  // warm 17
                                                                    l20 = nl20;  // warm 17
                                                                    l21 = nl21;  // warm 17
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        f32 v79 = At<f32>((void*)v65, 0x44);  // warm 18
                                                        f32 t37 = __builtin_fabsf(v66 - v79);  // warm 18
                                                        if (!(t37 < 1.1920928955078125e-07f)) {  // warm 18
                                                            At<f32>((void*)v65, 0xC) = v67;  // warm 18
                                                            At<f32>((void*)v65, 0x1C) = v68;  // warm 18
                                                            At<f32>((void*)v65, 0x2C) = v66;  // warm 18
                                                            u64 v80 = At<u64>((void*)v63, 0x38);  // warm 18
                                                            At<f32>((void*)v80, 0x3C) = v67;  // warm 18
                                                            At<f32>((void*)v80, 0x40) = v68;  // warm 18
                                                            At<f32>((void*)v80, 0x44) = v66;  // warm 18
                                                            u64 v81 = At<u64>((void*)v63, 0x178);  // warm 18
                                                            if (v81 != 0) {  // warm 18
                                                                f32 l22 = v67;  // warm 18
                                                                f32 l23 = v68;  // warm 18
                                                                f32 l24 = v66;  // warm 18
                                                                f32 l25 = t37;  // warm 18
                                                                u64 l26 = v81;  // warm 18
                                                                for (;;) {  // warm 18
                                                                    u64 v82 = At<u64>((void*)l26, 0x18);  // warm 18
                                                                    u64 v83 = At<u64>((void*)l26, 0x20);  // warm 18
                                                                    u64 v84 = At<u64>((void*)l26, 0x28);  // warm 18
                                                                    u64 t38 = (u64)(v82 + (u64)((s64)v84 >> 1));  // warm 18
                                                                    u64 m135;  // warm 18
                                                                    if ((((u32)v84 >> 0) & 1) == 0) {  // warm 18
                                                                        m135 = v83;  // warm 18
                                                                    } else {
                                                                        u64 v85 = At<u64>((void*)t38, 0x0);  // warm 19
                                                                        u64 t39 = (u64)((u8*)v85) + v83;  // warm 19
                                                                        u64 v86 = At<u64>((void*)t39, 0x0);  // warm 19
                                                                        m135 = v86;  // warm 19
                                                                    }
                                                                    u64 v87 = At<u64>((void*)l26, 0x10);  // warm 20
                                                                    Floats4f r8 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m135)(t38, v63, l22, l23, l24, l25);  // warm 20
                                                                    if (v87 == 0) {  // warm 20
                                                                        break;
                                                                    } else {
                                                                        f32 nl22 = r8.f0;  // warm 21
                                                                        f32 nl23 = r8.f1;  // warm 21
                                                                        f32 nl24 = r8.f2;  // warm 21
                                                                        f32 nl25 = r8.f3;  // warm 21
                                                                        u64 nl26 = v87;  // warm 21
                                                                        l22 = nl22;  // warm 21
                                                                        l23 = nl23;  // warm 21
                                                                        l24 = nl24;  // warm 21
                                                                        l25 = nl25;  // warm 21
                                                                        l26 = nl26;  // warm 21
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    At<f32>((void*)v65, 0xC) = v67;
                                                    At<f32>((void*)v65, 0x1C) = v68;
                                                    At<f32>((void*)v65, 0x2C) = v66;
                                                    u64 v88 = At<u64>((void*)v63, 0x38);
                                                    At<f32>((void*)v88, 0x3C) = v67;
                                                    At<f32>((void*)v88, 0x40) = v68;
                                                    At<f32>((void*)v88, 0x44) = v66;
                                                    u64 v89 = At<u64>((void*)v63, 0x178);
                                                    if (v89 != 0) {
                                                        f32 l27 = v67;  // warm 22
                                                        f32 l28 = v68;  // warm 22
                                                        f32 l29 = v66;  // warm 22
                                                        f32 l30 = t33;  // warm 22
                                                        u64 l31 = v89;  // warm 22
                                                        for (;;) {  // warm 22
                                                            u64 v90 = At<u64>((void*)l31, 0x18);  // warm 22
                                                            u64 v91 = At<u64>((void*)l31, 0x20);  // warm 22
                                                            u64 v92 = At<u64>((void*)l31, 0x28);  // warm 22
                                                            u64 t40 = (u64)(v90 + (u64)((s64)v92 >> 1));  // warm 22
                                                            u64 m159;  // warm 22
                                                            if ((((u32)v92 >> 0) & 1) == 0) {  // warm 22
                                                                m159 = v91;  // warm 22
                                                            } else {
                                                                u64 v93 = At<u64>((void*)t40, 0x0);  // warm 23
                                                                u64 t41 = (u64)((u8*)v93) + v91;  // warm 23
                                                                u64 v94 = At<u64>((void*)t41, 0x0);  // warm 23
                                                                m159 = v94;  // warm 23
                                                            }
                                                            u64 v95 = At<u64>((void*)l31, 0x10);  // warm 24
                                                            Floats4f r9 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m159)(t40, v63, l27, l28, l29, l30);  // warm 24
                                                            if (v95 == 0) {  // warm 24
                                                                break;
                                                            } else {
                                                                f32 nl27 = r9.f0;  // warm 25
                                                                f32 nl28 = r9.f1;  // warm 25
                                                                f32 nl29 = r9.f2;  // warm 25
                                                                f32 nl30 = r9.f3;  // warm 25
                                                                u64 nl31 = v95;  // warm 25
                                                                l27 = nl27;  // warm 25
                                                                l28 = nl28;  // warm 25
                                                                l29 = nl29;  // warm 25
                                                                l30 = nl30;  // warm 25
                                                                l31 = nl31;  // warm 25
                                                                continue;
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
    u64 v96 = self->mUnk88;
    u64 m188;
    if (v96 == 0) {
        m188 = v96;
    } else {
        u32 v97 = (u32)self->mUnk1C;
        u32 t42 = (u32)(v97 & 0xF8u);
        u32 v98 = self->mUnkF0;
        u64 v99 = At<u64>((void*)v96, 0x0);
        u32 t43 = (u32)(((t42 == 0xD8u) ? (u32)(v98 + 0x1u) != 0 : 0) ? 1 : 0);
        u64 v100 = At<u64>((void*)v99, 0x10);
        u64 r10 = ((u64 (*)(u64, void*, u64))v100)(v96, (u8*)self + 0x80, (u64)t43);
        m188 = r10;
    }
    return m188;
}
