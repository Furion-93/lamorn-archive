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
extern u8 G_71017BE490[] __asm__("g_71017BE490");
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
u64 Fn_Stopper5DD148_Stop(void*, void*) __asm__("_ZN13Stopper5DD1484StopEP12StateContext");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCD3CB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x10];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
};

u64 Fn_7100CD3CB0(ObjCD3CB0* self, u8* a1) __asm__("Fn_7100CD3CB0");

// 0x7100CD3CB0
u64 Fn_7100CD3CB0(ObjCD3CB0* self, u8* a1) {
    alignas(16) u8 frame[0x1F0];
    u32 v0 = self->mUnkF0;
    if ((u32)(v0 + 0x1u) == 0) {
        return Fn_Stopper5DD148_Stop(self, a1);
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return Fn_Stopper5DD148_Stop(self, a1);
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return Fn_Stopper5DD148_Stop(self, a1);
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return Fn_Stopper5DD148_Stop(self, a1);
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (v4 == 0) {
                        return Fn_Stopper5DD148_Stop(self, a1);
                    } else {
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
                                                            m4 = (u64)(u64)G_71013CE3C0;  // cold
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
                                                            u32 r5 = ((u32 (*)(u64))v21)(v17);
                                                            if (!(r5 != 0xE7D5ED8Bu)) {
                                                                u64 v22 = At<u64>((void*)v17, 0x0);
                                                                u64 v23 = At<u64>((void*)v22, 0x10);
                                                                u32 r6 = ((u32 (*)(u64))v23)(v17);
                                                                if (!(r6 != 0xE7D5ED8Bu)) {
                                                                    u64 v24 = At<u64>((void*)v17, 0x208);
                                                                    u32 v25 = self->mUnk100;
                                                                    u64 v26 = At<u64>((void*)v24, 0x0);
                                                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                                                    new ((frame + 0xF0)) Result(Fn_NodeMatrixA7714(v27, (u64)v25));
                                                                    u64 v28 = At<u64>((void*)v9, 0x38);
                                                                    f32 v29 = At<f32>(frame, 0xFC);
                                                                    f32 v30 = At<f32>(frame, 0x10C);
                                                                    f32 v31 = At<f32>(frame, 0x11C);
                                                                    f32 v32 = At<f32>((void*)v28, 0x3C);
                                                                    f32 t20 = __builtin_fabsf(v29 - v32);
                                                                    if (t20 < 1.1920928955078125e-07f) {
                                                                        f32 v33 = At<f32>((void*)v28, 0x40);  // cold
                                                                        f32 t21 = __builtin_fabsf(v30 - v33);  // cold
                                                                        if (!(t21 < 1.1920928955078125e-07f)) {  // cold
                                                                            At<f32>((void*)v28, 0xC) = v29;  // cold
                                                                            At<f32>((void*)v28, 0x1C) = v30;  // cold
                                                                            At<f32>((void*)v28, 0x2C) = v31;  // cold
                                                                            u64 v34 = At<u64>((void*)v9, 0x38);  // cold
                                                                            At<f32>((void*)v34, 0x3C) = v29;  // cold
                                                                            At<f32>((void*)v34, 0x40) = v30;  // cold
                                                                            At<f32>((void*)v34, 0x44) = v31;  // cold
                                                                            u64 v35 = At<u64>((void*)v9, 0x178);  // cold
                                                                            if (v35 != 0) {  // cold
                                                                                f32 l2 = v29;  // cold
                                                                                f32 l3 = v30;  // cold
                                                                                f32 l4 = v31;  // cold
                                                                                f32 l5 = t21;  // cold
                                                                                u64 l6 = v35;  // cold
                                                                                for (;;) {  // cold
                                                                                    u64 v36 = At<u64>((void*)l6, 0x18);  // cold
                                                                                    u64 v37 = At<u64>((void*)l6, 0x20);  // cold
                                                                                    u64 v38 = At<u64>((void*)l6, 0x28);  // cold
                                                                                    u64 t22 = (u64)(v36 + (u64)((s64)v38 >> 1));  // cold
                                                                                    u64 m15;  // cold
                                                                                    if ((((u32)v38 >> 0) & 1) == 0) {  // cold
                                                                                        m15 = v37;  // cold
                                                                                    } else {
                                                                                        u64 v39 = At<u64>((void*)t22, 0x0);  // cold
                                                                                        u64 t23 = (u64)((u8*)v39) + v37;  // cold
                                                                                        u64 v40 = At<u64>((void*)t23, 0x0);  // cold
                                                                                        m15 = v40;  // cold
                                                                                    }
                                                                                    u64 v41 = At<u64>((void*)l6, 0x10);  // cold
                                                                                    Floats4f r8 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m15)(t22, v9, l2, l3, l4, l5);  // cold
                                                                                    if (v41 == 0) {  // cold
                                                                                        break;
                                                                                    } else {
                                                                                        f32 nl2 = r8.f0;  // cold
                                                                                        f32 nl3 = r8.f1;  // cold
                                                                                        f32 nl4 = r8.f2;  // cold
                                                                                        f32 nl5 = r8.f3;  // cold
                                                                                        u64 nl6 = v41;  // cold
                                                                                        l2 = nl2;  // cold
                                                                                        l3 = nl3;  // cold
                                                                                        l4 = nl4;  // cold
                                                                                        l5 = nl5;  // cold
                                                                                        l6 = nl6;  // cold
                                                                                        continue;
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            f32 v42 = At<f32>((void*)v28, 0x44);  // cold
                                                                            f32 t24 = __builtin_fabsf(v31 - v42);  // cold
                                                                            if (!(t24 < 1.1920928955078125e-07f)) {  // cold
                                                                                At<f32>((void*)v28, 0xC) = v29;  // cold
                                                                                At<f32>((void*)v28, 0x1C) = v30;  // cold
                                                                                At<f32>((void*)v28, 0x2C) = v31;  // cold
                                                                                u64 v43 = At<u64>((void*)v9, 0x38);  // cold
                                                                                At<f32>((void*)v43, 0x3C) = v29;  // cold
                                                                                At<f32>((void*)v43, 0x40) = v30;  // cold
                                                                                At<f32>((void*)v43, 0x44) = v31;  // cold
                                                                                u64 v44 = At<u64>((void*)v9, 0x178);  // cold
                                                                                if (v44 != 0) {  // cold
                                                                                    f32 l7 = v29;  // cold
                                                                                    f32 l8 = v30;  // cold
                                                                                    f32 l9 = v31;  // cold
                                                                                    f32 l10 = t24;  // cold
                                                                                    u64 l11 = v44;  // cold
                                                                                    for (;;) {  // cold
                                                                                        u64 v45 = At<u64>((void*)l11, 0x18);  // cold
                                                                                        u64 v46 = At<u64>((void*)l11, 0x20);  // cold
                                                                                        u64 v47 = At<u64>((void*)l11, 0x28);  // cold
                                                                                        u64 t25 = (u64)(v45 + (u64)((s64)v47 >> 1));  // cold
                                                                                        u64 m29;  // cold
                                                                                        if ((((u32)v47 >> 0) & 1) == 0) {  // cold
                                                                                            m29 = v46;  // cold
                                                                                        } else {
                                                                                            u64 v48 = At<u64>((void*)t25, 0x0);  // cold
                                                                                            u64 t26 = (u64)((u8*)v48) + v46;  // cold
                                                                                            u64 v49 = At<u64>((void*)t26, 0x0);  // cold
                                                                                            m29 = v49;  // cold
                                                                                        }
                                                                                        u64 v50 = At<u64>((void*)l11, 0x10);  // cold
                                                                                        Floats4f r9 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m29)(t25, v9, l7, l8, l9, l10);  // cold
                                                                                        if (v50 == 0) {  // cold
                                                                                            break;
                                                                                        } else {
                                                                                            f32 nl7 = r9.f0;  // cold
                                                                                            f32 nl8 = r9.f1;  // cold
                                                                                            f32 nl9 = r9.f2;  // cold
                                                                                            f32 nl10 = r9.f3;  // cold
                                                                                            u64 nl11 = v50;  // cold
                                                                                            l7 = nl7;  // cold
                                                                                            l8 = nl8;  // cold
                                                                                            l9 = nl9;  // cold
                                                                                            l10 = nl10;  // cold
                                                                                            l11 = nl11;  // cold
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
                                                                            f32 l12 = v29;  // cold
                                                                            f32 l13 = v30;  // cold
                                                                            f32 l14 = v31;  // cold
                                                                            f32 l15 = t20;  // cold
                                                                            u64 l16 = v52;  // cold
                                                                            for (;;) {  // cold
                                                                                u64 v53 = At<u64>((void*)l16, 0x18);  // cold
                                                                                u64 v54 = At<u64>((void*)l16, 0x20);  // cold
                                                                                u64 v55 = At<u64>((void*)l16, 0x28);  // cold
                                                                                u64 t27 = (u64)(v53 + (u64)((s64)v55 >> 1));  // cold
                                                                                u64 m53;  // cold
                                                                                if ((((u32)v55 >> 0) & 1) == 0) {  // cold
                                                                                    m53 = v54;  // cold
                                                                                } else {
                                                                                    u64 v56 = At<u64>((void*)t27, 0x0);  // cold
                                                                                    u64 t28 = (u64)((u8*)v56) + v54;  // cold
                                                                                    u64 v57 = At<u64>((void*)t28, 0x0);  // cold
                                                                                    m53 = v57;  // cold
                                                                                }
                                                                                u64 v58 = At<u64>((void*)l16, 0x10);  // cold
                                                                                Floats4f r10 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m53)(t27, v9, l12, l13, l14, l15);  // cold
                                                                                if (v58 == 0) {  // cold
                                                                                    break;
                                                                                } else {
                                                                                    f32 nl12 = r10.f0;  // cold
                                                                                    f32 nl13 = r10.f1;  // cold
                                                                                    f32 nl14 = r10.f2;  // cold
                                                                                    f32 nl15 = r10.f3;  // cold
                                                                                    u64 nl16 = v58;  // cold
                                                                                    l12 = nl12;  // cold
                                                                                    l13 = nl13;  // cold
                                                                                    l14 = nl14;  // cold
                                                                                    l15 = nl15;  // cold
                                                                                    l16 = nl16;  // cold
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
                                            new ((frame + 0xF0)) Result(Fn_710020E140(a1, v4, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                                            u32 v64 = (u32)At<u8>(frame, 0x114);
                                            if (!(v64 == 0)) {
                                                u64 v65 = At<u64>((void*)v63, 0x38);
                                                f32 v66 = At<f32>(frame, 0xF8);
                                                f32 v67 = At<f32>(frame, 0xF0);
                                                f32 v68 = At<f32>(frame, 0xF4);
                                                f32 v69 = At<f32>((void*)v65, 0x3C);
                                                f32 t33 = __builtin_fabsf(v67 - v69);
                                                if (t33 < 1.1920928955078125e-07f) {
                                                    f32 v70 = At<f32>((void*)v65, 0x40);  // cold
                                                    f32 t34 = __builtin_fabsf(v68 - v70);  // cold
                                                    if (!(t34 < 1.1920928955078125e-07f)) {  // cold
                                                        At<f32>((void*)v65, 0xC) = v67;  // cold
                                                        At<f32>((void*)v65, 0x1C) = v68;  // cold
                                                        At<f32>((void*)v65, 0x2C) = v66;  // cold
                                                        u64 v71 = At<u64>((void*)v63, 0x38);  // cold
                                                        At<f32>((void*)v71, 0x3C) = v67;  // cold
                                                        At<f32>((void*)v71, 0x40) = v68;  // cold
                                                        At<f32>((void*)v71, 0x44) = v66;  // cold
                                                        u64 v72 = At<u64>((void*)v63, 0x178);  // cold
                                                        if (v72 != 0) {  // cold
                                                            f32 l17 = v67;  // cold
                                                            f32 l18 = v68;  // cold
                                                            f32 l19 = v66;  // cold
                                                            f32 l20 = t34;  // cold
                                                            u64 l21 = v72;  // cold
                                                            for (;;) {  // cold
                                                                u64 v73 = At<u64>((void*)l21, 0x18);  // cold
                                                                u64 v74 = At<u64>((void*)l21, 0x20);  // cold
                                                                u64 v75 = At<u64>((void*)l21, 0x28);  // cold
                                                                u64 t35 = (u64)(v73 + (u64)((s64)v75 >> 1));  // cold
                                                                u64 m121;  // cold
                                                                if ((((u32)v75 >> 0) & 1) == 0) {  // cold
                                                                    m121 = v74;  // cold
                                                                } else {
                                                                    u64 v76 = At<u64>((void*)t35, 0x0);  // cold
                                                                    u64 t36 = (u64)((u8*)v76) + v74;  // cold
                                                                    u64 v77 = At<u64>((void*)t36, 0x0);  // cold
                                                                    m121 = v77;  // cold
                                                                }
                                                                u64 v78 = At<u64>((void*)l21, 0x10);  // cold
                                                                Floats4f r12 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m121)(t35, v63, l17, l18, l19, l20);  // cold
                                                                if (v78 == 0) {  // cold
                                                                    break;
                                                                } else {
                                                                    f32 nl17 = r12.f0;  // cold
                                                                    f32 nl18 = r12.f1;  // cold
                                                                    f32 nl19 = r12.f2;  // cold
                                                                    f32 nl20 = r12.f3;  // cold
                                                                    u64 nl21 = v78;  // cold
                                                                    l17 = nl17;  // cold
                                                                    l18 = nl18;  // cold
                                                                    l19 = nl19;  // cold
                                                                    l20 = nl20;  // cold
                                                                    l21 = nl21;  // cold
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        f32 v79 = At<f32>((void*)v65, 0x44);  // cold
                                                        f32 t37 = __builtin_fabsf(v66 - v79);  // cold
                                                        if (!(t37 < 1.1920928955078125e-07f)) {  // cold
                                                            At<f32>((void*)v65, 0xC) = v67;  // cold
                                                            At<f32>((void*)v65, 0x1C) = v68;  // cold
                                                            At<f32>((void*)v65, 0x2C) = v66;  // cold
                                                            u64 v80 = At<u64>((void*)v63, 0x38);  // cold
                                                            At<f32>((void*)v80, 0x3C) = v67;  // cold
                                                            At<f32>((void*)v80, 0x40) = v68;  // cold
                                                            At<f32>((void*)v80, 0x44) = v66;  // cold
                                                            u64 v81 = At<u64>((void*)v63, 0x178);  // cold
                                                            if (v81 != 0) {  // cold
                                                                f32 l22 = v67;  // cold
                                                                f32 l23 = v68;  // cold
                                                                f32 l24 = v66;  // cold
                                                                f32 l25 = t37;  // cold
                                                                u64 l26 = v81;  // cold
                                                                for (;;) {  // cold
                                                                    u64 v82 = At<u64>((void*)l26, 0x18);  // cold
                                                                    u64 v83 = At<u64>((void*)l26, 0x20);  // cold
                                                                    u64 v84 = At<u64>((void*)l26, 0x28);  // cold
                                                                    u64 t38 = (u64)(v82 + (u64)((s64)v84 >> 1));  // cold
                                                                    u64 m135;  // cold
                                                                    if ((((u32)v84 >> 0) & 1) == 0) {  // cold
                                                                        m135 = v83;  // cold
                                                                    } else {
                                                                        u64 v85 = At<u64>((void*)t38, 0x0);  // cold
                                                                        u64 t39 = (u64)((u8*)v85) + v83;  // cold
                                                                        u64 v86 = At<u64>((void*)t39, 0x0);  // cold
                                                                        m135 = v86;  // cold
                                                                    }
                                                                    u64 v87 = At<u64>((void*)l26, 0x10);  // cold
                                                                    Floats4f r13 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m135)(t38, v63, l22, l23, l24, l25);  // cold
                                                                    if (v87 == 0) {  // cold
                                                                        break;
                                                                    } else {
                                                                        f32 nl22 = r13.f0;  // cold
                                                                        f32 nl23 = r13.f1;  // cold
                                                                        f32 nl24 = r13.f2;  // cold
                                                                        f32 nl25 = r13.f3;  // cold
                                                                        u64 nl26 = v87;  // cold
                                                                        l22 = nl22;  // cold
                                                                        l23 = nl23;  // cold
                                                                        l24 = nl24;  // cold
                                                                        l25 = nl25;  // cold
                                                                        l26 = nl26;  // cold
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
                                                        f32 l27 = v67;  // cold
                                                        f32 l28 = v68;  // cold
                                                        f32 l29 = v66;  // cold
                                                        f32 l30 = t33;  // cold
                                                        u64 l31 = v89;  // cold
                                                        for (;;) {  // cold
                                                            u64 v90 = At<u64>((void*)l31, 0x18);  // cold
                                                            u64 v91 = At<u64>((void*)l31, 0x20);  // cold
                                                            u64 v92 = At<u64>((void*)l31, 0x28);  // cold
                                                            u64 t40 = (u64)(v90 + (u64)((s64)v92 >> 1));  // cold
                                                            u64 m157;  // cold
                                                            if ((((u32)v92 >> 0) & 1) == 0) {  // cold
                                                                m157 = v91;  // cold
                                                            } else {
                                                                u64 v93 = At<u64>((void*)t40, 0x0);  // cold
                                                                u64 t41 = (u64)((u8*)v93) + v91;  // cold
                                                                u64 v94 = At<u64>((void*)t41, 0x0);  // cold
                                                                m157 = v94;  // cold
                                                            }
                                                            u64 v95 = At<u64>((void*)l31, 0x10);  // cold
                                                            Floats4f r14 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m157)(t40, v63, l27, l28, l29, l30);  // cold
                                                            if (v95 == 0) {  // cold
                                                                break;
                                                            } else {
                                                                f32 nl27 = r14.f0;  // cold
                                                                f32 nl28 = r14.f1;  // cold
                                                                f32 nl29 = r14.f2;  // cold
                                                                f32 nl30 = r14.f3;  // cold
                                                                u64 nl31 = v95;  // cold
                                                                l27 = nl27;  // cold
                                                                l28 = nl28;  // cold
                                                                l29 = nl29;  // cold
                                                                l30 = nl30;  // cold
                                                                l31 = nl31;  // cold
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
                        u64 v96 = self->mUnk20;
                        At<u64>(frame, 0x88) = 0x0;
                        At<u64>(frame, 0x90) = 0x0;
                        At<u32>(frame, 0x98) = 0x0;
                        u64 v97 = At<u64>((void*)v96, 0x38);
                        At<u64>(frame, 0x78) = v96;
                        At<u64>(frame, 0x80) = 0x0;
                        Fn_memcpy((frame + 0xB0), v97, 0x30);
                        At<u8>(frame, 0xE0) = 0x1;
                        At<u64>(frame, 0x0) = v4;
                        At<u64>(frame, 0x8) = 0x0;
                        u32 v98 = At<u32>((void*)v96, 0x18);
                        At<u8>(frame, 0xE8) = 0x1;
                        At<u32>(frame, 0x20) = 0x0;
                        At<u32>(frame, 0xE4) = v98;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 v99 = At<u64>((void*)v4, 0x38);
                        Fn_memcpy((frame + 0x38), v99, 0x30);
                        At<u8>(frame, 0x68) = 0x1;
                        u32 v100 = At<u32>((void*)v4, 0x18);
                        At<u8>(frame, 0x70) = 0x1;
                        At<u32>(frame, 0x6C) = v100;
                        At<void*>(frame, 0xF0) = G_71017BE490;
                        At<void*>(frame, 0xF8) = self;
                        Fn_Record3DB598_C1ERKS_((frame + 0x100), (frame + 0x78));
                        Floats4f r18 = Fn_Record3DB598_C1ERKS_((frame + 0x178), (frame + 0x0));
                        u64 v101 = (u64)(s32)self->mUnkD0;
                        u64 m179;
                        if ((u32)v101 == 0) {
                            m179 = 0x0;
                        } else {
                            u64 v102 = self->mUnkD8;
                            u64 t42 = (u64)(v101 << 4);
                            u64 m175;
                            f32 l32 = r18.f0;
                            f32 l33 = r18.f1;
                            f32 l34 = r18.f2;
                            f32 l35 = r18.f3;
                            u64 l36 = t42;
                            u64 l37 = (u64)((u64)v102 + 0x8);
                            for (;;) {
                                u64 v103 = At<u64>((void*)l37, 0x0);
                                u64 v104 = At<u64>((void*)v103, 0x0);
                                u64 v105 = At<u64>((void*)v104, 0x20);
                                u64 r19 = ((u64 (*)(u64, void*, void*))v105)(v103, a1, (frame + 0xF0));
                                if ((((u32)r19 >> 0) & 1) == 0) {
                                    u64 r20 = Fn_Stopper5DD148_Stop(self, a1);  // cold
                                    m175 = r20;  // cold
                                    break;
                                } else {
                                    u64 t43 = (u64)(l36 - 0x10ull);
                                    if (l36 != 0x10ull) {
                                        f32 nl32 = 0.0f;
                                        f32 nl33 = 0.0f;
                                        f32 nl34 = 0.0f;
                                        f32 nl35 = 0.0f;
                                        u64 nl36 = t43;
                                        u64 nl37 = (u64)((u64)l37 + 0x10);
                                        l32 = nl32;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        continue;
                                    } else {
                                        m175 = r19;
                                        break;
                                    }
                                }
                            }
                            m179 = m175;
                        }
                        return m179;
                    }
                }
            }
        }
    }
}
