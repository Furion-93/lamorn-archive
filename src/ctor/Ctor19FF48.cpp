// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEA8C __asm__("g_71013BEA8C");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void Fn_71001A0508(void*, u64) __asm__("Fn_71001A0508");
u64 Fn_71001A3BF4(u64, void*) __asm__("Fn_71001A3BF4");
u64 Fn_71001A3D00(u64, void*) __asm__("Fn_71001A3D00");
void Fn_71001A3F10(u64, u64, void*) __asm__("Fn_71001A3F10") NOCAPTURE;
u64 Fn_71001BAB54(void*, void*) __asm__("Fn_71001BAB54") NOCAPTURE;
Result Fn_Init1A0740(u64, void*) __asm__("_Z10Init1A0740P9Obj1A0740Phf") NOCAPTURE;
Pair2 Fn_Requirements1A0474_IsMissing(u64, u64, u64) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");

struct Obj19FF48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x14ABB];
    u32 mUnk14AE0;  // 0x14AE0
    u8 mPad14AE4[0x4];
    u64 mUnk14AE8;  // 0x14AE8
};

u32 Fn_710019FF48(Obj19FF48* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9) __asm__("Fn_710019FF48");

// 0x710019FF48
u32 Fn_710019FF48(Obj19FF48* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x18];
    f32 v0 = At<f32>(a2, 0x0);
    u32 v1 = (u32)self->mUnk24;
    At<u64>(loc8, 0x0) = a6;
    At<u64>(loc8, 0x8) = a7;
    u64 m16;
    if (!(v1 != 0)) {
        goto tail0;
    }
    {
        f32 v2 = self->mUnk18;
        f32 t0 = __builtin_fabsf(v0 - v2);
        f32 v3 = G_71013BEE0C;
        if (!(t0 < v3)) {
            goto tail0;
        }
        f32 v4 = At<f32>(a2, 0x4);
        f32 v5 = self->mUnk1C;
        f32 t1 = __builtin_fabsf(v4 - v5);
        if (!(t1 < v3)) {
            goto tail0;
        }
        f32 v6 = At<f32>(a2, 0x8);
        f32 v7 = self->mUnk20;
        f32 t2 = __builtin_fabsf(v6 - v7);
        if (!(t2 < v3)) {
            goto tail0;
        }
        u64 v8 = self->mUnk10;
        m16 = v8;
        goto tail3;
    }
    tail0:;
    {
        f32 v9 = At<f32>(a2, 0x8);
        u64 v10 = self->mUnk14AE8;
        u64 v11 = (u64)(s32)self->mUnk14AE0;
        u64 t3 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x58u);
        u64 t4 = (u64)(t3 - 0x58ull);
        u64 l0 = t4;
        for (;;) {
            u32 v12 = At<u32>((void*)l0, 0x0);
            u32 m9;
            if (v12 != 0x4u) {
                if (v12 == 0) {
                    break;
                } else {
                    u32 m6;
                    if (v12 != 0x2u) {
                        m6 = 0x0;
                    } else {
                        f32 v13 = At<f32>(a2, 0x4);
                        f32 v14 = At<f32>((void*)l0, 0x20);
                        u32 t5 = (u32)((!(v13 > v14)) ? 0x0u : 0x1u);
                        m6 = t5;
                    }
                    m9 = m6;
                    goto tail4;
                }
            } else {
                f32 v15 = At<f32>((void*)l0, 0x1C);
                f32 v16 = At<f32>((void*)l0, 0x24);
                u32 t6 = (u32)((v0 > v15) ? 1 : 0);
                u32 t8 = (u32)(t6);
                if (!((!(v9 > v16))))  // cold
                    t8 = (u32)((u32)((u32)(t6 | 0x2u)));  // cold
                m9 = t8;
                goto tail4;
            }
            tail4:;
            {
                u64 t9 = (u64)&((u64*)(l0))[(u64)(u32)m9];
                u64 v17 = At<u64>((void*)t9, 0x28);
                l0 = v17;
                continue;
            }
        }
        m16 = (u64)((u64)l0 + 0x48);
    }
    tail3:;
    u32 v18 = At<u32>((void*)m16, 0x0);
    if (!((s32)v18 < (s32)0x1u)) {
        u32 t10 = (u32)((u32)a3 & 0xFFFFu);
        u32 t11 = (u32)((u32)a3 & 0x6u);
        u32 t12 = (u32)(((u32)(u32)(u64)a8 == 0x1u) ? 1 : 0);
        u32 t13 = (u32)(t12 | (u32)a5);
        if ((u32)(u32)(u64)a9 != 0x1u) {
            if (t11 != 0) {
                f32 l1 = v0;
                u64 l2 = (u64)(u64)self;
                u64 l3 = 0x0;
                for (;;) {
                    u64 v19 = At<u64>((void*)m16, 0x8);
                    u64 t14 = (u64)&((u64*)(v19))[l3];
                    u64 v20 = At<u64>((void*)t14, 0x0);
                    At<u64>(loc18, 0x10) = v20;
                    u64 m71;
                    if (v20 == 0) {
                        m71 = l2;
                    } else {
                        u32 v21 = At<u32>((void*)v20, 0x40);
                        u32 t15 = (u32)(v21 & t10);
                        u32 t16 = (u32)((u32)a4 & (v21 >> 16));
                        u64 m61;
                        if ((t15 != 0x0u) ? t16 == 0x0u : 1) {
                            m61 = l2;
                        } else {
                            u64 r0 = Fn_71001A3BF4(v20, a2);
                            u64 m53;
                            if ((((u32)r0 >> 0) & 1) != 0) {
                                u64 v22 = At<u64>(loc8, 0x0);
                                u64 v23 = At<u64>(loc8, 0x8);
                                Pair2 p1 = Fn_Requirements1A0474_IsMissing(v20, v22, v23);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                u64 m45;
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    m45 = r1;
                                } else {
                                    u64 m37;
                                    if (!(((t13 >> 0) & 1) == 0)) {
                                        goto tail6;
                                    }
                                    {
                                        if (!((u32)(u32)(u64)a8 != 0)) {
                                            f32 v24 = At<f32>(a2, 0x0);
                                            f32 v25 = At<f32>(a2, 0x4);
                                            f32 v26 = At<f32>((void*)v20, 0x60);
                                            f32 v27 = At<f32>((void*)v20, 0x64);
                                            f32 t17 = v25 - v27;
                                            f32 v28 = At<f32>((void*)v20, 0x68);
                                            f32 t18 = v24 - v26;
                                            f32 v29 = At<f32>(a2, 0x8);
                                            f32 t19 = v29 - v28;
                                            f32 v30 = At<f32>((void*)v20, 0x4C);
                                            f32 v31 = At<f32>((void*)v20, 0x50);
                                            [[gnu::nodebug]] f32 t20 = t17 * v31;
                                            f32 v32 = At<f32>((void*)v20, 0x54);
                                            [[gnu::nodebug]] f32 t21 = __builtin_elementwise_fma(t18, v30, t20);
                                            f32 t22 = __builtin_elementwise_fma(t19, v32, t21);
                                            if (t22 < 30.0f) {
                                                goto tail6;
                                            }
                                        }
                                        m37 = r1;
                                        goto tail7;
                                    }
                                    tail6:;
                                    {
                                        Fn_71001A0508(a1, y1);
                                        u64 r3 = Fn_71001BAB54(a1, (loc18 + 0x10));
                                        m37 = r3;
                                    }
                                    tail7:;
                                    m45 = m37;
                                }
                                m53 = m45;
                            } else {
                                m53 = r0;
                            }
                            m61 = m53;
                        }
                        m71 = m61;
                    }
                    u64 v33 = (u64)(s32)At<u32>((void*)m16, 0x0);
                    if ((s64)(u64)((u64)l3 + 0x1) < (s64)v33) {
                        u64 nl2 = m71;
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                f32 l4 = v0;
                u64 l5 = (u64)(u64)self;
                u64 l6 = 0x0;
                for (;;) {
                    u64 v34 = At<u64>((void*)m16, 0x8);
                    u64 t23 = (u64)&((u64*)(v34))[l6];
                    u64 v35 = At<u64>((void*)t23, 0x0);
                    At<u64>(loc18, 0x10) = v35;
                    u64 m138;
                    if (v35 == 0) {
                        m138 = l5;
                    } else {
                        u32 v36 = At<u32>((void*)v35, 0x40);
                        u32 t24 = (u32)(v36 & t10);
                        u32 t25 = (u32)((u32)a4 & (v36 >> 16));
                        u64 m128;
                        if ((t24 != 0x0u) ? t25 == 0x0u : 1) {
                            m128 = l5;
                        } else {
                            u64 r4 = Fn_71001A3BF4(v35, a2);
                            u64 m120;
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                u64 v37 = At<u64>(loc8, 0x0);
                                u64 v38 = At<u64>(loc8, 0x8);
                                Pair2 p5 = Fn_Requirements1A0474_IsMissing(v35, v37, v38);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u64 m112;
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    m112 = r5;
                                } else {
                                    u64 m104;
                                    if ((u32)(u32)(u64)a8 != 0) {
                                        if ((u32)(u32)(u64)a8 == 0x1u) {
                                            goto tail8;
                                        }
                                    } else {
                                        f32 v39 = At<f32>(a2, 0x0);
                                        f32 v40 = At<f32>(a2, 0x4);
                                        f32 v41 = At<f32>((void*)v35, 0x60);
                                        f32 v42 = At<f32>((void*)v35, 0x64);
                                        f32 t26 = v40 - v42;
                                        f32 v43 = At<f32>((void*)v35, 0x68);
                                        f32 t27 = v39 - v41;
                                        f32 v44 = At<f32>(a2, 0x8);
                                        f32 t28 = v44 - v43;
                                        f32 v45 = At<f32>((void*)v35, 0x4C);
                                        f32 v46 = At<f32>((void*)v35, 0x50);
                                        f32 t29 = t26 * v46;
                                        f32 v47 = At<f32>((void*)v35, 0x54);
                                        f32 t30 = __builtin_elementwise_fma(t27, v45, t29);
                                        f32 t31 = __builtin_elementwise_fma(t28, v47, t30);
                                        if (!(!(t31 < 30.0f))) {
                                            goto tail8;
                                        }
                                    }
                                    m104 = r5;
                                    goto tail9;
                                    tail8:;
                                    {
                                        Fn_71001A0508(a1, y5);
                                        u64 r7 = Fn_71001BAB54(a1, (loc18 + 0x10));
                                        m104 = r7;
                                    }
                                    tail9:;
                                    m112 = m104;
                                }
                                m120 = m112;
                            } else {
                                m120 = r4;
                            }
                            m128 = m120;
                        }
                        m138 = m128;
                    }
                    u64 v48 = (u64)(s32)At<u32>((void*)m16, 0x0);
                    if ((s64)(u64)((u64)l6 + 0x1) < (s64)v48) {
                        u64 nl5 = m138;
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            f32 v49 = G_71013BEA8C;
            f32 v50 = G_71013BEE0C;
            f32 l7 = v0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = 0x0;
            for (;;) {
                u64 v51 = At<u64>((void*)m16, 0x8);
                u64 t32 = (u64)&((u64*)(v51))[l9];
                u64 v52 = At<u64>((void*)t32, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x20);
                At<u64>(loc18, 0x10) = v52;
                u64 m181;
                if (!(v53 != 0)) {
                    m181 = v52;
                    goto tail10;
                }
                {
                    u32 v54 = At<u32>((void*)v53, 0x610);
                    if (v54 == 0) {
                        m181 = v52;
                        goto tail10;
                    }
                    new ((loc18 + 0x0)) Result(Fn_Init1A0740(v52, a2));
                    u64 v55 = At<u64>(loc18, 0x0);
                    u64 v56 = At<u64>(loc18, 0x8);
                    At<u64>(loc18, 0x10) = v55;
                    u32 m166;
                    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m166 = t34;
                    if ((s32)m166 <= (s32)0x0u) {
                        u64 v57 = At<u64>(loc18, 0x8);
                        u64 v58 = At<u64>((void*)v57, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x8);
                        ((void (*)(u64))v59)(v57);
                    }
                    u64 v60 = At<u64>(loc18, 0x10);
                    if (!(v60 == 0)) {
                        m181 = v60;
                        goto tail10;
                    }
                    goto tail12;
                }
                tail10:;
                {
                    u32 v61 = At<u32>((void*)m181, 0x40);
                    u32 t37 = (u32)(v61 & t10);
                    u32 t38 = (u32)((u32)a4 & (v61 >> 16));
                    if (!((t37 != 0x0u) ? t38 == 0x0u : 1)) {
                        f32 v62 = At<f32>((void*)m181, 0x6C);
                        f32 t39 = v62 + v49;
                        f32 v63 = At<f32>(a2, 0x0);
                        if (!(!(v63 >= t39))) {
                            f32 v64 = At<f32>((void*)m181, 0x78);
                            f32 t40 = v64 + v50;
                            if (v63 <= t40) {
                                f32 v65 = At<f32>((void*)m181, 0x70);
                                f32 t41 = v65 + v49;
                                f32 v66 = At<f32>(a2, 0x4);
                                if (!(!(v66 >= t41))) {
                                    f32 v67 = At<f32>((void*)m181, 0x7C);
                                    f32 t42 = v67 + v50;
                                    if (!(!(v66 <= t42))) {
                                        f32 v68 = At<f32>((void*)m181, 0x74);
                                        f32 t43 = v68 + v49;
                                        f32 v69 = At<f32>(a2, 0x8);
                                        if (!(!(v69 >= t43))) {
                                            f32 v70 = At<f32>((void*)m181, 0x80);
                                            f32 t44 = v70 + v50;
                                            if (!(!(v69 <= t44))) {
                                                u64 r10 = Fn_71001A3D00(m181, a2);
                                                if (!((((u32)r10 >> 0) & 1) == 0)) {
                                                    f32 v71 = At<f32>((void*)m181, 0x60);
                                                    f32 v72 = At<f32>((void*)m181, 0x64);
                                                    f32 t45 = v66 - v72;
                                                    f32 v73 = At<f32>((void*)m181, 0x50);
                                                    f32 v74 = At<f32>((void*)m181, 0x54);
                                                    f32 v75 = At<f32>((void*)m181, 0x68);
                                                    f32 t46 = v63 - v71;
                                                    f32 t47 = v69 - v75;
                                                    f32 t48 = t45 * v73;
                                                    f32 v76 = At<f32>((void*)m181, 0x48);
                                                    f32 v77 = At<f32>((void*)m181, 0x4C);
                                                    f32 t49 = __builtin_elementwise_fma(t46, v77, t48);
                                                    f32 t50 = v49 - v76;
                                                    f32 t51 = __builtin_elementwise_fma(t47, v74, t49);
                                                    if (!(!(t51 >= t50))) {
                                                        f32 v78 = At<f32>((void*)m181, 0x44);
                                                        f32 t52 = v78 + v50;
                                                        if (!(!(t51 <= t52))) {
                                                            u64 v79 = At<u64>(loc18, 0x10);
                                                            u64 v80 = At<u64>(loc8, 0x0);
                                                            u64 v81 = At<u64>(loc8, 0x8);
                                                            Pair2 p11 = Fn_Requirements1A0474_IsMissing(v79, v80, v81);
                                                            u64 r11 = p11.x;
                                                            u64 y11 = p11.y;
                                                            if (!((((u32)r11 >> 0) & 1) != 0)) {
                                                                if (t11 != 0) {
                                                                    if (((t13 >> 0) & 1) != 0) {
                                                                        goto tail14;
                                                                    }
                                                                    {
                                                                        if ((u32)(u32)(u64)a8 == 0) {
                                                                            goto tail13;
                                                                        }
                                                                        goto tail15;
                                                                    }
                                                                    tail14:;
                                                                    {
                                                                        Fn_71001A0508(a1, y11);
                                                                        Fn_71001BAB54(a1, (loc18 + 0x10));
                                                                    }
                                                                    tail15:;
                                                                } else {
                                                                    if (!((u32)(u32)(u64)a8 != 0)) {
                                                                        goto tail13;
                                                                    }
                                                                    {
                                                                        if ((u32)(u32)(u64)a8 == 0x1u) {
                                                                            goto tail16;
                                                                        }
                                                                        goto tail17;
                                                                    }
                                                                    tail16:;
                                                                    {
                                                                        Fn_71001A0508(a1, y11);
                                                                        Fn_71001BAB54(a1, (loc18 + 0x10));
                                                                    }
                                                                    tail17:;
                                                                }
                                                                goto tail18;
                                                                tail13:;
                                                                {
                                                                    f32 v82 = At<f32>(a2, 0x0);
                                                                    f32 v83 = At<f32>(a2, 0x4);
                                                                    f32 v84 = At<f32>((void*)v79, 0x60);
                                                                    f32 v85 = At<f32>((void*)v79, 0x64);
                                                                    f32 t53 = v83 - v85;
                                                                    f32 v86 = At<f32>((void*)v79, 0x68);
                                                                    f32 t54 = v82 - v84;
                                                                    f32 v87 = At<f32>(a2, 0x8);
                                                                    f32 t55 = v87 - v86;
                                                                    f32 v88 = At<f32>((void*)v79, 0x4C);
                                                                    f32 v89 = At<f32>((void*)v79, 0x50);
                                                                    f32 t56 = t53 * v89;
                                                                    f32 v90 = At<f32>((void*)v79, 0x54);
                                                                    f32 t57 = __builtin_elementwise_fma(t54, v88, t56);
                                                                    f32 t58 = __builtin_elementwise_fma(t55, v90, t57);
                                                                    if (!(!(t58 < 30.0f))) {
                                                                        Fn_71001A0508(a1, y11);
                                                                        Fn_71001BAB54(a1, (loc18 + 0x10));
                                                                    }
                                                                }
                                                                tail18:;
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
                tail12:;
                u64 v91 = (u64)(s32)At<u32>((void*)m16, 0x0);
                if ((s64)(u64)((u64)l9 + 0x1) < (s64)v91) {
                    l9 = (u64)((u64)l9 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v92 = At<u32>(a1, 0x0);
    u32 m437;
    if ((s32)v92 > (s32)0x1u) {
        u64 v93 = At<u64>(a1, 0x220);
        u64 t59 = (u64)&((u64*)(v93))[(u64)v92];
        f32 v94 = At<f32>(a2, 0x8);
        u64 v95 = At<u64>(a2, 0x0);
        At<u64>(loc18, 0x0) = v95;
        At<f32>(loc18, 0x8) = v94;
        Fn_71001A3F10(v93, t59, (loc18 + 0x0));
        u32 v96 = At<u32>(a1, 0x0);
        m437 = v96;
    } else {
        m437 = v92;
    }
    return m437;
}
