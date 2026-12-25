// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj484458 {
    u8 mPad0[0x9C];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x50];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x30];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x50];
    u32 mUnk178;  // 0x178
};

void Fn_7100484458(Obj484458* self, u8* a1, u64 a2) __asm__("Fn_7100484458");

// 0x7100484458
void Fn_7100484458(Obj484458* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    Fn_71000A79A0(a2);
    u32 v0 = self->mUnk9C;
    void* m29;
    if (v0 == 0) {
        m29 = a1;
    } else {
        u32 v1 = self->mUnk124;
        void* m27;
        if (v0 != v1) {
            m27 = a1;
        } else {
            u64 l0 = 0x0;
            u64 l1 = (u64)v0;
            for (;;) {
                u64 t0 = (u64)&((f32*)((u8*)self + 0xA0))[l0];
                u32 v2 = At<u32>((void*)t0, 0x0);
                u64 m25;
                if ((u32)(v2 + 0x1u) == 0) {
                    m25 = l1;
                } else {
                    u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                    u64 t2 = (u64)(t1 << 4);
                    u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
                    u64 v3 = At<u64>((void*)t3, 0x0);
                    u64 m24;
                    if (v3 == 0) {
                        m24 = l1;
                    } else {
                        u32 v4 = At<u32>((void*)v3, 0x18);
                        u64 m23;
                        if (v4 != v2) {
                            m23 = l1;
                        } else {
                            u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                            u32 t4 = (u32)(v5 & 0x6u);
                            u64 m22;
                            if (t4 != 0x2u) {
                                m22 = l1;
                            } else {
                                u64 v6 = At<u64>((void*)v3, 0x20);
                                u64 m21;
                                if (v6 == 0) {
                                    m21 = l1;
                                } else {
                                    u64 t5 = (u64)&((f32*)((u8*)self + 0x128))[l0];
                                    u32 v7 = At<u32>((void*)t5, 0x0);
                                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(a2, (u64)v7));
                                    u64 v8 = At<u64>((void*)v6, 0x38);
                                    f32 v9 = At<f32>(frame, 0x0);
                                    f32 v10 = At<f32>((void*)v8, 0x0);
                                    f32 t6 = __builtin_fabsf(v9 - v10);
                                    if (!(t6 < 1.1920928955078125e-07f)) {
                                        goto tail0;
                                    }
                                    {
                                        f32 v11 = At<f32>(frame, 0x4);
                                        f32 v12 = At<f32>((void*)v8, 0x4);
                                        f32 t7 = __builtin_fabsf(v11 - v12);
                                        if (!(t7 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v13 = At<f32>(frame, 0x8);
                                        f32 v14 = At<f32>((void*)v8, 0x8);
                                        f32 t8 = __builtin_fabsf(v13 - v14);
                                        if (!(t8 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v15 = At<f32>(frame, 0xC);
                                        f32 v16 = At<f32>((void*)v8, 0xC);
                                        f32 t9 = __builtin_fabsf(v15 - v16);
                                        if (!(t9 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v17 = At<f32>(frame, 0x10);
                                        f32 v18 = At<f32>((void*)v8, 0x10);
                                        f32 t10 = __builtin_fabsf(v17 - v18);
                                        if (!(t10 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v19 = At<f32>(frame, 0x14);
                                        f32 v20 = At<f32>((void*)v8, 0x14);
                                        f32 t11 = __builtin_fabsf(v19 - v20);
                                        if (!(t11 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v21 = At<f32>(frame, 0x18);
                                        f32 v22 = At<f32>((void*)v8, 0x18);
                                        f32 t12 = __builtin_fabsf(v21 - v22);
                                        if (!(t12 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v23 = At<f32>(frame, 0x1C);
                                        f32 v24 = At<f32>((void*)v8, 0x1C);
                                        f32 t13 = __builtin_fabsf(v23 - v24);
                                        if (!(t13 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v25 = At<f32>(frame, 0x20);
                                        f32 v26 = At<f32>((void*)v8, 0x20);
                                        f32 t14 = __builtin_fabsf(v25 - v26);
                                        if (!(t14 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v27 = At<f32>(frame, 0x24);
                                        f32 v28 = At<f32>((void*)v8, 0x24);
                                        f32 t15 = __builtin_fabsf(v27 - v28);
                                        if (!(t15 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v29 = At<f32>(frame, 0x28);
                                        f32 v30 = At<f32>((void*)v8, 0x28);
                                        f32 t16 = __builtin_fabsf(v29 - v30);
                                        if (!(t16 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        f32 v31 = At<f32>(frame, 0x2C);
                                        f32 v32 = At<f32>((void*)v8, 0x2C);
                                        f32 t17 = __builtin_fabsf(v31 - v32);
                                        if (!(t17 < 1.1920928955078125e-07f)) {
                                            goto tail0;
                                        }
                                        goto tail11;
                                    }
                                    tail0:;
                                    {
                                        Floats4f r2 = Fn_memcpy(v8, (frame + 0x0), 0x30);
                                        f32 v33 = At<f32>(frame, 0xC);
                                        f32 v34 = At<f32>(frame, 0x1C);
                                        f32 v35 = At<f32>(frame, 0x2C);
                                        u64 v36 = At<u64>((void*)v6, 0x38);
                                        At<f32>((void*)v36, 0x3C) = v33;
                                        At<f32>((void*)v36, 0x40) = v34;
                                        At<f32>((void*)v36, 0x44) = v35;
                                        u64 v37 = At<u64>((void*)v6, 0x178);
                                        if (v37 != 0) {
                                            f32 l2 = v33;
                                            f32 l3 = v34;
                                            f32 l4 = v35;
                                            f32 l5 = r2.f3;
                                            u64 l6 = v37;
                                            for (;;) {
                                                u64 v38 = At<u64>((void*)l6, 0x18);
                                                u64 v39 = At<u64>((void*)l6, 0x20);
                                                u64 v40 = At<u64>((void*)l6, 0x28);
                                                u64 t18 = (u64)(v38 + (u64)((s64)v40 >> 1));
                                                u64 m2;
                                                if ((((u32)v40 >> 0) & 1) == 0) {
                                                    m2 = v39;
                                                } else {
                                                    u64 v41 = At<u64>((void*)t18, 0x0);
                                                    u64 t19 = (u64)((u8*)v41) + v39;
                                                    u64 v42 = At<u64>((void*)t19, 0x0);
                                                    m2 = v42;
                                                }
                                                u64 v43 = At<u64>((void*)l6, 0x10);
                                                Floats4f r3 = ((Floats4f (*)(u64, u64, f32, f32, f32))m2)(t18, v6, l2, l3, l4);
                                                if (v43 == 0) {
                                                    break;
                                                } else {
                                                    f32 nl2 = r3.f0;
                                                    f32 nl3 = r3.f1;
                                                    f32 nl4 = r3.f2;
                                                    f32 nl5 = r3.f3;
                                                    u64 nl6 = v43;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    tail11:;
                                    u32 v44 = self->mUnk9C;
                                    m21 = (u64)v44;
                                }
                                m22 = m21;
                            }
                            m23 = m22;
                        }
                        m24 = m23;
                    }
                    m25 = m24;
                }
                if ((u64)((u64)l0 + 0x1) < (u64)(s32)(u32)m25) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = m25;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m27 = a1;
        }
        m29 = m27;
    }
    u32 v45 = self->mUnkF0;
    if (!(v45 == 0)) {
        u32 v46 = self->mUnk178;
        if (!(v45 != v46)) {
            u64 l7 = 0x0;
            u64 l8 = (u64)v45;
            for (;;) {
                u64 t20 = (u64)&((f32*)((u8*)self + 0xF4))[l7];
                u32 v47 = At<u32>((void*)t20, 0x0);
                u64 m56;
                if ((u32)(v47 + 0x1u) == 0) {
                    m56 = l8;
                } else {
                    u64 t21 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t22 = (u64)(t21 << 4);
                    u64 t23 = (u64)((u8*)m29 + 0x570160) + t22;
                    u64 v48 = At<u64>((void*)t23, 0x0);
                    u64 m55;
                    if (v48 == 0) {
                        m55 = l8;
                    } else {
                        u32 v49 = At<u32>((void*)v48, 0x18);
                        u64 m54;
                        if (v49 != v47) {
                            m54 = l8;
                        } else {
                            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                            u32 t24 = (u32)(v50 & 0x6u);
                            u64 m53;
                            if (t24 != 0x2u) {
                                m53 = l8;
                            } else {
                                u64 v51 = At<u64>((void*)v48, 0x20);
                                u64 m52;
                                if (v51 == 0) {
                                    m52 = l8;
                                } else {
                                    u64 t25 = (u64)&((f32*)((u8*)self + 0x17C))[l7];
                                    u32 v52 = At<u32>((void*)t25, 0x0);
                                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(a2, (u64)v52));
                                    u64 v53 = At<u64>((void*)v51, 0x38);
                                    f32 v54 = At<f32>(frame, 0x0);
                                    f32 v55 = At<f32>((void*)v53, 0x0);
                                    f32 t26 = __builtin_fabsf(v54 - v55);
                                    if (!(t26 < 1.1920928955078125e-07f)) {
                                        goto tail12;
                                    }
                                    {
                                        f32 v56 = At<f32>(frame, 0x4);
                                        f32 v57 = At<f32>((void*)v53, 0x4);
                                        f32 t27 = __builtin_fabsf(v56 - v57);
                                        if (!(t27 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v58 = At<f32>(frame, 0x8);
                                        f32 v59 = At<f32>((void*)v53, 0x8);
                                        f32 t28 = __builtin_fabsf(v58 - v59);
                                        if (!(t28 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v60 = At<f32>(frame, 0xC);
                                        f32 v61 = At<f32>((void*)v53, 0xC);
                                        f32 t29 = __builtin_fabsf(v60 - v61);
                                        if (!(t29 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v62 = At<f32>(frame, 0x10);
                                        f32 v63 = At<f32>((void*)v53, 0x10);
                                        f32 t30 = __builtin_fabsf(v62 - v63);
                                        if (!(t30 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v64 = At<f32>(frame, 0x14);
                                        f32 v65 = At<f32>((void*)v53, 0x14);
                                        f32 t31 = __builtin_fabsf(v64 - v65);
                                        if (!(t31 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v66 = At<f32>(frame, 0x18);
                                        f32 v67 = At<f32>((void*)v53, 0x18);
                                        f32 t32 = __builtin_fabsf(v66 - v67);
                                        if (!(t32 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v68 = At<f32>(frame, 0x1C);
                                        f32 v69 = At<f32>((void*)v53, 0x1C);
                                        f32 t33 = __builtin_fabsf(v68 - v69);
                                        if (!(t33 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v70 = At<f32>(frame, 0x20);
                                        f32 v71 = At<f32>((void*)v53, 0x20);
                                        f32 t34 = __builtin_fabsf(v70 - v71);
                                        if (!(t34 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v72 = At<f32>(frame, 0x24);
                                        f32 v73 = At<f32>((void*)v53, 0x24);
                                        f32 t35 = __builtin_fabsf(v72 - v73);
                                        if (!(t35 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v74 = At<f32>(frame, 0x28);
                                        f32 v75 = At<f32>((void*)v53, 0x28);
                                        f32 t36 = __builtin_fabsf(v74 - v75);
                                        if (!(t36 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        f32 v76 = At<f32>(frame, 0x2C);
                                        f32 v77 = At<f32>((void*)v53, 0x2C);
                                        f32 t37 = __builtin_fabsf(v76 - v77);
                                        if (!(t37 < 1.1920928955078125e-07f)) {
                                            goto tail12;
                                        }
                                        goto tail23;
                                    }
                                    tail12:;
                                    {
                                        Floats4f r5 = Fn_memcpy(v53, (frame + 0x0), 0x30);
                                        f32 v78 = At<f32>(frame, 0xC);
                                        f32 v79 = At<f32>(frame, 0x1C);
                                        f32 v80 = At<f32>(frame, 0x2C);
                                        u64 v81 = At<u64>((void*)v51, 0x38);
                                        At<f32>((void*)v81, 0x3C) = v78;
                                        At<f32>((void*)v81, 0x40) = v79;
                                        At<f32>((void*)v81, 0x44) = v80;
                                        u64 v82 = At<u64>((void*)v51, 0x178);
                                        if (v82 != 0) {
                                            f32 l9 = v78;
                                            f32 l10 = v79;
                                            f32 l11 = v80;
                                            f32 l12 = r5.f3;
                                            u64 l13 = v82;
                                            for (;;) {
                                                u64 v83 = At<u64>((void*)l13, 0x18);
                                                u64 v84 = At<u64>((void*)l13, 0x20);
                                                u64 v85 = At<u64>((void*)l13, 0x28);
                                                u64 t38 = (u64)(v83 + (u64)((s64)v85 >> 1));
                                                u64 m33;
                                                if ((((u32)v85 >> 0) & 1) == 0) {
                                                    m33 = v84;
                                                } else {
                                                    u64 v86 = At<u64>((void*)t38, 0x0);
                                                    u64 t39 = (u64)((u8*)v86) + v84;
                                                    u64 v87 = At<u64>((void*)t39, 0x0);
                                                    m33 = v87;
                                                }
                                                u64 v88 = At<u64>((void*)l13, 0x10);
                                                Floats4f r6 = ((Floats4f (*)(u64, u64, f32, f32, f32))m33)(t38, v51, l9, l10, l11);
                                                if (v88 == 0) {
                                                    break;
                                                } else {
                                                    f32 nl9 = r6.f0;
                                                    f32 nl10 = r6.f1;
                                                    f32 nl11 = r6.f2;
                                                    f32 nl12 = r6.f3;
                                                    u64 nl13 = v88;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    tail23:;
                                    u32 v89 = self->mUnkF0;
                                    m52 = (u64)v89;
                                }
                                m53 = m52;
                            }
                            m54 = m53;
                        }
                        m55 = m54;
                    }
                    m56 = m55;
                }
                if ((u64)((u64)l7 + 0x1) < (u64)(s32)(u32)m56) {
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = m56;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
