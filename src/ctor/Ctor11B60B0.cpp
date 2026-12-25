// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");

struct Obj11B60B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

Floats4f Get11B60B0(Obj11B60B0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71011B60B0
Floats4f Get11B60B0(Obj11B60B0* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk30;
    f32 m124;
    f32 m125;
    f32 m126;
    f32 m127;
    if (v0 == 0) {
        m124 = f0;
        m125 = f1;
        m126 = f2;
        m127 = f3;
    } else {
        u32 v1 = At<u32>(a4, 0x0);
        f32 m112;
        f32 m113;
        f32 m114;
        f32 m115;
        f32 m99;
        f32 m100;
        f32 m101;
        f32 m102;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m99 = f0;
            m100 = f1;
            m101 = f2;
            m102 = f3;
        } else {
            f32 m85;
            f32 m86;
            f32 m87;
            f32 m88;
            f32 m71;
            f32 m72;
            f32 m73;
            f32 m74;
            u64 v2 = (u64)ent0;
            u64 v5 = At<u64>((void*)v2, 0x20);
            f32 m57;
            f32 m58;
            f32 m59;
            f32 m60;
            if (v5 == 0) {
                m57 = f0;
                m58 = f1;
                m59 = f2;
                m60 = f3;
            } else {
                u64 v6 = self->mUnk08;
                u32 v7 = (u32)At<u8>((void*)v6, 0x28);
                void* m0;
                f32 m42;
                f32 m43;
                f32 m44;
                f32 m45;
                if (!(v7 != 0)) {
                    m0 = (u8*)a3 + 0x38;
                    goto tail0;
                }
                {
                    u64 t4 = (u64)(a1) + 0x6F0268ull;
                    u64 v8 = At<u64>((void*)t4, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x20);
                    if (!(v9 == 0)) {
                        m0 = (u8*)v9 + 0x38;
                        goto tail0;
                    }
                    m42 = f0;
                    m43 = f1;
                    m44 = f2;
                    m45 = f3;
                    goto tail1;
                }
                tail0:;
                {
                    u64 v10 = At<u64>((void*)m0, 0x0);
                    f32 v11 = At<f32>((void*)v10, 0x28);
                    f32 v12 = At<f32>((void*)v10, 0x2C);
                    f32 v13 = At<f32>((void*)v10, 0x8);
                    f32 v14 = At<f32>((void*)v10, 0xC);
                    u64 v15 = At<u64>((void*)v5, 0x38);
                    f32 v16 = At<f32>((void*)v15, 0x3C);
                    f32 v17 = At<f32>((void*)v15, 0x44);
                    u32 v18 = (u32)At<u8>((void*)v6, 0x29);
                    f32 m27;
                    f32 m28;
                    f32 m29;
                    f32 m30;
                    if (v18 == 0) {
                        goto tail2;
                    }
                    {
                        u32 v19 = At<u32>(a2, 0x120);
                        if ((u32)(v19 + 0x1u) == 0) {
                            goto tail2;
                        }
                        EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, v19);
                        if (!ent1) {
                            goto tail2;
                        } else {
                            u64 v20 = (u64)ent1;
                            u64 v23 = At<u64>((void*)v20, 0x20);
                            if (v23 == 0) {
                                goto tail2;
                            }
                            u32 v24 = (u32)At<u8>((void*)v23, 0x1C);
                            u32 t9 = (u32)(v24 & 0xF8u);
                            if (t9 != 0xD8u) {
                                goto tail2;
                            }
                            u32 v25 = At<u32>((void*)v23, 0x18);
                            u32 v26 = At<u32>((void*)v5, 0x18);
                            if (v25 == v26) {
                                goto tail2;
                            }
                            u64 v27 = At<u64>((void*)v23, 0x38);
                            u64 v28 = At<u64>(a3, 0x38);
                            f32 v29 = At<f32>((void*)v27, 0x3C);
                            f32 v30 = At<f32>((void*)v28, 0x3C);
                            f32 v31 = At<f32>((void*)v27, 0x44);
                            f32 t10 = v29 - v30;
                            f32 v32 = At<f32>((void*)v28, 0x44);
                            f32 t11 = v31 - v32;
                            f32 t12 = v16 - v30;
                            f32 t13 = v17 - v32;
                            f32 t14 = t11 * t13;
                            f32 t15 = __builtin_elementwise_fma(t10, t12, t14);
                            f32 t16 = t13 * t13;
                            f32 t17 = __builtin_elementwise_fma(t12, t12, t16);
                            f32 t18 = t11 * t11;
                            f32 t19 = __builtin_elementwise_fma(t10, t10, t18);
                            if (!((t15 > 0.0f) ? t17 > t19 : 0)) {
                                goto tail2;
                            }
                            m27 = v11;
                            m28 = v13;
                            m29 = v12;
                            m30 = v14;
                            goto tail10;
                        }
                    }
                    tail2:;
                    {
                        f32 v33 = At<f32>((void*)v6, 0x24);
                        f32 v34 = At<f32>(G_71013BEF24, 0);
                        f32 t20 = v33 * v34;
                        f32 v35 = At<f32>(G_71013BED30, 0);
                        f32 m19;
                        f32 m20;
                        f32 m13;
                        f32 m21;
                        f32 m14;
                        f32 m22;
                        if (t20 > v35) {
                            m13 = v12;  // cold
                            m14 = v14;  // cold
                            goto tail11;  // cold
                        }
                        {
                            f32 t21 = v16 - v14;
                            f32 t22 = v17 - v12;
                            f32 t23 = __builtin_fabsf(t20);
                            f32 t24 = v11 * t22;
                            f32 t25 = __builtin_elementwise_fma(t21, v13, t24);
                            f32 m10;
                            if (t23 <= v35) {
                                m10 = t20;
                            } else {
                                f32 v36 = At<f32>(G_71013BEE04, 0);
                                f32 v37 = At<f32>(G_71013BEC34, 0);
                                f32 t26 = t20 * v36;
                                f32 t27 = __builtin_bit_cast(f32, (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26));
                                f32 t28 = (f32)__builtin_bit_cast(s32, t27);
                                f32 t29 = __builtin_elementwise_fma(t28, v37, t20);
                                f32 t30 = t29 + v37;
                                f32 v38 = At<f32>(G_71013BE478, 0);
                                f32 v39 = G_71013BEB2C;
                                f32 t31 = t29 + v38;
                                f32 t32 = t29 + v39;
                                f32 t33 = v39 - t29;
                                f32 t34 = (t33 >= 0.0f) ? t31 : t29;
                                f32 t35 = (t32 >= 0.0f) ? t30 : t34;
                                m10 = t35;
                            }
                            f32 t36 = m10 * m10;
                            f32 v40 = G_71013BE5A4;
                            f32 v41 = G_71013BE69C;
                            f32 t37 = v11 * v11;
                            f32 t38 = __builtin_elementwise_fma(v13, v13, t37);
                            f32 t39 = __builtin_elementwise_fma(t36, v40, 1.0f);
                            f32 t40 = t36 * t36;
                            f32 t41 = __builtin_elementwise_fma(t40, v41, t39);
                            f32 t42 = t36 * t40;
                            f32 v42 = G_71013BE6E4;
                            f32 t43 = __builtin_elementwise_fma(t42, v42, t41);
                            f32 t44 = t36 * t42;
                            f32 v43 = At<f32>(G_71013BEF78, 0);
                            f32 t45 = -(t25 * t25);
                            f32 t46 = __builtin_elementwise_fma(t44, v43, t43);
                            f32 t47 = t25 * t25;
                            f32 t48 = (t25 >= 0.0f) ? t47 : t45;
                            f32 t49 = t46 * t46;
                            f32 t50 = -(t46 * t46);
                            f32 t51 = (t46 >= 0.0f) ? t49 : t50;
                            [[gnu::nodebug]] f32 t52 = t22 * t22;
                            f32 t53 = __builtin_elementwise_fma(t21, t21, t52);
                            f32 t54 = t53 * t51;
                            f32 t55 = t38 * t54;
                            if (t48 > t55) {
                                m13 = t22;  // cold
                                m14 = t54;  // cold
                                goto tail11;  // cold
                            }
                            m19 = t55;
                            m20 = v13;
                            m21 = t22;
                            m22 = t54;
                            goto tail12;
                        }
                        tail11:;
                        {
                            f32 v44 = self->mUnk18;
                            f32 v45 = At<f32>(a4, 0x4);
                            f32 t56 = v44 + v45;
                            At<f32>(a4, 0x4) = t56;
                            m19 = t56;
                            m20 = v45;
                            m21 = m13;
                            m22 = m14;
                        }
                        tail12:;
                        m27 = m19;
                        m28 = m20;
                        m29 = m21;
                        m30 = m22;
                    }
                    tail10:;
                    m42 = m27;
                    m43 = m28;
                    m44 = m29;
                    m45 = m30;
                }
                tail1:;
                m57 = m42;
                m58 = m43;
                m59 = m44;
                m60 = m45;
            }
            m71 = m57;
            m72 = m58;
            m73 = m59;
            m74 = m60;
            m85 = m71;
            m86 = m72;
            m87 = m73;
            m88 = m74;
            m99 = m85;
            m100 = m86;
            m101 = m87;
            m102 = m88;
        }
        m112 = m99;
        m113 = m100;
        m114 = m101;
        m115 = m102;
        m124 = m112;
        m125 = m113;
        m126 = m114;
        m127 = m115;
    }
    return {m124, m125, m126, m127};
}
