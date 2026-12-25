// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");
u64 Fn_7100224B84(void*, u64) __asm__("Fn_7100224B84");
Floats3f Fn_7100224BF0(u64, u64) __asm__("Fn_7100224BF0");
u64 Fn_7100234DC8(void*, u64) __asm__("Fn_7100234DC8");
f32 Fn_Get224980(u64, u64, f32, f32) __asm__("_Z9Get224980P9Obj224980Ph");
u64 Fn_ReservePodElems224C70(void*, u64) __asm__("_Z21ReservePodElems224C70P12PodElemArrayILm56EEm");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj224564 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xC80];
    u8 mUnkD18;  // 0xD18
    u8 mPadD19[0x7];
    u32 mUnkD20;  // 0xD20
};

void Init224564(Obj224564* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100224564
void Init224564(Obj224564* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnk30;
        u64 v2 = self->mUnk20;
        u32 v3 = (u32)At<u8>((void*)v1, 0x13);
        u32 m11;
        if (v3 == 0) {
            m11 = v3;
        } else {
            u64 v4 = (u64)(s32)self->mUnk88;
            u32 m8;
            if ((u32)v4 == 0) {
                m8 = 0x1;
            } else {
                u64 v5 = self->mUnk90;
                u64 t1 = (u64)(v5 + (v4 << 5));
                u32 m5;
                u64 l2 = v5;
                for (;;) {
                    u64 v6 = At<u64>((void*)l2, 0x0);
                    u64 v7 = At<u64>((void*)l2, 0x8);
                    u64 v8 = At<u64>((void*)l2, 0x10);
                    u64 t2 = (u64)(v6 + (u64)((s64)v8 >> 1));
                    u64 m0;
                    if ((((u32)v8 >> 0) & 1) == 0) {
                        m0 = v7;
                    } else {
                        u64 v9 = At<u64>((void*)t2, 0x0);
                        u64 t3 = (u64)((u8*)v9) + v7;
                        u64 v10 = At<u64>((void*)t3, 0x0);
                        m0 = v10;
                    }
                    u64 r0 = ((u64 (*)(u64, u64))m0)(t2, a1);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m5 = 0x0;
                        break;
                    } else {
                        if ((u8*)((u64)l2 + 0x20) != (u8*)t1) {
                            u64 nl2 = (u64)((u64)l2 + 0x20);
                            l2 = nl2;
                            continue;
                        } else {
                            m5 = 0x1;
                            break;
                        }
                    }
                }
                m8 = m5;
            }
            m11 = m8;
        }
        self->mUnkD18 = (u8)m11;
        u32 v11 = self->mUnkD20;
        u64 m27;
        if ((u32)(v11 + 0x1u) == 0) {
            m27 = 0x0;
        } else {
            u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v12 = At<u64>((void*)t6, 0x0);
            u64 m23;
            if (v12 == 0) {
                m23 = v12;
            } else {
                u32 v13 = At<u32>((void*)v12, 0x18);
                u64 m19;
                if (v13 != v11) {
                    m19 = 0x0;
                } else {
                    u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                    u32 t7 = (u32)(v14 & 0x6u);
                    u64 m15;
                    if (t7 != 0x2u) {
                        m15 = 0x0;
                    } else {
                        u64 v15 = At<u64>((void*)v12, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        u64 r1 = ((u64 (*)(u64))v16)(v12);
                        u64 m12;
                        if ((u32)r1 != 0xD0368513u) {
                            m12 = 0x0;
                        } else {
                            u64 v17 = At<u64>((void*)v12, 0xA8);
                            m12 = v17;
                        }
                        m15 = m12;
                    }
                    m19 = m15;
                }
                m23 = m19;
            }
            m27 = m23;
        }
        f32 r2 = Fn_Get224980(a1, v2, JUNK_S(0), JUNK_S(1));
        u64 xj2_0 = JUNK_X(0);
        u64 v18 = self->mUnk20;
        u64 v19 = At<u64>((void*)v18, 0x38);
        f32 m44;
        f32 m40;
        f32 m41;
        if ((u32)a3 != 0x2u) {
            f32 m35;
            f32 m31;
            f32 m32;
            if ((u32)a3 != 0x1u) {
                m35 = 0.0f;
                m31 = 0.0f;
                m32 = 0.0f;
            } else {
                Floats3f r3 = Fn_7100224BF0(a1, v2);
                u64 xj3_0 = JUNK_X(0);
                m35 = r3.f0;
                m31 = r3.f1;
                m32 = r3.f2;
            }
            m44 = m35;
            m40 = m31;
            m41 = m32;
        } else {
            Floats3f r4 = Fn_71001B9490(a1, v2);
            u64 xj4_0 = JUNK_X(0);
            m44 = r4.f0;
            m40 = r4.f1;
            m41 = r4.f2;
        }
        u32 v20 = (u32)self->mUnkD18;
        u32 v21 = (u32)At<u8>(a2, 0x4);
        u64 v22 = (u64)(s32)At<u32>(a2, 0x0);
        u32 v23 = At<u32>(a2, 0x394);
        f32 t8 = (v20 == 0x0u) ? 0.0f : 0.5f;
        u32 t9 = (u32)((v21 == 0x0u) ? 0x10u : v23);
        u32 m55;
        u32 m53;
        u64 m54;
        if ((u64)((u64)v22 + 0x1) > (u64)(s32)t9) {
            u32 t10 = (u32)(t9 << 1);
            u32 t11 = (u32)((t10 > 0x1u) ? t10 : 0x0u + 1);
            u64 t12 = (u64)(s32)t11;
            u64 l3 = t12;
            for (;;) {
                u64 t13 = (u64)(l3 << 1);
                if (l3 < (u64)((u64)v22 + 0x1)) {
                    l3 = t13;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100234DC8(a2, l3);
            u32 v24 = (u32)self->mUnkD18;
            u32 v25 = At<u32>(a2, 0x0);
            u32 v26 = (u32)At<u8>(a2, 0x4);
            m55 = v26;
            m53 = v24;
            m54 = (u64)v25;
        } else {
            m55 = v21;
            m53 = v20;
            m54 = v22;
        }
        u64 v27 = self->mUnk30;
        if (m55 != 0) {
            u32 v28 = At<u32>(a2, 0x390);
            u32 v29 = At<u32>(a2, 0x394);
            u32 m62;
            if ((s32)v28 >= (s32)v29) {
                u32 t14 = (u32)(v29 << 1);
                u32 t15 = (u32)((v29 == 0x0u) ? 0x4u : t14);
                u64 t16 = (u64)(s32)t15;
                Fn_ReservePodElems224C70((u8*)a2 + 0x390, t16);
                u32 v30 = At<u32>(a2, 0x390);
                m62 = v30;
            } else {
                m62 = v28;
            }
            u64 v31 = At<u64>(a2, 0x398);
            u32 t17 = (u32)(m62 + 0x1u);
            At<u32>(a2, 0x390) = t17;
            f32 v32 = At<f32>((void*)v27, 0x8);
            u64 t18 = (u64)(v31 + (u64)(s64)(s32)m62 * (u64)(s64)(s32)0x38u);
            u32 v33 = (u32)At<u8>((void*)v27, 0x12);
            At<void*>((void*)t18, 0x0) = (u8*)self + 0x98;
            At<u64>((void*)t18, 0x8) = m27;
            At<f32>((void*)t18, 0x10) = r2;
            At<f32>((void*)t18, 0x14) = v32;
            u64 v34 = At<u64>((void*)v19, 0x3C);
            u32 v35 = At<u32>((void*)v19, 0x44);
            At<f32>((void*)t18, 0x24) = m44;
            At<f32>((void*)t18, 0x28) = m40;
            At<f32>((void*)t18, 0x2C) = m41;
            At<f32>((void*)t18, 0x30) = t8;
            At<u8>((void*)t18, 0x34) = (u8)m53;
            At<u8>((void*)t18, 0x35) = (u8)v33;
            At<u32>((void*)t18, 0x20) = v35;
            At<u64>((void*)t18, 0x18) = v34;
            u64 v36 = At<u64>(a2, 0x398);
            At<u64>(a2, 0x3A0) = v36;
        } else {
            u32 t19 = (u32)((u32)m54 + 0x1u);
            if (t19 >= 0x11u) {
                At<u8>(a2, 0x4) = 0x1;
                u32 v37 = At<u32>(a2, 0x394);
                u64 m82;
                if (v37 >= t19) {
                    m82 = (u64)((u64)v19 + 0x3C);
                } else {
                    u64 t20 = (u64)(s32)t19;
                    u64 t21 = (u64)(t20 << 6);
                    u64 t22 = (u64)(t21 - (t20 << 3));
                    u64 r7 = Fn__ZnamPKcPv(t22, G_71013B3A56, 0x0);
                    u64 v38 = At<u64>(a2, 0x398);
                    u64 v39 = (u64)(s32)At<u32>(a2, 0x390);
                    u64 m72;
                    u64 m73;
                    if ((u32)v39 != 0) {
                        u64 t23 = (u64)(v39 << 6);
                        At<void*>(frame, 0x8) = (u8*)v19 + 0x3C;
                        u64 t24 = (u64)(t23 - (v39 << 3));
                        u8* l4 = (u8*)(v38);
                        u64 l5 = r7;
                        u8* e6 = (u8*)((u64)(l4 + (t24)));
                        for (;;) {
                            Fn_memcpy(l5, (u64)l4, 0x38);
                            u8* nl4 = l4 + 0x38;
                            if ((u8*)nl4 != (u8*)e6) {
                                u64 nl5 = (u64)((u64)l5 + 0x38);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v40 = At<u64>(a2, 0x398);
                        u64 v41 = At<u64>(frame, 0x8);
                        m72 = v40;
                        m73 = v41;
                    } else {
                        m72 = v38;
                        m73 = (u64)((u64)v19 + 0x3C);
                    }
                    if (m72 != 0) {
                        HeapFreeSel((void*)m72);  // inline HeapFreeSel
                    }
                    At<u64>(a2, 0x398) = r7;
                    At<u32>(a2, 0x394) = t19;
                    m82 = m73;
                }
                u64 v48 = (u64)(s32)At<u32>(a2, 0x8);
                if ((u32)v48 != 0) {
                    u64 t31 = (u64)(v48 << 6);
                    u64 t32 = (u64)(t31 - (v48 << 3));
                    u8* l8 = (u8*)a2 + 0x10;
                    u8* e9 = (u8*)((u64)(l8 + (t32)));
                    for (;;) {
                        Fn_7100224B84((u8*)a2 + 0x390, (u64)l8);
                        u8* nl8 = l8 + 0x38;
                        if ((u8*)nl8 == (u8*)e9) {
                            break;
                        } else {
                            l8 = nl8;
                            continue;
                        }
                    }
                }
                u64 v49 = At<u64>(a2, 0x398);
                At<u64>(a2, 0x3A0) = v49;
                u32 v50 = (u32)At<u8>(a2, 0x4);
                if (v50 == 0) {
                    f32 v51 = At<f32>((void*)v27, 0x8);
                    u64 v52 = (u64)(s32)At<u32>(a2, 0x8);
                    u64 t34 = (u64)((u64)((u64)a2 + 0x8) + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x38u);
                    u32 v53 = (u32)At<u8>((void*)v27, 0x12);
                    At<void*>((void*)t34, 0x8) = (u8*)self + 0x98;
                    At<u64>((void*)t34, 0x10) = m27;
                    At<f32>((void*)t34, 0x18) = r2;
                    At<f32>((void*)t34, 0x1C) = v51;
                    u32 v54 = At<u32>((void*)m82, 0x8);
                    u64 v55 = At<u64>((void*)m82, 0x0);
                    At<f32>((void*)t34, 0x34) = m41;
                    At<f32>((void*)t34, 0x38) = t8;
                    At<f32>((void*)t34, 0x2C) = m44;
                    At<f32>((void*)t34, 0x30) = m40;
                    At<u8>((void*)t34, 0x3C) = (u8)m53;
                    At<u8>((void*)t34, 0x3D) = (u8)v53;
                    At<u64>((void*)t34, 0x20) = v55;
                    At<u32>((void*)t34, 0x28) = v54;
                    u32 v56 = At<u32>(a2, 0x8);
                    u32 t35 = (u32)(v56 + 0x1u);
                    At<u32>(a2, 0x8) = t35;
                } else {
                    u32 v57 = At<u32>(a2, 0x390);
                    u32 v58 = At<u32>(a2, 0x394);
                    u32 m98;
                    if ((s32)v57 >= (s32)v58) {
                        u32 t36 = (u32)(v58 << 1);
                        u32 t37 = (u32)((v58 == 0x0u) ? 0x4u : t36);
                        u64 t38 = (u64)(s32)t37;
                        Fn_ReservePodElems224C70((u8*)a2 + 0x390, t38);
                        u32 v59 = At<u32>(a2, 0x390);
                        m98 = v59;
                    } else {
                        m98 = v57;
                    }
                    u64 v60 = At<u64>(a2, 0x398);
                    u32 t39 = (u32)(m98 + 0x1u);
                    At<u32>(a2, 0x390) = t39;
                    f32 v61 = At<f32>((void*)v27, 0x8);
                    u64 t40 = (u64)(v60 + (u64)(s64)(s32)m98 * (u64)(s64)(s32)0x38u);
                    u32 v62 = (u32)At<u8>((void*)v27, 0x12);
                    At<void*>((void*)t40, 0x0) = (u8*)self + 0x98;
                    At<u64>((void*)t40, 0x8) = m27;
                    At<f32>((void*)t40, 0x10) = r2;
                    At<f32>((void*)t40, 0x14) = v61;
                    u64 v63 = At<u64>((void*)m82, 0x0);
                    u32 v64 = At<u32>((void*)m82, 0x8);
                    At<f32>((void*)t40, 0x24) = m44;
                    At<f32>((void*)t40, 0x28) = m40;
                    At<f32>((void*)t40, 0x2C) = m41;
                    At<f32>((void*)t40, 0x30) = t8;
                    At<u8>((void*)t40, 0x34) = (u8)m53;
                    At<u8>((void*)t40, 0x35) = (u8)v62;
                    At<u32>((void*)t40, 0x20) = v64;
                    At<u64>((void*)t40, 0x18) = v63;
                    u64 v65 = At<u64>(a2, 0x398);
                    At<u64>(a2, 0x3A0) = v65;
                }
            } else {
                f32 v66 = At<f32>((void*)v27, 0x8);
                u64 v67 = (u64)(s32)At<u32>(a2, 0x8);
                u64 t41 = (u64)((u64)((u64)a2 + 0x8) + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x38u);
                u32 v68 = (u32)At<u8>((void*)v27, 0x12);
                At<void*>((void*)t41, 0x8) = (u8*)self + 0x98;
                At<u64>((void*)t41, 0x10) = m27;
                At<f32>((void*)t41, 0x18) = r2;
                At<f32>((void*)t41, 0x1C) = v66;
                u32 v69 = At<u32>((void*)v19, 0x44);
                u64 v70 = At<u64>((void*)v19, 0x3C);
                At<f32>((void*)t41, 0x34) = m41;
                At<f32>((void*)t41, 0x38) = t8;
                At<f32>((void*)t41, 0x2C) = m44;
                At<f32>((void*)t41, 0x30) = m40;
                At<u8>((void*)t41, 0x3C) = (u8)m53;
                At<u8>((void*)t41, 0x3D) = (u8)v68;
                At<u64>((void*)t41, 0x20) = v70;
                At<u32>((void*)t41, 0x28) = v69;
                u32 v71 = At<u32>(a2, 0x8);
                u32 t42 = (u32)(v71 + 0x1u);
                At<u32>(a2, 0x8) = t42;
            }
        }
        u32 v72 = At<u32>(a2, 0x0);
        u32 t43 = (u32)(v72 + 0x1u);
        At<u32>(a2, 0x0) = t43;
    }
}
