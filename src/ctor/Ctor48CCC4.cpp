// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BED4C __asm__("g_71013BED4C");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
u64 Fn_710026E1E0(void*, u32) __asm__("Fn_710026E1E0");
Result Fn_710048D2BC(u64, void*) __asm__("Fn_710048D2BC");
void Fn_710048D5A4(u64, void*, f32) __asm__("Fn_710048D5A4");
void Fn_710048E174(u64, u64) __asm__("Fn_710048E174");
void Fn_CopyFloatLists48E120(u64, u64) __asm__("_Z20CopyFloatLists48E120P16FloatLists48E120PKS_");
Result Fn_Init48DAF4(u64, void*) __asm__("_Z10Init48DAF4P9Obj48DAF4Phfff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj48CCC4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710048CCC4(Obj48CCC4* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6) __asm__("Fn_710048CCC4");

// 0x710048CCC4
u64 Fn_710048CCC4(Obj48CCC4* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x210];
    u32 v0 = At<u32>(a1, 0x0);
    u64 m154;
    if (v0 == 0) {
        m154 = (u64)(u64)self;
    } else {
        self->mUnk00 = 0x0;
        u32 v1 = At<u32>(a2, 0x30);
        u32 t0 = (u32)((u32)a5 & 0x1u);
        u32 t1 = (u32)((u32)a4 & 0x1u);
        At<void*>(frame, 0x28) = self;
        At<u64>(frame, 0x30) = a6;
        u32 t2 = (u32)(v1 + 0x1u);
        u64 v2 = (u64)(s32)self->mUnk04;
        u32 m20;
        u64 m19;
        if (v2 >= (u64)t2) {
            m20 = t2;
            m19 = (u64)(u64)self;
        } else {
            u64 t3 = (u64)((u64)(u64)(u32)t2 * (u64)(u64)(u32)0x4Cu);
            u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m11;
            u64 t4 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x4Cu);
            u8* e0 = (u8*)((u64)((u8*)v3 + (t4)));
            if ((u8*)v3 != e0) {
                u8* l1 = (u8*)(v3);
                u64 l2 = r0;
                for (;;) {
                    At<u64>(frame, 0x20) = l2;
                    Fn_CopyFloatLists48E120(l2, (u64)l1);
                    u64 v5 = At<u64>(frame, 0x20);
                    u8* nl1 = l1 + 0x4C;
                    if (nl1 != e0) {
                        u64 nl2 = (u64)((u64)v5 + 0x4C);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = At<u64>(frame, 0x28);
                u64 v7 = At<u64>((void*)v6, 0x8);
                m11 = v7;
            } else {
                m11 = v3;
            }
            if (m11 != 0) {
                u64 v8 = G_710182C358;
                u64 v9 = G_710182C348;
                u64 t6 = (u64)(m11 - v9);
                u64 t7 = (u64)(t6 >> 17);
                u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                u64 t9 = (u64)((u8*)v8) + t8;
                u64 v10 = At<u64>((void*)t9, 0x0);
                u64 v11 = G_710182C368;
                u64 t10 = (u64)((v10 == 0x0ull) ? v11 : v10);
                if (!(t10 == 0)) {
                    u64 v12 = At<u64>((void*)t10, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x30);
                    ((void (*)(u64, u64))v13)(t10, m11);
                }
            }
            u64 v14 = At<u64>(frame, 0x28);
            At<u64>((void*)v14, 0x8) = r0;
            At<u32>((void*)v14, 0x4) = t2;
            u32 v15 = At<u32>(a2, 0x30);
            u32 t11 = (u32)(v15 + 0x1u);
            m20 = t11;
            m19 = v14;
        }
        At<u32>(frame, 0xF0) = 0x0;
        At<u8>(frame, 0xF4) = 0x0;
        At<u32>(frame, 0xF8) = 0x0;
        At<void*>(frame, 0x190) = (frame + 0xFC);
        At<u64>(frame, 0x180) = 0x0;
        At<u64>(frame, 0x188) = 0x0;
        u64 r3 = Fn_710026E1E0((frame + 0xF0), (u64)m20);
        At<u8>((void*)m19, 0x18) = (u8)t1;
        At<u8>((void*)m19, 0x19) = (u8)t0;
        u32 v16 = At<u32>(a3, 0x10);
        f32 m22;
        if (v16 == 0) {
            m22 = 0.0f;
        } else {
            u32 t12 = (u32)(v16 - 0x1u);
            u64 v17 = At<u64>(a3, 0x18);
            u64 t13 = (u64)((u64)(s64)(s32)t12 * (u64)(s64)(s32)0x1Cu);
            u64 t14 = (u64)((u8*)v17) + t13;
            f32 v18 = At<f32>((void*)t14, 0x0);
            f32 v19 = At<f32>((void*)v17, 0x0);
            f32 t15 = v18 - v19;
            m22 = t15;
        }
        At<f32>((void*)m19, 0x14) = m22;
        u64 v20 = At<u64>(a1, 0x8);
        u32 v21 = At<u32>((void*)v20, 0x0);
        At<u32>(frame, 0xEC) = v21;
        u64 m140;
        if ((u32)(v21 + 0x1u) == 0) {
            m140 = r3;
        } else {
            u64 v22 = At<u64>(frame, 0x30);
            u64 t16 = (u64)((u64)v21 & 0x1FFFFull);
            At<void*>(frame, 0x10) = (u8*)v22 + 0x570160;
            u64 t18 = (u64)&((Elem10*)((u8*)v22 + 0x570160))[t16];
            u64 v23 = At<u64>((void*)t18, 0x0);
            u64 m130;
            if (v23 == 0) {
                m130 = v23;
            } else {
                u32 v24 = At<u32>((void*)v23, 0x18);
                u64 m120;
                if (v24 != v21) {
                    m120 = v23;
                } else {
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t19 = (u32)(v25 & 0x6u);
                    u64 m110;
                    if (t19 != 0x2u) {
                        m110 = v23;
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        u64 r4 = ((u64 (*)(u64, f32, f32))v27)(v23, m22, JUNK_S(1));
                        u64 m100;
                        if ((u32)r4 != 0xD898656Du) {
                            m100 = r4;
                        } else {
                            At<void*>(frame, 0x18) = a2;
                            At<void*>(frame, 0x0) = (frame + 0x84);
                            At<void*>(frame, 0x8) = (frame + 0xA8);
                            f32 t20 = ((u32)((u32)a4 & 0x1u) != 0) ? 0.0f : 1.0f;
                            At<void*>(frame, 0x20) = (frame + 0x60);
                            f32 v28 = G_71013BED4C;
                            u64 m89;
                            f32 l3 = 1.0f;
                            f32 l4 = 0.0f;
                            u64 l5 = 0x0;
                            u64 l6 = (u64)(u32)a4;
                            u64 l7 = (u64)(u64)a1;
                            u64 l8 = (u64)(u64)a2;
                            u64 l9 = (u64)(u64)a3;
                            u64 l10 = m19;
                            for (;;) {
                            cont1:;
                                u32 v29 = At<u32>(frame, 0xF0);
                                u32 v30 = At<u32>((void*)l8, 0x30);
                                f32 m28;
                                f32 m29;
                                if ((s32)v29 >= (s32)v30) {
                                    m28 = t20;
                                    m29 = l4;
                                } else {
                                    u32 v31 = (u32)At<u8>((void*)l8, 0x8);
                                    u32 m26;
                                    if (((v31 >> 0) & 1) != 0) {
                                        u32 t21 = (u32)(v30 == 0 ? 0 : v29 / v30);
                                        u32 t22 = (u32)(v29 - t21 * v30);
                                        m26 = t22;
                                    } else {
                                        u32 t23 = (u32)(v30 - 0x1u);
                                        u32 t24 = (u32)((t23 < v29) ? t23 : v29);
                                        m26 = t24;
                                    }
                                    u64 v32 = At<u64>((void*)l8, 0x68);
                                    f32 v33 = At<f32>((void*)l8, 0xA8);
                                    u64 t25 = (u64)((u8*)v32) + ((u64)(u32)m26 << 2);
                                    f32 v34 = At<f32>((void*)t25, 0x0);
                                    f32 t26 = v34 / v33;
                                    m28 = t26;
                                    m29 = v33;
                                }
                                At<u32>(frame, 0xC8) = 0x0;
                                Fn_710048D5A4(l9, (frame + 0xC8), m28);
                                u32 v35 = At<u32>(frame, 0xC8);
                                u32 t27 = (u32)((u32)l5 | v35);
                                if (t27 == 0) {
                                    At<u64>(frame, 0xC8) = 0x1;
                                } else {
                                    if (!((((u32)l6 >> 0) & 1) == 0)) {
                                        u32 t28 = (u32)(v35 - 0x1u);
                                        if ((s32)v35 > (s32)0x1u) {
                                            f32 v36 = At<f32>(frame, 0xCC);
                                            f32 t29 = __builtin_fabsf(v36);
                                            if (!(!(t29 < v28))) {
                                                u32 v37 = At<u32>((void*)l8, 0x30);
                                                u32 t30 = (u32)(v37 - 0x1u);
                                                u32 v38 = (u32)At<u8>((void*)l8, 0x8);
                                                u32 m33;
                                                if (((v38 >> 0) & 1) != 0) {
                                                    u32 t31 = (u32)(v37 == 0 ? 0 : t30 / v37);
                                                    u32 t32 = (u32)(t30 - t31 * v37);
                                                    m33 = t32;
                                                } else {
                                                    m33 = t30;
                                                }
                                                f32 v39 = At<f32>((void*)l8, 0xA8);
                                                f32 v40 = At<f32>((void*)l10, 0x14);
                                                u64 t33 = (u64)((frame + 0xCC)) + ((u64)(u32)t28 << 2);
                                                f32 v41 = At<f32>((void*)t33, 0x0);
                                                u64 v42 = At<u64>((void*)l8, 0x68);
                                                u64 t34 = (u64)((u8*)v42) + ((u64)(u32)m33 << 2);
                                                f32 v43 = At<f32>((void*)t34, 0x0);
                                                f32 t35 = v43 / v39;
                                                f32 t36 = v40 * t35;
                                                f32 t37 = __builtin_fabsf(v41 - t36);
                                                if (!(!(t37 < v28))) {
                                                    At<u32>(frame, 0xC8) = t28;
                                                }
                                            }
                                        }
                                    }
                                }
                                At<u32>(frame, 0x30) = (u32)l5;
                                new ((frame + 0xA4)) Result(Fn_Init48DAF4(l9, (frame + 0xC8)));
                                new ((frame + 0x80)) Result(Fn_710048D2BC(l9, (frame + 0xC8)));
                                u32 v44 = At<u32>(frame, 0xA4);
                                u64 t38 = (u64)(s32)v44;
                                u32 v45 = At<u32>(frame, 0xEC);
                                if (!(v44 == 0)) {
                                    u64 v46 = At<u64>(frame, 0x8);
                                    u64 t39 = (u64)(t38 << 2);
                                    Fn_memcpy((u64)(u64)(frame + 0x3C), v46, t39);
                                }
                                u32 v47 = At<u32>(frame, 0x80);
                                u64 t40 = (u64)(s32)v47;
                                At<u32>(frame, 0x5C) = v47;
                                if (!(v47 == 0)) {
                                    u64 v48 = At<u64>(frame, 0x20);
                                    u64 t41 = (u64)(t40 << 2);
                                    u64 v49 = At<u64>(frame, 0x0);
                                    Fn_memcpy(v48, v49, t41);
                                }
                                u32 v50 = At<u32>((void*)l10, 0x0);
                                u32 v51 = At<u32>((void*)l10, 0x4);
                                u32 m55;
                                if ((s32)v50 >= (s32)v51) {
                                    u32 t42 = (u32)(v51 << 1);
                                    u32 t43 = (u32)((v51 == 0x0u) ? 0x4u : t42);
                                    u64 t44 = (u64)(s32)t43;
                                    Fn_710048E174(l10, t44);
                                    u32 v52 = At<u32>((void*)l10, 0x0);
                                    m55 = v52;
                                } else {
                                    m55 = v50;
                                }
                                u64 v53 = At<u64>((void*)l10, 0x8);
                                u32 t45 = (u32)(m55 + 0x1u);
                                At<u32>((void*)l10, 0x0) = t45;
                                u64 t46 = (u64)(s32)m55;
                                u64 t47 = (u64)(v53 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0x4Cu);
                                At<u32>((void*)t47, 0x0) = v45;
                                At<u32>((void*)t47, 0x4) = v44;
                                if (!(v44 == 0)) {
                                    u64 t48 = (u64)(v53 + (u64)(s64)(s32)(u32)t46 * (u64)(s64)(s32)0x4Cu);
                                    u64 t49 = (u64)(t38 << 2);
                                    u64 t50 = (u64)(t48 + 0x8ull);
                                    Fn_memcpy(t50, (u64)(u64)(frame + 0x3C), t49);
                                }
                                u64 t51 = (u64)(v53 + (u64)(s64)(s32)(u32)t46 * (u64)(s64)(s32)0x4Cu);
                                At<u32>((void*)t51, 0x28) = v47;
                                if (!(v47 == 0)) {
                                    u64 t52 = (u64)(v53 + (u64)(s64)(s32)(u32)t46 * (u64)(s64)(s32)0x4Cu);
                                    u64 v54 = At<u64>(frame, 0x20);
                                    u64 t53 = (u64)(t40 << 2);
                                    u64 t54 = (u64)(t52 + 0x2Cull);
                                    Fn_memcpy(t54, v54, t53);
                                }
                                u64 r13 = Fn_710026DFF8((frame + 0xF0), (frame + 0xEC));
                                u64 v55 = At<u64>(frame, 0x28);
                                u32 v56 = At<u32>(frame, 0xF0);
                                u64 v57 = At<u64>(frame, 0x18);
                                u32 v58 = At<u32>(frame, 0x30);
                                u32 v59 = At<u32>((void*)v55, 0x4);
                                if (v56 == v59) {
                                    m89 = r13;
                                    break;
                                } else {
                                    u32 t55 = (u32)(v58 + 0x1u);
                                    u32 v60 = At<u32>((void*)l7, 0x0);
                                    if ((s32)t55 >= (s32)v60) {
                                        if ((((u32)l6 >> 0) & 1) == 0) {
                                            m89 = r13;
                                            break;
                                        } else {
                                            u64 v61 = At<u64>((void*)l7, 0x8);
                                            u32 v62 = At<u32>((void*)v61, 0x0);
                                            At<u32>(frame, 0xEC) = v62;
                                            if ((u32)(v62 + 0x1u) == 0) {
                                                m89 = r13;
                                                break;
                                            } else {
                                                u64 v63 = At<u64>(frame, 0x10);
                                                u64 t56 = (u64)((u64)v62 & 0x1FFFFull);
                                                u64 t58 = (u64)&((Elem10*)((u8*)v63))[t56];
                                                u64 v64 = At<u64>((void*)t58, 0x0);
                                                if (v64 == 0) {
                                                    m89 = r13;
                                                    break;
                                                } else {
                                                    u32 v65 = At<u32>((void*)v64, 0x18);
                                                    if (v65 != v62) {
                                                        m89 = r13;
                                                        break;
                                                    } else {
                                                        u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                                                        u32 t59 = (u32)(v66 & 0x6u);
                                                        if (t59 != 0x2u) {
                                                            m89 = r13;
                                                            break;
                                                        } else {
                                                            u64 v67 = At<u64>((void*)v64, 0x0);
                                                            u64 v68 = At<u64>((void*)v67, 0x10);
                                                            u64 r14 = ((u64 (*)(u64))v68)(v64);
                                                            if ((u32)r14 != 0xD898656Du) {
                                                                m89 = r14;
                                                                break;
                                                            } else {
                                                                if (v64 != 0) {
                                                                    f32 nl3 = 0.0f;
                                                                    f32 nl4 = 0.0f;
                                                                    u64 nl5 = 0x0;
                                                                    u64 nl6 = (u64)(u32)l6;
                                                                    u64 nl8 = v57;
                                                                    u64 nl10 = v55;
                                                                    l3 = nl3;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    l6 = nl6;
                                                                    l8 = nl8;
                                                                    l10 = nl10;
                                                                    continue;
                                                                } else {
                                                                    m89 = r14;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v69 = At<u64>((void*)l7, 0x8);
                                        u64 t60 = (u64)((u8*)v69) + ((u64)(s32)t55 << 2);
                                        u32 v70 = At<u32>((void*)t60, 0x0);
                                        At<u32>(frame, 0xEC) = v70;
                                        u64 m87;
                                        u64 m85;
                                        if ((u32)(v70 + 0x1u) == 0) {
                                            m87 = 0x0;
                                            m85 = r13;
                                        } else {
                                            u64 v71 = At<u64>(frame, 0x10);
                                            u64 t61 = (u64)((u64)v70 & 0x1FFFFull);
                                            u64 t63 = (u64)&((Elem10*)((u8*)v71))[t61];
                                            u64 v72 = At<u64>((void*)t63, 0x0);
                                            u64 m79;
                                            u64 m77;
                                            if (v72 == 0) {
                                                m79 = 0x0;
                                                m77 = r13;
                                            } else {
                                                u32 v73 = At<u32>((void*)v72, 0x18);
                                                u64 m71;
                                                u64 m69;
                                                if (v73 != v70) {
                                                    m71 = 0x0;
                                                    m69 = r13;
                                                } else {
                                                    u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                                                    u32 t64 = (u32)(v74 & 0x6u);
                                                    u64 m63;
                                                    u64 m61;
                                                    if (t64 != 0x2u) {
                                                        m63 = 0x0;
                                                        m61 = r13;
                                                    } else {
                                                        u64 v75 = At<u64>((void*)v72, 0x0);
                                                        u64 v76 = At<u64>((void*)v75, 0x10);
                                                        u64 r15 = ((u64 (*)(u64))v76)(v72);
                                                        u64 m56;
                                                        if ((u32)r15 != 0xD898656Du) {
                                                            m56 = 0x0;
                                                        } else {
                                                            m56 = v72;
                                                        }
                                                        m63 = m56;
                                                        m61 = r15;
                                                    }
                                                    m71 = m63;
                                                    m69 = m61;
                                                }
                                                m79 = m71;
                                                m77 = m69;
                                            }
                                            m87 = m79;
                                            m85 = m77;
                                        }
                                        u64 v77 = (u64)(s32)At<u32>(frame, 0xF0);
                                        u64 v78 = At<u64>(frame, 0x190);
                                        u64 t66 = (u64)(v77 << 2);
                                        u8* e12 = (u8*)((u64)((u8*)v78 + (t66)));
                                        if ((u8*)v78 == e12) {
                                            u64 t65 = (u64)(v78 + (v77 << 2));
                                            if ((u8*)v78 == (u8*)t65) {
                                                if (m87 != 0) {
                                                    u64 nl5 = (u64)t55;
                                                    u64 nl6 = (u64)(u32)l6;
                                                    u64 nl8 = v57;
                                                    u64 nl10 = v55;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    l8 = nl8;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    m89 = m85;
                                                    break;
                                                }
                                            } else {
                                                m89 = m85;
                                                break;
                                            }
                                        } else {
                                            u32 v79 = At<u32>(frame, 0xEC);
                                            u8* l11 = (u8*)(v78);
                                            for (;;) {
                                                u32 v80 = At<u32>(l11, 0x0);
                                                if (v80 == v79) {
                                                    u64 t67 = (u64)(v78 + (v77 << 2));
                                                    if ((u64)l11 == t67) {
                                                        if (m87 != 0) {
                                                            u64 nl5 = (u64)t55;
                                                            u64 nl6 = (u64)(u32)l6;
                                                            u64 nl8 = v57;
                                                            u64 nl10 = v55;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l8 = nl8;
                                                            l10 = nl10;
                                                            goto cont1;
                                                        } else {
                                                            m89 = m85;
                                                            goto brk1;
                                                        }
                                                    } else {
                                                        m89 = m85;
                                                        goto brk1;
                                                    }
                                                } else {
                                                    u8* nl11 = l11 + 0x4;
                                                    if (nl11 != e12) {
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        if (m87 != 0) {
                                                            u64 nl5 = (u64)t55;
                                                            u64 nl6 = (u64)(u32)l6;
                                                            u64 nl8 = v57;
                                                            u64 nl10 = v55;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l8 = nl8;
                                                            l10 = nl10;
                                                            goto cont1;
                                                        } else {
                                                            m89 = m85;
                                                            goto brk1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            brk1:;
                            m100 = m89;
                        }
                        m110 = m100;
                    }
                    m120 = m110;
                }
                m130 = m120;
            }
            m140 = m130;
        }
        u64 v81 = At<u64>(frame, 0x188);
        u64 m152;
        if (v81 != 0) {
            u64 v82 = G_710182C358;
            u64 v83 = G_710182C348;
            u64 t69 = (u64)(v81 - v83);
            u64 t70 = (u64)(t69 >> 17);
            u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
            u64 t72 = (u64)((u8*)v82) + t71;
            u64 v84 = At<u64>((void*)t72, 0x0);
            u64 v85 = G_710182C368;
            u64 t73 = (u64)((v84 == 0x0ull) ? v85 : v84);
            u64 m150;
            if (t73 == 0) {
                m150 = t73;
            } else {
                u64 v86 = At<u64>((void*)t73, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x30);
                u64 r16 = ((u64 (*)(u64, u64, f32, f32))v87)(t73, v81, JUNK_S(0), JUNK_S(1));
                m150 = r16;
            }
            m152 = m150;
        } else {
            m152 = m140;
        }
        m154 = m152;
    }
    return m154;
}
