// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181F9F8[] __asm__("g_710181F9F8");
void Fn_710005C5E4(u64, void*, void*) __asm__("Fn_710005C5E4");
u64 Fn_710005C710(void*, void*) __asm__("Fn_710005C710");
u64 Fn_710005FAD8(u64) __asm__("Fn_710005FAD8");
void Fn_Get5FB1C(u64, void*, void*) __asm__("_Z8Get5FB1CP8Obj5FB1CmPh");
void Fn_Init5C8F4(u64, void*, void*) __asm__("_Z9Init5C8F4P8Obj5C8F4mPh");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5BF98 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    f32 mUnk90;  // 0x90
    u8 mPad94[0xC];
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x18];
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0xC];
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0xC];
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x18];
    f32 mUnk120;  // 0x120
    u8 mPad124[0xC];
    f32 mUnk130;  // 0x130
    u8 mPad134[0xC];
    f32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u64 mUnk1A0;  // 0x1A0
};

void Init5BF98(Obj5BF98* self, u8* a1, u8* a2, f32 f0);

// 0x710005BF98
void Init5BF98(Obj5BF98* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x28];
    At<f32>(loc8, 0x20) = f0;
    At<void*>(loc8, 0x0) = G_710181F9F8;
    At<u64>(loc8, 0x8) = (u64)(u64)a2;
    u64 v0 = self->mUnk30;
    At<void*>(loc8, 0x10) = (u8*)v0 + 0x8;
    u8* pa10 = (u8*)self + 0x3C;
    At<void*>(loc8, 0x18) = (u8*)self + 0x38;
    Fn_memcpy(pa10, (u8*)a2 + 0x134, 0x30);
    u64 v1 = self->mUnk70;
    if (!(v1 == 0)) {
        f32 v2 = self->mUnk48;
        f32 v3 = self->mUnk58;
        f32 v4 = self->mUnk68;
        At<f32>((void*)v1, 0x38) = v2;
        At<f32>((void*)v1, 0x3C) = v3;
        At<f32>((void*)v1, 0x40) = v4;
    }
    Fn_memcpy((u8*)self + 0x84, (u8*)a2 + 0x164, 0x30);
    u64 v5 = self->mUnkB8;
    if (!(v5 == 0)) {
        f32 v6 = self->mUnk90;
        f32 v7 = self->mUnkA0;
        f32 v8 = self->mUnkB0;
        At<f32>((void*)v5, 0x38) = v6;
        At<f32>((void*)v5, 0x3C) = v7;
        At<f32>((void*)v5, 0x40) = v8;
    }
    Fn_memcpy((u8*)self + 0xCC, (u8*)a2 + 0x194, 0x30);
    u64 v9 = self->mUnk100;
    if (!(v9 == 0)) {
        f32 v10 = self->mUnkD8;
        f32 v11 = self->mUnkE8;
        f32 v12 = self->mUnkF8;
        At<f32>((void*)v9, 0x38) = v10;
        At<f32>((void*)v9, 0x3C) = v11;
        At<f32>((void*)v9, 0x40) = v12;
    }
    Fn_memcpy((u8*)self + 0x114, (u8*)a2 + 0x1C4, 0x30);
    u64 v13 = self->mUnk148;
    if (!(v13 == 0)) {
        f32 v14 = self->mUnk120;
        f32 v15 = self->mUnk130;
        f32 v16 = self->mUnk140;
        At<f32>((void*)v13, 0x38) = v14;
        At<f32>((void*)v13, 0x3C) = v15;
        At<f32>((void*)v13, 0x40) = v16;
    }
    u64 v17 = (u64)(s32)self->mUnk158;
    void* m35;
    if ((u32)v17 == 0) {
        m35 = a1;
    } else {
        u64 v18 = self->mUnk160;
        u64 t0 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x14u);
        u64 l0 = v18;
        for (;;) {
            u32 v19 = At<u32>((void*)l0, 0x0);
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v19);
            if (ent0) {
                u64 v20 = (u64)ent0;
                u64 v23 = At<u64>((void*)v20, 0x20);
                if (!(v23 == 0)) {
                    u64 v24 = At<u64>(loc8, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x18);
                    u64 r4 = ((u64 (*)(void*, f32, f32, f32))v25)((loc8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    f32 v26 = At<f32>((void*)l0, 0x8);
                    f32 v27 = At<f32>((void*)l0, 0xC);
                    f32 v28 = At<f32>((void*)l0, 0x10);
                    f32 v29 = At<f32>((void*)r4, 0x1F8);
                    f32 t5 = v27 * v29;
                    f32 v30 = At<f32>((void*)r4, 0x1FC);
                    f32 v31 = At<f32>((void*)r4, 0x1F4);
                    f32 v32 = At<f32>((void*)r4, 0x200);
                    f32 t6 = v27 * v30;
                    f32 t7 = __builtin_elementwise_fma(v29, v26, t6);
                    f32 t8 = v28 * v30;
                    f32 t9 = __builtin_elementwise_fma(v31, v26, t8);
                    f32 t10 = v26 * v32;
                    f32 t11 = __builtin_elementwise_fma(v31, v27, t10);
                    f32 t12 = __builtin_elementwise_fma(v31, v28, t5);
                    f32 t13 = __builtin_elementwise_fma(v32, v28, t7);
                    f32 t14 = __builtin_elementwise_fma(-(v27), v32, t9);
                    f32 t15 = __builtin_elementwise_fma(-(v28), v29, t11);
                    f32 t16 = __builtin_elementwise_fma(-(v26), v30, t12);
                    u64 v33 = At<u64>(loc8, 0x0);
                    u32 v34 = At<u32>((void*)l0, 0x4);
                    u64 v35 = At<u64>((void*)v33, 0x20);
                    f32 t17 = v29 * t13;
                    f32 t18 = __builtin_elementwise_fma(t14, v31, t17);
                    f32 t19 = v30 * t13;
                    f32 t20 = __builtin_elementwise_fma(t15, v31, t19);
                    f32 t21 = __builtin_elementwise_fma(-(t15), v32, t18);
                    f32 t22 = __builtin_elementwise_fma(-(t16), v29, t20);
                    f32 t23 = __builtin_elementwise_fma(v30, t16, t21);
                    f32 t24 = v32 * t13;
                    f32 t25 = __builtin_elementwise_fma(t16, v31, t24);
                    f32 t26 = __builtin_elementwise_fma(v32, t14, t22);
                    f32 t27 = __builtin_elementwise_fma(-(t14), v30, t25);
                    f32 t28 = __builtin_elementwise_fma(v29, t15, t27);
                    u64 r5 = ((u64 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v35)((loc8 + 0x0), (u64)v34, t16, t24, t22, v29, v30, v32, v31, t13);
                    u64 v36 = At<u64>((void*)v23, 0x38);
                    f32 v37 = At<f32>((void*)r5, 0x4);
                    f32 v38 = At<f32>((void*)r5, 0x8);
                    f32 v39 = At<f32>((void*)r5, 0xC);
                    f32 v40 = At<f32>((void*)r5, 0x10);
                    f32 t29 = t23 + v40;
                    f32 v41 = At<f32>((void*)v36, 0x0);
                    f32 v42 = At<f32>((void*)r5, 0x1C);
                    f32 v43 = At<f32>((void*)r5, 0x20);
                    f32 t30 = t26 + v43;
                    f32 t31 = __builtin_fabsf(v37 - v41);
                    f32 v44 = At<f32>((void*)r5, 0x2C);
                    f32 v45 = At<f32>((void*)r5, 0x30);
                    f32 t32 = t28 + v45;
                    f32 v46 = At<f32>((void*)r5, 0x14);
                    f32 v47 = At<f32>((void*)r5, 0x18);
                    f32 v48 = At<f32>((void*)r5, 0x24);
                    f32 v49 = At<f32>((void*)r5, 0x28);
                    if (!(t31 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    {
                        f32 v50 = At<f32>((void*)v36, 0x4);
                        f32 t33 = __builtin_fabsf(v38 - v50);
                        if (!(t33 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v51 = At<f32>((void*)v36, 0x8);
                        f32 t34 = __builtin_fabsf(v39 - v51);
                        if (!(t34 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v52 = At<f32>((void*)v36, 0xC);
                        f32 t35 = __builtin_fabsf(t29 - v52);
                        if (!(t35 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v53 = At<f32>((void*)v36, 0x10);
                        f32 t36 = __builtin_fabsf(v46 - v53);
                        if (!(t36 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v54 = At<f32>((void*)v36, 0x14);
                        f32 t37 = __builtin_fabsf(v47 - v54);
                        if (!(t37 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v55 = At<f32>((void*)v36, 0x18);
                        f32 t38 = __builtin_fabsf(v42 - v55);
                        if (!(t38 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v56 = At<f32>((void*)v36, 0x1C);
                        f32 t39 = __builtin_fabsf(t30 - v56);
                        if (!(t39 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v57 = At<f32>((void*)v36, 0x20);
                        f32 t40 = __builtin_fabsf(v48 - v57);
                        if (!(t40 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v58 = At<f32>((void*)v36, 0x24);
                        f32 t41 = __builtin_fabsf(v49 - v58);
                        if (!(t41 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v59 = At<f32>((void*)v36, 0x28);
                        f32 t42 = __builtin_fabsf(v44 - v59);
                        if (!(t42 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v60 = At<f32>((void*)v36, 0x2C);
                        f32 t43 = __builtin_fabsf(t32 - v60);
                        if (!(t43 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        goto tail11;
                    }
                    tail0:;
                    {
                        At<f32>((void*)v36, 0x0) = v37;
                        At<f32>((void*)v36, 0x4) = v38;
                        At<f32>((void*)v36, 0x8) = v39;
                        At<f32>((void*)v36, 0xC) = t29;
                        At<f32>((void*)v36, 0x10) = v46;
                        At<f32>((void*)v36, 0x14) = v47;
                        At<f32>((void*)v36, 0x18) = v42;
                        At<f32>((void*)v36, 0x1C) = t30;
                        At<f32>((void*)v36, 0x20) = v48;
                        At<f32>((void*)v36, 0x24) = v49;
                        At<f32>((void*)v36, 0x28) = v44;
                        At<f32>((void*)v36, 0x2C) = t32;
                        u64 v61 = At<u64>((void*)v23, 0x38);
                        At<f32>((void*)v61, 0x3C) = t29;
                        At<f32>((void*)v61, 0x40) = t30;
                        At<f32>((void*)v61, 0x44) = t32;
                        u64 v62 = At<u64>((void*)v23, 0x178);
                        if (v62 != 0) {
                            f32 l1 = t29;
                            u64 l2 = v62;
                            for (;;) {
                                u64 v63 = At<u64>((void*)l2, 0x18);
                                u64 v64 = At<u64>((void*)l2, 0x20);
                                u64 v65 = At<u64>((void*)l2, 0x28);
                                u64 t44 = (u64)(v63 + (u64)((s64)v65 >> 1));
                                u64 m13;
                                if ((((u32)v65 >> 0) & 1) == 0) {
                                    m13 = v64;
                                } else {
                                    u64 v66 = At<u64>((void*)t44, 0x0);
                                    u64 t45 = (u64)((u8*)v66) + v64;
                                    u64 v67 = At<u64>((void*)t45, 0x0);
                                    m13 = v67;
                                }
                                u64 v68 = At<u64>((void*)l2, 0x10);
                                f32 r6 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m13)(t44, v23, l1, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                if (v68 == 0) {
                                    break;
                                } else {
                                    f32 nl1 = r6;
                                    u64 nl2 = v68;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                }
                            }
                        }
                    }
                    tail11:;
                }
            }
            if ((u64)((u64)l0 + 0x14) != t0) {
                l0 = (u64)((u64)l0 + 0x14);
                continue;
            } else {
                break;
            }
        }
        m35 = a1;
    }
    u64 v69 = (u64)(s32)self->mUnk168;
    if (!((u32)v69 == 0)) {
        u64 v70 = self->mUnk170;
        u64 t46 = (u64)(v69 << 2);
        u64 l3 = v70;
        u64 l4 = t46;
        for (;;) {
            u32 v71 = At<u32>((void*)l3, 0x0);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)m35, v71, 0x1462D431u);
            if (ent1) {
                u64 v72 = (u64)ent1;
                u32 v77 = (u32)At<u8>((void*)v72, 0x1C);
                u32 t51 = (u32)(v77 & 0xF8u);
                if (!(t51 != 0xD8u)) {
                    u64 v78 = At<u64>((void*)v72, 0x40);
                    if (!(v78 == 0)) {
                        u64 v79 = At<u64>((void*)v72, 0x30);
                        u64 r8 = Fn_710005C710((loc8 + 0x0), (u8*)v79 + 0x8);
                        u32 v80 = (u32)At<u8>((void*)v72, 0x4C);
                        u32 m36;
                        if (v80 == 0) {
                            m36 = 0x1;
                        } else {
                            u64 v81 = At<u64>((void*)v72, 0x30);
                            f32 v82 = At<f32>((void*)v72, 0x48);
                            f32 v83 = At<f32>((void*)v81, 0x38);
                            u32 t52 = (u32)((v82 > v83) ? 1 : 0);
                            m36 = t52;
                        }
                        u32 t53 = (u32)((u32)r8 & m36);
                        u64 v84 = At<u64>((void*)v72, 0x40);
                        u64 v85 = At<u64>((void*)v84, 0x0);
                        u64 v86 = At<u64>((void*)v85, 0x20);
                        u64 r9 = ((u64 (*)(u64, void*, u64, f32, f32))v86)(v84, (loc8 + 0x0), (u64)t53, JUNK_S(0), JUNK_S(1));
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            At<u32>((void*)v72, 0x48) = 0x0;
                            At<u8>((void*)v72, 0x4C) = 0x1;
                            goto tail12;
                        }
                        {
                            u32 v87 = (u32)At<u8>((void*)v72, 0x4C);
                            if (!(v87 == 0)) {
                                goto tail12;
                            }
                            goto tail13;
                        }
                        tail12:;
                        {
                            u64 v88 = At<u64>(loc8, 0x0);
                            u64 v89 = At<u64>((void*)v88, 0x10);
                            f32 r10 = ((f32 (*)(void*))v89)((loc8 + 0x0));
                            f32 v90 = At<f32>((void*)v72, 0x48);
                            f32 t54 = r10 + v90;
                            At<f32>((void*)v72, 0x48) = t54;
                        }
                        tail13:;
                    }
                }
            }
            u64 t55 = (u64)(l4 - 0x4ull);
            if (l4 != 0x4ull) {
                u64 nl3 = (u64)((u64)l3 + 0x4);
                u64 nl4 = t55;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v91 = (u64)(s32)self->mUnk178;
    if (!((u32)v91 == 0)) {
        u64 v92 = self->mUnk180;
        u64 t56 = (u64)(v91 << 2);
        u64 l5 = v92;
        u64 l6 = t56;
        for (;;) {
            u32 v93 = At<u32>((void*)l5, 0x0);
            EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)m35, v93, 0x92A6037Eu);
            if (ent2) {
                u64 v94 = (u64)ent2;
                Fn_710005C5E4(v94, m35, (loc8 + 0x0));
            }
            u64 t61 = (u64)(l6 - 0x4ull);
            if (l6 != 0x4ull) {
                u64 nl5 = (u64)((u64)l5 + 0x4);
                u64 nl6 = t61;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v99 = (u64)(s32)self->mUnk188;
    if ((u32)v99 != 0) {
        u64 v100 = self->mUnk190;
        u64 t62 = (u64)(v99 << 2);
        u64 l7 = v100;
        u64 l8 = t62;
        for (;;) {
            u32 v101 = At<u32>((void*)l7, 0x0);
            u64 m71;
            if ((u32)(v101 + 0x1u) == 0) {
                goto tail14;
            }
            {
                EntityBase* ent3 = FindAliveEntityRare((EntityWorld*)m35, v101);
                if (!ent3) {
                    goto tail14;
                } else {
                    u64 v102 = (u64)ent3;
                    m71 = v102;
                    goto tail16;
                }
            }
            tail14:;
            {
                m71 = 0x0;
            }
            tail16:;
            u64 r13 = Fn_710005FAD8(m71);
            if (!(r13 == 0)) {
                Fn_Get5FB1C(r13, m35, (loc8 + 0x0));
            }
            u64 t67 = (u64)(l8 - 0x4ull);
            if (l8 == 0x4ull) {
                break;
            } else {
                u64 nl7 = (u64)((u64)l7 + 0x4);
                u64 nl8 = t67;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
    }
    u64 v105 = (u64)(s32)self->mUnk198;
    if (!((u32)v105 == 0)) {
        u64 v106 = self->mUnk1A0;
        u64 t68 = (u64)(v105 << 2);
        u64 l9 = v106;
        u64 l10 = t68;
        for (;;) {
            u32 v107 = At<u32>((void*)l9, 0x0);
            EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)m35, v107, 0xF40803Au);
            if (ent4) {
                u64 v108 = (u64)ent4;
                Fn_Init5C8F4(v108, m35, (loc8 + 0x0));
            }
            u64 t73 = (u64)(l10 - 0x4ull);
            if (l10 != 0x4ull) {
                u64 nl9 = (u64)((u64)l9 + 0x4);
                u64 nl10 = t73;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
}
