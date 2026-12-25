// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_71003EE768(void*, u64, void*, void*) __asm__("Fn_71003EE768");
u64 Fn_710094FAF4(u64, u64, u64) __asm__("Fn_710094FAF4");
u64 Fn_710094FBB8(void*, u64, u64) __asm__("Fn_710094FBB8");
Floats3f Fn_Owner506DAC_ToLocal(u64, u64) __asm__("_ZNK11Owner506DAC7ToLocalERK11Vec3_506DAC");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj94F658 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x38];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x1C];
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x508];
    f32 mUnk588;  // 0x588
};

u32 Fn_710094F658(Obj94F658* self, u8* a1, u64 a2) __asm__("Fn_710094F658");

// M: synth states tools/synth/Path94F658.py (--real --no-step-in) REAL-EQUAL 99 %; s0 is no parameter.
// 0x710094F658
u32 Fn_710094F658(Obj94F658* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc28[0x38];
    u32 v0 = self->mUnk08;
    self->mUnk10 = 0x0;
    At<u64>(self, 0x580) = 0x0;
    u32 m199;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        if ((u32)v2 == 0) {
            goto tail0;
        }
        u64 v3 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)(v2 << 3);
        u32 m155;
        f32 m133;
        u64 l0 = t0;
        u64 l1 = v3;
        for (;;) {
            u64 v4 = At<u64>((void*)l1, 0x0);
            u64 t1 = (u64)(v4 + 0x23624ull);
            u32 v5 = At<u32>((void*)t1, 0x0);
            if (v5 == v0) {
                f32 v6 = self->mUnk588;
                At<u32>(loc28, 0x24) = 0xBF800000;
                At<u64>(loc28, 0x8) = 0x0;
                At<u32>(loc28, 0x10) = 0x0;
                At<u8>(loc28, 0x20) = 0x0;
                At<u64>(loc28, 0x2C) = 0xFFFFFFFFFFFFFFFF;
                At<u32>(loc28, 0x0) = 0xFFFFFFFF;
                At<u32>(loc28, 0x4) = 0xFFFFFFFF;
                At<f32>(loc28, 0x28) = v6;
                Fn_71003EE768(self, (u64)(u64)a1, (loc28 + 0x4), (loc28 + 0x8));
                Fn_71003EE768(self, a2, (loc28 + 0x0), (loc28 + 0x8));
                u32 v7 = At<u32>(loc28, 0x4);
                if ((u32)(v7 + 0x1u) == 0) {
                    m155 = 0x4;
                    m133 = 0.0f;
                    break;
                } else {
                    u32 v8 = At<u32>(loc28, 0x0);
                    if ((u32)(v8 + 0x1u) == 0) {
                        m155 = 0x4;
                        m133 = 0.0f;
                        break;
                    } else {
                        u64 v9 = At<u64>((void*)t1, 0x6C);
                        u64 t2 = (u64)(s32)v7;
                        u64 t3 = (u64)(s32)v8;
                        At<u64>(loc0, 0x0) = t3;
                        u64 t4 = (u64)(v9 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x38u);
                        u64 t5 = (u64)(v9 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x38u);
                        At<u64>(loc0, 0x10) = t5;
                        Floats3f r2 = Fn_Owner506DAC_ToLocal(v4, (u64)(u64)a1);
                        At<u64>(loc0, 0x8) = a2;
                        Floats3f r3 = Fn_Owner506DAC_ToLocal(v4, a2);
                        u32 v10 = At<u32>((void*)t4, 0x34);
                        u32 m12;
                        f32 m6;
                        if (v10 == 0x3u) {
                            goto tail2;
                        }
                        {
                            f32 v11 = At<f32>((void*)t4, 0x0);
                            f32 v12 = At<f32>((void*)t4, 0x4);
                            f32 t6 = r2.f1 - v12;
                            f32 v13 = At<f32>((void*)t4, 0x8);
                            f32 t7 = r2.f0 - v11;
                            f32 t8 = r2.f2 - v13;
                            [[gnu::nodebug]] f32 t9 = t6 * t6;
                            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                            f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
                            if (!(t11 > 0.25f)) {
                                goto tail2;
                            }
                            u32 v14 = self->mUnk08;
                            u64 t12 = (u64)(v9 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x38u);
                            u64 v15 = (u64)(s32)self->mUnk10;
                            f32 v16 = At<f32>((void*)t12, 0x14);
                            f32 v17 = At<f32>((void*)t12, 0xC);
                            f32 v18 = At<f32>((void*)t12, 0x10);
                            u64 t13 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x28u);
                            u64 v19 = self->mUnk00;
                            At<u32>((void*)t13, 0x10) = v14;
                            At<f32>((void*)t13, 0x14) = r2.f0;
                            At<f32>((void*)t13, 0x18) = r2.f1;
                            At<u32>((void*)t13, 0x2C) = v7;
                            At<f32>((void*)t13, 0x24) = v18;
                            At<f32>((void*)t13, 0x28) = v16;
                            At<u64>((void*)t13, 0x8) = v19;
                            At<f32>((void*)t13, 0x1C) = r2.f2;
                            At<f32>((void*)t13, 0x20) = v17;
                            u32 v20 = self->mUnk10;
                            u32 t14 = (u32)(v20 + 0x1u);
                            self->mUnk10 = t14;
                            f32 v21 = At<f32>((void*)t4, 0x8);
                            f32 v22 = At<f32>((void*)t4, 0x0);
                            f32 v23 = At<f32>((void*)t4, 0x4);
                            f32 t15 = r2.f1 - v23;
                            f32 t16 = r2.f0 - v22;
                            f32 t17 = r2.f2 - v21;
                            At<f32>(loc1C, 0x0) = t16;
                            At<f32>(loc1C, 0x4) = t15;
                            At<f32>(loc1C, 0x8) = t17;
                            f32 r4 = Fn_Vec3Length((loc1C + 0x0));
                            f32 t18 = r4 + 0.0f;
                            m12 = 0x0;
                            m6 = t18;
                            goto tail3;
                        }
                        tail2:;
                        {
                            m12 = 0x1;
                            m6 = 0.0f;
                        }
                        tail3:;
                        u64 m80;
                        u32 m24;
                        u32 m79;
                        f32 m69;
                        if (v7 == v8) {
                            m24 = 0x4;
                            goto tail4;
                        }
                        {
                            u64 v24 = At<u64>(loc0, 0x10);
                            u64 r5 = Fn_710094FAF4(v4, t4, v24);
                            u32 m16;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                m16 = 0x4;
                            } else {
                                u64 r6 = Fn_710094FBB8(self, v24, t4);
                                m16 = (u32)r6;
                            }
                            f32 v25 = At<f32>((void*)t4, 0x0);
                            f32 t19 = __builtin_fabsf(r2.f0 - v25);
                            f32 v26 = At<f32>(G_71013BEE0C, 0);
                            if (!(t19 < v26)) {
                                m24 = m16;
                                goto tail4;
                            }
                            f32 v27 = At<f32>((void*)t4, 0x4);
                            f32 t20 = __builtin_fabsf(r2.f1 - v27);
                            if (!(t20 < v26)) {
                                m24 = m16;
                                goto tail4;
                            }
                            f32 v28 = At<f32>((void*)t4, 0x8);
                            f32 t21 = __builtin_fabsf(r2.f2 - v28);
                            if (!(t21 < v26)) {
                                m24 = m16;
                                goto tail4;
                            }
                            u64 v29 = At<u64>(loc0, 0x8);
                            m80 = v29;
                            m79 = m16;
                            m69 = m6;
                            goto tail7;
                        }
                        tail4:;
                        {
                            u32 v30 = self->mUnk10;
                            u64 v31 = At<u64>(loc0, 0x8);
                            u32 t22 = (u32)(((s32)v30 >= (s32)0x3u) ? m12 : 0x0u + 1);
                            f32 m55;
                            if (((t22 >> 0) & 1) != 0) {
                                m55 = m6;
                            } else {
                                f32 v32 = self->mUnk4C;
                                f32 v33 = self->mUnk50;
                                f32 t23 = r2.f1 - v33;
                                f32 v34 = self->mUnk74;
                                f32 v35 = self->mUnk78;
                                f32 t24 = v35 - v33;
                                f32 v36 = self->mUnk7C;
                                f32 t25 = r2.f0 - v32;
                                f32 t26 = v34 - v32;
                                f32 v37 = self->mUnk54;
                                f32 t27 = t23 * t24;
                                f32 t28 = r2.f2 - v37;
                                f32 t29 = v36 - v37;
                                f32 t30 = __builtin_elementwise_fma(t25, t26, t27);
                                f32 t31 = __builtin_elementwise_fma(t28, t29, t30);
                                f32 m41;
                                if (!(t31 > 0.0f)) {
                                    m41 = m6;
                                } else {
                                    u64 t32 = (u64)((u64)v30 + ((u64)v30 << 2));
                                    u64 t33 = (u64)(t32 << 3);
                                    u32 m37;
                                    if (t33 == 0x50ull) {
                                        m37 = 0x1;
                                    } else {
                                        u64 t34 = (u64)((u64)(u64)(u32)v30 * (u64)(u64)(u32)0x28u);
                                        u64 t35 = (u64)(t34 - 0x78ull);
                                        u64 t36 = (u64)(((unsigned __int128)(u64)t35 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t37 = (u64)(t36 >> 5);
                                        u64 t38 = (u64)(0x28ull + t37 * 0x28ull);
                                        Fn_memmove((u8*)self + 0x40, (u8*)self + 0x68, t38);
                                        u32 t39 = (u32)((u32)t37 + 0x2u);
                                        m37 = t39;
                                    }
                                    self->mUnk10 = m37;
                                    m41 = 0.0f;
                                }
                                m55 = m41;
                            }
                            m80 = v31;
                            m79 = m24;
                            m69 = m55;
                        }
                        tail7:;
                        f32 v38 = At<f32>(a1, 0x0);
                        f32 v39 = At<f32>((void*)m80, 0x0);
                        f32 t40 = __builtin_fabsf(v38 - v39);
                        f32 v40 = At<f32>(G_71013BEE0C, 0);
                        f32 m122;
                        u32 m130;
                        if (!(t40 < v40)) {
                            goto tail8;
                        }
                        {
                            f32 v41 = At<f32>(a1, 0x4);
                            f32 v42 = At<f32>((void*)m80, 0x4);
                            f32 t41 = __builtin_fabsf(v41 - v42);
                            if (!(t41 < v40)) {
                                goto tail8;
                            }
                            f32 v43 = At<f32>(a1, 0x8);
                            f32 v44 = At<f32>((void*)m80, 0x8);
                            f32 t42 = __builtin_fabsf(v43 - v44);
                            if (!(t42 < v40)) {
                                goto tail8;
                            }
                            m122 = m69;
                            m130 = m79;
                            goto tail10;
                        }
                        tail8:;
                        {
                            u64 v45 = At<u64>(loc0, 0x0);
                            u64 t43 = (u64)(v9 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x38u);
                            u32 v46 = At<u32>((void*)t43, 0x34);
                            f32 m109;
                            u32 m117;
                            if (v46 == 0x3u) {
                                m109 = m69;
                                m117 = m79;
                            } else {
                                u64 v47 = At<u64>(loc0, 0x10);
                                f32 m96;
                                u32 m104;
                                if (v7 == v8) {
                                    goto tail11;
                                }
                                {
                                    u32 m89;
                                    if (m79 != 0) {
                                        m89 = m79;
                                    } else {
                                        f32 v48 = At<f32>((void*)v47, 0x0);
                                        f32 v49 = At<f32>((void*)v47, 0x4);
                                        f32 t44 = r3.f1 - v49;
                                        f32 v50 = At<f32>((void*)v47, 0x8);
                                        f32 t45 = r3.f0 - v48;
                                        f32 t46 = r3.f2 - v50;
                                        f32 t47 = t44 * t44;
                                        f32 t48 = __builtin_elementwise_fma(t45, t45, t47);
                                        f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
                                        if (t49 > 0.25f) {
                                            goto tail11;
                                        }
                                        m89 = 0x0;
                                    }
                                    m96 = m69;
                                    m104 = m89;
                                    goto tail12;
                                }
                                tail11:;
                                {
                                    u32 v51 = self->mUnk08;
                                    u64 t50 = (u64)(v9 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x38u);
                                    f32 v52 = At<f32>((void*)t50, 0x14);
                                    u64 v53 = (u64)(s32)self->mUnk10;
                                    f32 v54 = At<f32>((void*)t50, 0xC);
                                    f32 v55 = At<f32>((void*)t50, 0x10);
                                    u64 t51 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x28u);
                                    u64 v56 = self->mUnk00;
                                    At<f32>((void*)t51, 0x24) = v55;
                                    At<f32>((void*)t51, 0x28) = v52;
                                    At<u32>((void*)t51, 0x10) = v51;
                                    At<f32>((void*)t51, 0x14) = r3.f0;
                                    At<f32>((void*)t51, 0x18) = r3.f1;
                                    At<f32>((void*)t51, 0x1C) = r3.f2;
                                    At<f32>((void*)t51, 0x20) = v54;
                                    At<u32>((void*)t51, 0x2C) = v8;
                                    At<u64>((void*)t51, 0x8) = v56;
                                    u32 v57 = self->mUnk10;
                                    u32 t52 = (u32)(v57 + 0x1u);
                                    self->mUnk10 = t52;
                                    f32 v58 = At<f32>((void*)v47, 0x8);
                                    f32 v59 = At<f32>((void*)v47, 0x0);
                                    f32 v60 = At<f32>((void*)v47, 0x4);
                                    f32 t53 = r3.f1 - v60;
                                    f32 t54 = r3.f0 - v59;
                                    f32 t55 = r3.f2 - v58;
                                    At<f32>(loc1C, 0x0) = t54;
                                    At<f32>(loc1C, 0x4) = t53;
                                    At<f32>(loc1C, 0x8) = t55;
                                    f32 r8 = Fn_Vec3Length((loc1C + 0x0));
                                    f32 t56 = m69 + r8;
                                    m96 = t56;
                                    m104 = 0x0;
                                }
                                tail12:;
                                m109 = m96;
                                m117 = m104;
                            }
                            m122 = m109;
                            m130 = m117;
                        }
                        tail10:;
                        f32 v61 = At<f32>(self, 0x580);
                        f32 t57 = m122 + v61;
                        At<f32>(self, 0x580) = t57;
                        f32 v62 = At<f32>(self, 0x584);
                        f32 t58 = m122 + v62;
                        At<f32>(self, 0x584) = t58;
                        m155 = m130;
                        m133 = t58;
                        break;
                    }
                }
            } else {
                u64 t59 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t59;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m199 = m155;
        goto tail13;
    }
    tail0:;
    {
        m199 = 0x4;
    }
    tail13:;
    return m199;
}
