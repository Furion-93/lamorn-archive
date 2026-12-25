// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A2C9B8[] __asm__("g_7101A2C9B8") __attribute__((aligned(8)));
void Fn_7100715338(u64, u64) __asm__("Fn_7100715338");
void Fn_7100A0E6EC(u64) __asm__("Fn_7100A0E6EC");
u64 Fn_7100A9B718(u64, void*) __asm__("Fn_7100A9B718");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj75BCF4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xFC];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x8];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x34];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x124];
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0x4AF];
    u32 mUnk750;  // 0x750
    u8 mUnk754;  // 0x754
    u8 mPad755[0x3];
    u32 mUnk758;  // 0x758
    u8 mUnk75C;  // 0x75C
};

void Fn_710075BCF4(Obj75BCF4* self, u8* a1) __asm__("Fn_710075BCF4");

// 0x710075BCF4
void Fn_710075BCF4(Obj75BCF4* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk178;
    self->mUnk2A0 = 0x1;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = (u32)At<u8>((void*)v1, 0x191);
    u32 m0;
    if (v4 == 0) {
        m0 = 0x1;
    } else {
        u32 v5 = (u32)At<u8>((void*)v1, 0x193);
        u32 t3 = (u32)((v5 != 0x0u) ? 1 : 0);
        m0 = t3;
    }
    u32 v6 = self->mUnk140;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
    u64 v7 = At<u64>((void*)t6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x10);
    ((void (*)(u64))v9)(v7);
    u64 v10 = At<u64>((void*)v7, 0x260);
    u64 v11 = At<u64>((void*)v10, 0xF8);
    u64 v12 = self->mUnk30;
    u64 v13 = At<u64>((void*)v11, 0x8);
    u64 v14 = At<u64>((void*)v12, 0x6A0);
    u64 l0 = 0x0;
    for (;;) {
        u64 t7 = (u64)((u8*)v14) + l0;
        u32 v15 = (u32)At<u8>((void*)t7, 0x0);
        if (v15 != 0) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u64 t8 = (u64)((u64)(u64)((u8*)l0) & 0xFFFFFFFFull);
    At<u64>(loc8, 0x0) = v14;
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = t8;
    u32 m6;
    if ((s32)(u32)(u64)(u64)(u8*)l0 < (s32)0x1u) {
        m6 = 0x811C9DC5;
    } else {
        u32 m3;
        u64 l1 = 0x811C9DC5;
        u64 l2 = v14;
        u64 l3 = (u64)(u64)(u8*)l0;
        for (;;) {
            u32 v16 = (u32)At<u8>((void*)l2, 0x0);
            u32 t9 = (u32)((u32)l3 - 0x1u);
            u32 t10 = (u32)((u32)l1 ^ v16);
            u32 t11 = (u32)(t10 * 0x1000193u);
            if ((u32)l3 != 0x1u) {
                u64 nl1 = (u64)t11;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = (u64)t9;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m3 = t11;
                break;
            }
        }
        m6 = m3;
    }
    At<u32>(loc8, 0x18) = m6;
    u64 r2 = Fn_7100A9B718(v13, (loc8 + 0x0));
    if (!((u32)((u32)r2 + 0x1u) == 0)) {
        Fn_7100715338(v11, (u64)(u32)r2);
        u64 v17 = At<u64>((void*)v7, 0x260);
        u64 v18 = At<u64>((void*)v7, 0x268);
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        if (!(v17 == 0)) {
            Fn_7100A0E6EC(v17);
        }
        u32 m13;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t17;
        if (!((s32)m13 > (s32)0x0u)) {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
    }
    u64 v21 = At<u64>((void*)v11, 0x8);
    u64 v22 = self->mUnk30;
    u64 v23 = At<u64>((void*)v21, 0xA0);
    u64 m33;
    if (v23 == 0) {
        m33 = 0x0;  // cold
    } else {
        u32 v24 = At<u32>((void*)v22, 0x5F8);
        u32 m23;
        if ((s32)v24 < (s32)0x1u) {
            m23 = 0x811C9DC5;
        } else {
            u64 v25 = At<u64>((void*)v22, 0x5E8);
            u32 m20;
            u64 l4 = 0x811C9DC5;
            u64 l5 = v25;
            u64 l6 = (u64)v24;
            for (;;) {
                u32 v26 = (u32)At<u8>((void*)l5, 0x0);
                u32 t20 = (u32)((u32)l6 - 0x1u);
                u32 t21 = (u32)((u32)l4 ^ v26);
                u32 t22 = (u32)(t21 * 0x1000193u);
                if ((u32)l6 != 0x1u) {
                    u64 nl4 = (u64)t22;
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    u64 nl6 = (u64)t20;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m20 = t22;
                    break;
                }
            }
            m23 = m20;
        }
        u32 v27 = (u32)(s16)At<u16>((void*)v23, 0x28);
        u64 m28;
        u64 m31;
        if ((s32)v27 < (s32)0x1u) {
            u64 t23 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);  // warm 1
            m28 = 0x0;  // warm 1
            m31 = t23;  // warm 1
        } else {
            u64 v28 = At<u64>((void*)v23, 0x30);
            u64 t24 = (u64)((u64)v27 & 0xFFFFull);
            u64 m25;
            u64 m27;
            u64 l7 = 0x0;
            for (;;) {
                u64 t25 = (u64)&((f32*)((u8*)v28))[l7];
                u32 v29 = At<u32>((void*)t25, 0x0);
                if (v29 == m23) {
                    if (l7 != 0xFFFFFFFFull) {
                        m25 = 0x100000000;
                        m27 = l7;
                        break;
                    } else {
                        u64 t26 = (u64)(l7 & 0xFFFFFFFFull);
                        m25 = 0x0;
                        m27 = t26;
                        break;
                    }
                } else {
                    if (t24 != (u64)((u64)l7 + 0x1)) {
                        l7 = (u64)((u64)l7 + 0x1);
                        continue;
                    } else {
                        u64 t27 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
                        m25 = 0x0;
                        m27 = t27;
                        break;
                    }
                }
            }
            m28 = m25;
            m31 = m27;
        }
        u64 t28 = (u64)(m28 | m31);
        m33 = t28;
    }
    u64 t29 = (u64)(m33 >> 32);
    self->mUnk750 = (u32)m33;
    self->mUnk754 = (u8)(u32)t29;
    u64 v30 = At<u64>((void*)v11, 0x8);
    u64 v31 = At<u64>((void*)v30, 0xA0);
    u64 m49;
    if (v31 == 0) {
        m49 = 0x0;  // warm 1
    } else {
        u32 v32 = At<u32>((void*)v22, 0x610);
        u32 m38;
        if ((s32)v32 < (s32)0x1u) {
            m38 = 0x811C9DC5;
        } else {
            u64 v33 = At<u64>((void*)v22, 0x600);
            u32 m36;
            u64 l8 = (u64)v32;
            u64 l9 = 0x811C9DC5;
            u64 l10 = v33;
            for (;;) {
                u32 v34 = (u32)At<u8>((void*)l10, 0x0);
                u32 t30 = (u32)((u32)l8 - 0x1u);
                u32 t31 = (u32)((u32)l9 ^ v34);
                u32 t32 = (u32)(t31 * 0x1000193u);
                if ((u32)l8 != 0x1u) {
                    u64 nl8 = (u64)t30;
                    u64 nl9 = (u64)t32;
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m36 = t32;
                    break;
                }
            }
            m38 = m36;
        }
        u32 v35 = (u32)(s16)At<u16>((void*)v31, 0x28);
        u64 m43;
        u64 m45;
        if ((s32)v35 < (s32)0x1u) {
            u64 t33 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);  // warm 1
            m43 = 0x0;  // warm 1
            m45 = t33;  // warm 1
        } else {
            u64 v36 = At<u64>((void*)v31, 0x30);
            u64 t34 = (u64)((u64)v35 & 0xFFFFull);
            u64 m40;
            u64 m42;
            u64 l11 = 0x0;
            for (;;) {
                u64 t35 = (u64)&((f32*)((u8*)v36))[l11];
                u32 v37 = At<u32>((void*)t35, 0x0);
                if (v37 == m38) {
                    if (l11 != 0xFFFFFFFFull) {
                        m40 = 0x100000000;
                        m42 = l11;
                        break;
                    } else {
                        u64 t36 = (u64)(l11 & 0xFFFFFFFFull);
                        m40 = 0x0;
                        m42 = t36;
                        break;
                    }
                } else {
                    if (t34 != (u64)((u64)l11 + 0x1)) {
                        l11 = (u64)((u64)l11 + 0x1);
                        continue;
                    } else {
                        u64 t37 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
                        m40 = 0x0;
                        m42 = t37;
                        break;
                    }
                }
            }
            m43 = m40;
            m45 = m42;
        }
        u64 t38 = (u64)(m43 | m45);
        m49 = t38;
    }
    self->mUnk758 = (u32)m49;
    u64 t39 = (u64)(m49 >> 32);
    self->mUnk75C = (u8)(u32)t39;
    u64 t40 = (u64)((m49 >> 32) & 0xFF);
    u64 m58;
    if ((u64)(m33 & 0xFF00000000ull) == 0) {
        m58 = t40;
    } else {
        u64 v38 = At<u64>((void*)v11, 0x8);
        u64 v39 = At<u64>((void*)v38, 0xA0);
        u64 m55;
        if (v39 == 0) {
            m55 = t40;
        } else {
            u64 v40 = At<u64>((void*)v39, 0x38);
            u32 t41 = (u32)(m0 | ((u32)m33 << 1));
            u32 t42 = (u32)(t41 ^ 0x1u);
            u64 v41 = At<u64>((void*)v39, 0x0);
            u64 t43 = (u64)&((u16*)((u8*)v40))[(u64)(s32)t42];
            u32 v42 = (u32)At<u16>((void*)t43, 0x0);
            u64 t44 = (u64)&((u64*)((u8*)v41))[(u64)v42];
            u64 v43 = At<u64>((void*)t44, 0x0);
            u64 m52;
            if (v43 == 0) {
                m52 = t40;
            } else {
                At<u32>(loc8, 0x0) = 0x4BFFFFFF;
                At<u32>(loc8, 0x4) = 0xFFFFFFFF;
                u64 v44 = At<u64>((void*)v43, 0x0);
                ((void (*)(void*, u64, void*))v44)((u8*)v43 + 0xD, v11, (loc8 + 0x0));
                u32 v45 = (u32)self->mUnk75C;
                m52 = (u64)v45;
            }
            m55 = m52;
        }
        m58 = m55;
    }
    if (!((u32)m58 == 0)) {
        u64 v46 = At<u64>((void*)v11, 0x8);
        u64 v47 = At<u64>((void*)v46, 0xA0);
        if (!(v47 == 0)) {
            u64 v48 = (u64)(s32)self->mUnk758;
            u64 v49 = At<u64>((void*)v47, 0x38);
            u64 t45 = (u64)&((f32*)(v49))[v48];
            u64 v50 = At<u64>((void*)v47, 0x0);
            u32 v51 = (u32)At<u16>((void*)t45, 0x2);
            u64 t46 = (u64)&((u64*)((u8*)v50))[(u64)v51];
            u64 v52 = At<u64>((void*)t46, 0x0);
            if (!(v52 == 0)) {
                At<u32>(loc8, 0x0) = 0x4BFFFFFF;
                At<u32>(loc8, 0x4) = 0xFFFFFFFF;
                u64 v53 = At<u64>((void*)v52, 0x0);
                ((void (*)(void*, u64, void*))v53)((u8*)v52 + 0xD, v11, (loc8 + 0x0));
            }
        }
    }
    u32 v54 = self->mUnk134;
    u64 t47 = (u64)((u64)v54 & 0x1FFFFull);
    u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
    u64 v55 = At<u64>((void*)t49, 0x0);
    u64 v56 = At<u64>((void*)v55, 0x0);
    u64 v57 = At<u64>((void*)v56, 0x10);
    ((void (*)(u64))v57)(v55);
    u32 v58 = At<u32>((void*)v55, 0xDC);
    u64 t50 = (u64)((u64)v58 & 0x1FFFFull);
    u64 t52 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t50];
    u64 v59 = At<u64>((void*)t52, 0x0);
    u64 v60 = At<u64>((void*)v59, 0x0);
    u64 v61 = At<u64>((void*)v60, 0x10);
    ((void (*)(u64))v61)(v59);
    u64 v62 = self->mUnk30;
    u64 v63 = At<u64>((void*)v59, 0xA8);
    u32 v64 = (u32)At<u8>((void*)v62, 0x699);
    u32 v65 = (u32)At<u8>((void*)v62, 0x698);
    u32 v66 = (u32)At<u8>((void*)v62, 0x69A);
    u32 t53 = (u32)(v64 << 2);
    u32 v67 = (u32)At<u8>((void*)v62, 0x69B);
    u32 v68 = (u32)At<u8>((void*)v62, 0x69C);
    u32 t54 = (u32)(t53 | (v65 << 1));
    u32 t55 = (u32)(t54 | (v66 << 3));
    u32 t56 = (u32)(t55 | (v67 << 4));
    u32 t57 = (u32)(t56 | (v68 << 5));
    u32 v69 = (u32)At<u8>((void*)v63, 0xBF1);
    At<u8>((void*)v63, 0xBF2) = (u8)t57;
    u32 t58 = (u32)(t57 | v69);
    At<u8>((void*)v63, 0xBF0) = (u8)t58;
    u64 v70 = self->mUnk20;
    void* m65;
    if (v70 != 0) {
        m65 = (u8*)v70 + 0x18;  // warm 1
    } else {
        m65 = G_71013CE3C0;
    }
    u32 v71 = At<u32>((void*)m65, 0x0);
    At<u32>(loc8, 0x0) = v71;
    u64 v72 = At<u64>((void*)v70, 0x38);
    u32 v73 = At<u32>(G_7101A2C9B8, 0);
    At<u8>(loc8, 0x34) = 0x1;
    Floats4f r10 = Fn_memcpy((loc8 + 0x4), v72, 0x30);
    At<u64>(loc8, 0x38) = 0x0;
    At<void*>(loc8, 0x40) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v74 = self->mUnk10;
    u64 v75 = (u64)(s32)At<u32>((void*)v74, 0x30);
    if (!((u32)v75 == 0)) {
        u64 v76 = At<u64>((void*)v74, 0x38);
        u64 t63 = (u64)(v75 << 6);
        f32 l12 = r10.f0;
        f32 l13 = r10.f1;
        f32 l14 = r10.f2;
        f32 l15 = r10.f3;
        u64 l16 = 0x0;
        u64 l17 = v76;
        u64 l18 = t63;
        for (;;) {
            u32 v77 = At<u32>((void*)l17, 0x0);
            u64 m72;
            if (v77 != v73) {
                m72 = l16;
            } else {
                Pair2 p11 = Fn_FireConnection(self, a1, l17, (loc8 + 0x38), (loc8 + 0x0));
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m72 = y11;
            }
            u64 t64 = (u64)(l18 - 0x40ull);
            if (l18 != 0x40ull) {
                u64 nl16 = m72;
                u64 nl17 = (u64)((u64)l17 + 0x40);
                u64 nl18 = t64;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v78 = At<u64>(loc8, 0x40);
    u32 m87;
    u32 t66 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m87 = t66;
    if ((s32)m87 <= (s32)0x0u) {
        u64 v79 = At<u64>(loc8, 0x40);  // warm 1
        u64 v80 = At<u64>((void*)v79, 0x0);  // warm 1
        u64 v81 = At<u64>((void*)v80, 0x8);  // warm 1
        ((void (*)(u64))v81)(v79);  // warm 1
    }
}
