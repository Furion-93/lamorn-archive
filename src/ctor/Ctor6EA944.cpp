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

extern u8 G_7101211CE4[] __asm__("g_7101211CE4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_71019E9984 __asm__("g_71019E9984");
extern u32 G_71019E9A1C __asm__("g_71019E9A1C");
void Fn_7100568C94(void*, void*) __asm__("Fn_7100568C94");
void Fn_7100568F60(void*, u32) __asm__("Fn_7100568F60");
void Fn_7100568F94(void*, u32) __asm__("Fn_7100568F94");
void Fn_71006EB170(u64, void*) __asm__("Fn_71006EB170");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj6EA944 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x140];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x20];
    f32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x63];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x12];
    u8 mUnk21E;  // 0x21E
    u8 mUnk21F;  // 0x21F
    u8 mPad220[0x18];
    u8 mUnk238;  // 0x238
};

void Fn_71006EA944(Obj6EA944* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71006EA944");

// 0x71006EA944
void Fn_71006EA944(Obj6EA944* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x48];
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {
            if (!((u32)a2 != 0x2u)) {
                u64 v0 = self->mUnk20;
                u64 v1 = At<u64>((void*)v0, 0xF0);
                u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
                u64 m2;
                u64 m7;
                if ((u32)v2 == 0) {
                    m2 = v1;
                    goto tail0;
                }
                {
                    u64 t0 = (u64)(v2 << 2);
                    u64 l0 = v1;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v3 = At<u32>((void*)l0, 0x0);
                        if (v3 == 0x5148C30Eu) {
                            m2 = l0;
                            goto tail0;
                        } else {
                            u64 t1 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m7 = (u64)(u64)G_71013CE3C0;
                    goto tail1;
                }
                tail0:;
                {
                    u64 t2 = (u64)&((f32*)(v1))[v2];
                    u64 m3;
                    if ((u8*)m2 == (u8*)t2) {
                        m3 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v4 = At<u64>((void*)v0, 0xB0);
                        u64 t3 = (u64)(m2 - v1);
                        u64 t4 = (u64)(v4 + t3);
                        m3 = t4;
                    }
                    m7 = m3;
                }
                tail1:;
                u32 v5 = At<u32>((void*)m7, 0x0);
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v6 = At<u64>((void*)t7, 0x0);
                    if (!(v6 == 0)) {
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (!(v7 != v5)) {
                            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                            u32 t8 = (u32)(v8 & 0x6u);
                            if (!(t8 != 0x2u)) {
                                u64 v9 = At<u64>((void*)v6, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x10);
                                u64 r0 = ((u64 (*)(u64))v10)(v6);
                                if (!((u32)r0 != 0x5148C30Eu)) {
                                    At<void*>(loc8, 0x0) = self;
                                    At<void*>(loc8, 0x8) = G_7101211CE4;
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    Fn_71006EB170(v6, (loc8 + 0x0));
                                }
                            }
                        }
                    }
                }
                u64 v11 = self->mUnk20;
                u32 v12 = G_71019E9984;
                u32 v13 = self->mUnk18;
                At<u32>(loc8, 0x0) = v13;
                u64 v14 = At<u64>((void*)v11, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r2 = Fn_memcpy((loc8 + 0x4), v14, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 + 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk10;
                u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x30);
                if (!((u32)v16 == 0)) {
                    u64 v17 = At<u64>((void*)v15, 0x38);
                    u64 t13 = (u64)(v16 << 6);
                    f32 l2 = r2.f0;
                    f32 l3 = r2.f1;
                    f32 l4 = r2.f2;
                    f32 l5 = r2.f3;
                    u64 l6 = 0x0;
                    u64 l7 = v17;
                    u64 l8 = t13;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l7, 0x0);
                        u64 m47;
                        if (v18 == v12) {
                            Pair2 p3 = Fn_FireConnection(self, a1, l7, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m47 = y3;
                        } else {
                            m47 = l6;
                        }
                        u64 t14 = (u64)(l8 - 0x40ull);
                        if (l8 != 0x40ull) {
                            u64 nl6 = m47;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x40;
                            u64 nl8 = t14;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v19 = At<u64>(loc8, 0x40);
                u32 m60;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 - 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        m60 = t16;
                        break;
                    }
                }
                if ((s32)m60 <= (s32)0x0u) {
                    u64 v20 = At<u64>(loc8, 0x40);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                }
                u32 v23 = (u32)self->mUnk21F;
                if (!(v23 == 0)) {
                    u64 v24 = self->mUnk178;
                    self->mUnk208 = 0x0;
                    self->mUnk21F = 0x0;
                    if (!(v24 == 0)) {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x30);
                        ((void (*)(u64, u32))v26)(v24, 0x0);
                    }
                    u64 v27 = self->mUnk20;
                    u32 v28 = G_71019E9A1C;
                    u32 v29 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v29;
                    u64 v30 = At<u64>((void*)v27, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats4f r6 = Fn_memcpy((loc8 + 0x4), v30, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t19 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t20 = (u32)(t19 + 0x1u);
                        u32 t21 = t19;
                        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t22 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v31 = self->mUnk10;
                    u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x30);
                    if (!((u32)v32 == 0)) {
                        u64 v33 = At<u64>((void*)v31, 0x38);
                        u64 t23 = (u64)(v32 << 6);
                        f32 l9 = r6.f0;
                        f32 l10 = r6.f1;
                        f32 l11 = r6.f2;
                        f32 l12 = r6.f3;
                        u64 l13 = 0x0;
                        u64 l14 = v33;
                        u64 l15 = t23;
                        for (;;) {
                            u32 v34 = At<u32>((void*)l14, 0x0);
                            u64 m78;
                            if (v34 == v28) {
                                Pair2 p7 = Fn_FireConnection(self, a1, l14, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m78 = y7;
                            } else {
                                m78 = l13;
                            }
                            u64 t24 = (u64)(l15 - 0x40ull);
                            if (l15 != 0x40ull) {
                                u64 nl13 = m78;
                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x40;
                                u64 nl15 = t24;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v35 = At<u64>(loc8, 0x40);
                    u32 m92;
                    for (;;) {
                        u32 t25 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t26 = (u32)(t25 - 0x1u);
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t28 != 0) {
                            continue;
                        } else {
                            m92 = t26;
                            break;
                        }
                    }
                    if ((s32)m92 <= (s32)0x0u) {
                        u64 v36 = At<u64>(loc8, 0x40);
                        u64 v37 = At<u64>((void*)v36, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x8);
                        ((void (*)(u64))v38)(v36);
                    }
                    At<u32>(self, 0x200) = 0x0;
                }
                u32 v39 = (u32)self->mUnk21E;
                if (!(v39 == 0)) {
                    self->mUnk21E = 0x0;
                    At<u64>(self, 0x200) = 0x0;
                }
            }
        } else {
            u64 v40 = self->mUnk20;
            u64 v41 = At<u64>((void*)v40, 0xF0);
            u64 v42 = (u64)(s32)At<u32>((void*)v40, 0xE8);
            u64 m113;
            u64 m118;
            if ((u32)v42 == 0) {
                m113 = v41;
                goto tail2;
            }
            {
                u64 t29 = (u64)(v42 << 2);
                u64 l16 = v41;
                u64 l17 = t29;
                for (;;) {
                    u32 v43 = At<u32>((void*)l16, 0x0);
                    if (v43 == 0x5148C30Eu) {
                        m113 = l16;
                        goto tail2;
                    } else {
                        u64 t30 = (u64)(l17 - 0x4ull);
                        if (l17 != 0x4ull) {
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                            u64 nl17 = t30;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m118 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t31 = (u64)&((f32*)(v41))[v42];
                u64 m114;
                if (m113 == t31) {
                    m114 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v44 = At<u64>((void*)v40, 0xB0);
                    u64 t32 = (u64)(m113 - v41);
                    u64 t33 = (u64)(v44 + t32);
                    m114 = t33;
                }
                m118 = m114;
            }
            tail3:;
            u32 v45 = At<u32>((void*)m118, 0x0);
            if (!((u32)(v45 + 0x1u) == 0)) {
                u64 t34 = (u64)((u64)v45 & 0x1FFFFull);
                u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
                u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                u64 v46 = At<u64>((void*)t36, 0x0);
                if (!(v46 == 0)) {
                    u32 v47 = At<u32>((void*)v46, 0x18);
                    if (!(v47 != v45)) {
                        u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                        u32 t37 = (u32)(v48 & 0x6u);
                        if (!(t37 != 0x2u)) {
                            u64 v49 = At<u64>((void*)v46, 0x0);
                            u64 v50 = At<u64>((void*)v49, 0x10);
                            u64 r9 = ((u64 (*)(u64))v50)(v46);
                            if (!((u32)r9 != 0x5148C30Eu)) {
                                At<void*>(loc8, 0x0) = self;
                                At<void*>(loc8, 0x8) = G_7101211CE4;
                                u32 v51 = (u32)At<u8>((void*)v46, 0x84);
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                if (v51 != 0) {
                                    Fn_7100568F60((u8*)v46 + 0x190, 0x1);
                                    u64 v52 = At<u64>((void*)v46, 0x198);
                                    At<u64>((void*)v46, 0x1A0) = v52;
                                } else {
                                    u32 v53 = At<u32>((void*)v46, 0x80);
                                    if (v53 == 0x8u) {
                                        Fn_7100568F94((u8*)v46 + 0x80, 0x10);
                                    }
                                }
                                Fn_7100568C94((u8*)v46 + 0x80, (loc8 + 0x0));
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v54 = self->mUnk20;
        u64 v55 = At<u64>((void*)v54, 0xF0);
        u64 v56 = (u64)(s32)At<u32>((void*)v54, 0xE8);
        u64 m179;
        u64 m184;
        if ((u32)v56 == 0) {
            m179 = v55;
            goto tail4;
        }
        {
            u64 t38 = (u64)(v56 << 2);
            u64 l18 = v55;
            u64 l19 = t38;
            for (;;) {
                u32 v57 = At<u32>((void*)l18, 0x0);
                if (v57 == 0xCDF88CA0u) {
                    m179 = l18;
                    goto tail4;
                } else {
                    u64 t39 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)(u64)(u8*)l18 + 0x4;
                        u64 nl19 = t39;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m184 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t40 = (u64)&((f32*)(v55))[v56];
            u64 m180;
            if ((u8*)m179 == (u8*)t40) {
                m180 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v58 = At<u64>((void*)v54, 0xB0);
                u64 t41 = (u64)(m179 - v55);
                u64 t42 = (u64)(v58 + t41);
                m180 = t42;
            }
            m184 = m180;
        }
        tail5:;
        u32 v59 = At<u32>((void*)m184, 0x0);
        if (!((u32)(v59 + 0x1u) == 0)) {
            u64 t43 = (u64)((u64)v59 & 0x1FFFFull);
            u64 t45 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t43];
            u64 v60 = At<u64>((void*)t45, 0x0);
            if (!(v60 == 0)) {
                u32 v61 = At<u32>((void*)v60, 0x18);
                if (!(v61 != v59)) {
                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                    u32 t46 = (u32)(v62 & 0x6u);
                    if (!(t46 != 0x2u)) {
                        u64 v63 = At<u64>((void*)v60, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x10);
                        u64 r13 = ((u64 (*)(u64))v64)(v60);
                        if (!((u32)r13 != 0xCDF88CA0u)) {
                            u64 v65 = At<u64>((void*)v60, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            Pair2 p14 = ((Pair2 (*)(u64))v66)(v60);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            if (!((u32)r14 != 0xCDF88CA0u)) {
                                f32 v67 = At<f32>(self, 0x210);
                                u64 v68 = self->mUnk30;
                                if (!(v67 <= 0.0f)) {
                                    goto tail6;
                                }
                                {
                                    u64 v69 = At<u64>((void*)v60, 0xB0);
                                    u64 v70 = (u64)(s32)At<u32>((void*)v60, 0xA8);
                                    u64 t47 = (u64)&((f32*)(v69))[v70];
                                    u32 v71 = At<u32>((void*)v68, 0x228);
                                    u64 m194;
                                    if ((s32)(u32)v70 < (s32)0x1u) {
                                        m194 = v69;
                                    } else {
                                        u64 t48 = (u64)(v70 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m188;
                                        u64 l20 = v69;
                                        u64 l21 = t48;
                                        for (;;) {
                                            u64 t49 = (u64)(l21 >> 1);
                                            u64 t50 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l21 >> 1));
                                            u64 t51 = (u64)(l21 + t50);
                                            u64 t52 = (u64)&((f32*)(l20))[t49];
                                            u32 v72 = At<u32>((void*)t52, 0x0);
                                            u64 t53 = (u64)((v72 < v71) ? t51 : t49);
                                            u64 t54 = (u64)((v72 < v71) ? (u64)(u64)((u8*)t52 + 0x4) : l20);
                                            if ((s64)t53 > (s64)0x0ull) {
                                                u64 nl20 = t54;
                                                u64 nl21 = t53;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                m188 = t54;
                                                break;
                                            }
                                        }
                                        m194 = m188;
                                    }
                                    if (t47 == m194) {
                                        goto tail6;
                                    }
                                    u32 v73 = At<u32>((void*)m194, 0x0);
                                    if (!(v73 <= v71)) {
                                        goto tail6;
                                    }
                                    u64 v74 = At<u64>((void*)v60, 0xC0);
                                    if (v74 == 0) {
                                        goto tail6;
                                    }
                                    u64 t55 = (u64)(m194 - v69);
                                    u64 t56 = (u64)&((u16*)(v74))[t55];
                                    u32 v75 = (u32)At<u8>((void*)t56, 0x4);
                                    if (v75 == 0) {
                                        goto tail6;
                                    } else {
                                        goto tail10;
                                    }
                                    tail10:;
                                    {
                                        f32 v76 = At<f32>(self, 0x198);
                                        f32 t57 = v76 + f0;
                                        f32 t58 = t57 + -100.0f;
                                        f32 t59 = (t58 >= 0.0f) ? 100.0f : t57;
                                        At<f32>(self, 0x198) = t59;
                                    }
                                    goto tail12;
                                }
                                tail6:;
                                {
                                    u32 v77 = At<u32>((void*)v68, 0x174);
                                    u64 m216;
                                    if (v77 == 0x1344B4AAu) {
                                        m216 = y14;
                                        goto tail13;
                                    }
                                    {
                                        u64 v78 = At<u64>(a1, 0x10);
                                        u64 v79 = At<u64>((void*)v78, 0x8);
                                        u64 t60 = (u64)((u8*)v79) + 0x7F5F0ull;
                                        u64 v80 = At<u64>((void*)t60, 0x0);
                                        u64 v81 = At<u64>((void*)v80, 0x50);
                                        u64 v82 = (u64)(s32)At<u32>((void*)v80, 0x48);
                                        u64 t61 = (u64)(v81 + (u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0x14u);
                                        u64 m204;
                                        u64 m203;
                                        if ((s32)(u32)v82 < (s32)0x1u) {
                                            m204 = v81;
                                            m203 = y14;
                                        } else {
                                            u64 t62 = (u64)&((f32*)(v82))[v82];
                                            u64 t63 = (u64)(t62 << 2);
                                            u64 t64 = (u64)(((unsigned __int128)(u64)t63 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t65 = (u64)(t64 >> 4);
                                            u64 m198;
                                            u64 m197;
                                            u64 l22 = v81;
                                            u64 l23 = t65;
                                            for (;;) {
                                                u64 t66 = (u64)(l23 >> 1);
                                                u64 t67 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                                u64 t68 = (u64)(l23 + t67);
                                                u64 t69 = (u64)(l22 + t66 * 0x14ull);
                                                u32 v83 = At<u32>((void*)t69, 0x0);
                                                u64 t70 = (u64)((v83 < v77) ? t68 : t66);
                                                u64 t71 = (u64)((v83 < v77) ? (u64)(u64)((u8*)t69 + 0x14) : l22);
                                                if ((s64)t70 > (s64)0x0ull) {
                                                    u64 nl22 = t71;
                                                    u64 nl23 = t70;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    m198 = t71;
                                                    m197 = t67;
                                                    break;
                                                }
                                            }
                                            m204 = m198;
                                            m203 = m197;
                                        }
                                        if (t61 == m204) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u32 v84 = At<u32>((void*)m204, 0x0);
                                        if (!(v77 >= v84)) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u64 v85 = At<u64>((void*)v80, 0x60);
                                        if (v85 == 0) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u64 t72 = (u64)(m204 - v81);
                                        u64 t73 = (u64)((s64)t72 >> 2);
                                        u64 t74 = (u64)(t73 * 0x3333333333333338ull);
                                        u64 t75 = (u64)((u8*)v85) + t74;
                                        f32 v86 = At<f32>((void*)t75, 0x0);
                                        u32 v87 = (u32)self->mUnk238;
                                        if ((v86 > 0.0f) ? v87 == 0x0u : 1) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u32 v88 = At<u32>((void*)v68, 0x2DC);
                                        u64 v89 = At<u64>((void*)v60, 0xB0);
                                        u64 v90 = (u64)(s32)At<u32>((void*)v60, 0xA8);
                                        u64 t76 = (u64)&((f32*)(v89))[v90];
                                        u64 m211;
                                        if ((s32)(u32)v90 < (s32)0x1u) {
                                            m211 = v89;
                                        } else {
                                            u64 t77 = (u64)(v90 & 0x3FFFFFFFFFFFFFFFull);
                                            u64 m205;
                                            u64 l24 = v89;
                                            u64 l25 = t77;
                                            u64 l26 = m204;
                                            for (;;) {
                                                u64 t78 = (u64)(l25 >> 1);
                                                u64 t79 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                                u64 t80 = (u64)(l25 + t79);
                                                u64 t81 = (u64)&((f32*)(l24))[t78];
                                                u32 v91 = At<u32>((void*)t81, 0x0);
                                                u64 t82 = (u64)((v91 < v88) ? t80 : t78);
                                                u64 t83 = (u64)((v91 < v88) ? (u64)(u64)((u8*)t81 + 0x4) : l24);
                                                if ((s64)t82 > (s64)0x0ull) {
                                                    u64 nl24 = t83;
                                                    u64 nl25 = t82;
                                                    u64 nl26 = t78;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                } else {
                                                    m205 = t83;
                                                    break;
                                                }
                                            }
                                            m211 = m205;
                                        }
                                        if (t76 == m211) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u32 v92 = At<u32>((void*)m211, 0x0);
                                        if (v92 > v88) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u64 v93 = At<u64>((void*)v60, 0xC0);
                                        if (v93 == 0) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        u64 t84 = (u64)(m211 - v89);
                                        u64 t85 = (u64)&((u16*)(v93))[t84];
                                        u32 v94 = (u32)At<u8>((void*)t85, 0x4);
                                        if (!(v94 != 0)) {
                                            m216 = m203;
                                            goto tail13;
                                        }
                                        f32 v95 = At<f32>(self, 0x198);
                                        f32 t86 = v95 + f0;
                                        f32 t87 = t86 + -100.0f;
                                        f32 t88 = (t87 >= 0.0f) ? 100.0f : t86;
                                        At<f32>(self, 0x198) = t88;
                                        goto tail21;
                                    }
                                    tail13:;
                                    {
                                        f32 v96 = At<f32>(self, 0x198);
                                        At<u32>(self, 0x210) = 0x0;
                                        self->mUnk1A4 = 0x1;
                                        u64 v97 = self->mUnk20;
                                        At<u32>(self, 0x198) = 0x0;
                                        self->mUnk1A0 = v96;
                                        u64 v98 = At<u64>((void*)v97, 0xF0);
                                        u64 v99 = (u64)(s32)At<u32>((void*)v97, 0xE8);
                                        u64 m224;
                                        u64 m229;
                                        if ((u32)v99 == 0) {
                                            m224 = v98;
                                            goto tail22;
                                        }
                                        {
                                            u64 t89 = (u64)(v99 << 2);
                                            u64 l27 = v98;
                                            u64 l28 = t89;
                                            for (;;) {
                                                u32 v100 = At<u32>((void*)l27, 0x0);
                                                if (v100 == 0x48DC4314u) {
                                                    m224 = l27;
                                                    goto tail22;
                                                } else {
                                                    u64 t90 = (u64)(l28 - 0x4ull);
                                                    if (l28 != 0x4ull) {
                                                        u64 nl27 = (u64)(u64)(u8*)l27 + 0x4;
                                                        u64 nl28 = t90;
                                                        l27 = nl27;
                                                        l28 = nl28;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m229 = (u64)(u64)G_71013CE3C0;
                                            goto tail23;
                                        }
                                        tail22:;
                                        {
                                            u64 t91 = (u64)&((f32*)(v98))[v99];
                                            u64 m225;
                                            if (m224 == t91) {
                                                m225 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v101 = At<u64>((void*)v97, 0xB0);
                                                u64 t92 = (u64)(m224 - v98);
                                                u64 t93 = (u64)(v101 + t92);
                                                m225 = t93;
                                            }
                                            m229 = m225;
                                        }
                                        tail23:;
                                        u32 v102 = At<u32>((void*)m229, 0x0);
                                        if (!((u32)(v102 + 0x1u) == 0)) {
                                            u64 t94 = (u64)((u64)v102 & 0x1FFFFull);
                                            u64 t96 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t94];
                                            u64 v103 = At<u64>((void*)t96, 0x0);
                                            if (!(v103 == 0)) {
                                                u32 v104 = At<u32>((void*)v103, 0x18);
                                                if (!(v104 != v102)) {
                                                    u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                                                    u32 t97 = (u32)(v105 & 0x6u);
                                                    if (!(t97 != 0x2u)) {
                                                        u64 v106 = At<u64>((void*)v103, 0x0);
                                                        u64 v107 = At<u64>((void*)v106, 0x10);
                                                        u64 r15 = ((u64 (*)(u64, u64, f32))v107)(v103, m216, v96);
                                                        if (!((u32)r15 != 0x48DC4314u)) {
                                                            u64 v108 = At<u64>((void*)v103, 0x0);
                                                            u64 v109 = At<u64>((void*)v108, 0x10);
                                                            u64 r16 = ((u64 (*)(u64))v109)(v103);
                                                            if (!((u32)r16 != 0x48DC4314u)) {
                                                                u32 v110 = (u32)At<u8>((void*)v103, 0x3D7);
                                                                u32 m233;
                                                                if (v110 != 0) {
                                                                    m233 = 0x0;
                                                                } else {
                                                                    u32 v111 = (u32)At<u8>((void*)v103, 0x3D6);
                                                                    u32 t98 = (u32)((v111 == 0x0u) ? 1 : 0);
                                                                    m233 = t98;
                                                                }
                                                                self->mUnk1A4 = (u8)m233;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail21:;
                                }
                                tail12:;
                            }
                        }
                    }
                }
            }
        }
    }
}
