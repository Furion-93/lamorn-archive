// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019EF1CC __asm__("g_71019EF1CC");
u32 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
u32 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
void Fn_Marker65BC68_Mark(u64, void*) __asm__("_ZN12Marker65BC684MarkEPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA031A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x60C];
    u32 mUnk65C;  // 0x65C
    f32 mUnk660;  // 0x660
    u8 mUnk664;  // 0x664
    u8 mPad665[0x1];
    u16 mUnk666;  // 0x666
    u8 mPad668[0xC];
    f32 mUnk674;  // 0x674
    u8 mPad678[0x4];
    f32 mUnk67C;  // 0x67C
    u8 mUnk680;  // 0x680
};

void Fn_7100A031A0(ObjA031A0* self, u8* a1) __asm__("Fn_7100A031A0");

// 0x7100A031A0
void Fn_7100A031A0(ObjA031A0* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = (u32)self->mUnk664;
    if (v0 == 0) {
        u64 t0 = (u64)(a1) + 0x6F0298ull;  // warm 1
        u64 v1 = At<u64>((void*)t0, 0x0);  // warm 1
        u64 v2 = At<u64>((void*)v1, 0x8);  // warm 1
        u32 v3 = (u32)At<u8>((void*)v2, 0x134);  // warm 1
        u64 v4 = At<u64>((void*)v2, 0x190);  // warm 1
        if (!((v3 == 0x0u) ? v4 == 0x0ull : 0)) {  // warm 1
            u64 v5 = self->mUnk20;
            u32 v6 = G_71019EF1CC;
            u32 v7 = self->mUnk18;
            At<u32>(loc8, 0x0) = v7;
            u64 v8 = At<u64>((void*)v5, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v8, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v9 = self->mUnk10;
            u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x30);
            if (!((u32)v10 == 0)) {
                u64 v11 = At<u64>((void*)v9, 0x38);
                u64 t5 = (u64)(v10 << 6);
                u64 l0 = v11;
                u64 l1 = t5;
                for (;;) {
                    u32 v12 = At<u32>((void*)l0, 0x0);
                    if (!(v12 != v6)) {
                        Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                    }
                    u64 t6 = (u64)(l1 - 0x40ull);
                    if (l1 != 0x40ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x40);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v13 = At<u64>(loc8, 0x40);
            u32 m27;
            u32 t8 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m27 = t8;
            if ((s32)m27 <= (s32)0x0u) {
                u64 v14 = At<u64>(loc8, 0x40);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
            }
        }
        goto tail0;  // warm 1
    } else {
        u32 v17 = (u32)self->mUnk680;
        self->mUnk664 = 0x0;
        self->mUnk65C = 0x0;
        self->mUnk666 = 0x100;
        f32 m59;
        if (v17 != 0) {
            f32 v18 = self->mUnk67C;
            m59 = v18;
        } else {
            m59 = 4.0f;
        }
        self->mUnk660 = m59;
        u32 r3 = Fn_71000591E0(a1);
        void* m182;
        f64 m174;
        if ((u32)(r3 & 0xFFu) == 0) {
            u64 r4 = Fn_GetHashVal43BB0(0x6D);
            u32 r5 = Fn_71000592D0((u8*)a1 + 0x6F0310, r4, (u8*)a1 + 0x6F0480, 0x1);
            f64 m158;
            if (((r5 >> 0) & 1) == 0) {
                m158 = 0.0;
            } else {
                u64 v19 = self->mUnk20;
                u64 v20 = At<u64>((void*)v19, 0xF0);
                u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
                u64 m63;
                u64 m70;
                if ((u32)v21 == 0) {
                    m63 = v20;
                    goto tail1;
                }
                {
                    u64 t11 = (u64)(v21 << 2);
                    u64 l2 = v20;
                    u64 l3 = t11;
                    for (;;) {
                        u32 v22 = At<u32>((void*)l2, 0x0);
                        if (v22 == 0x5148C30Eu) {
                            m63 = l2;
                            goto tail1;
                        } else {
                            u64 t12 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t12;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m70 = (u64)(u64)G_71013CE3C0;
                    goto tail2;
                }
                tail1:;
                {
                    u64 t13 = (u64)&((f32*)(v20))[v21];
                    u64 m66;
                    if ((u8*)m63 == (u8*)t13) {
                        m66 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v23 = At<u64>((void*)v19, 0xB0);
                        u64 t14 = (u64)(m63 - v20);
                        u64 t15 = (u64)(v23 + t14);
                        m66 = t15;
                    }
                    m70 = m66;
                }
                tail2:;
                u32 v24 = At<u32>((void*)m70, 0x0);
                f64 m143;
                f64 m129;
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v24, 0x5148C30Eu);
                if (!ent0) {
                    m129 = 0.0;
                } else {
                    f64 m115;
                    f64 m101;
                    f64 m94;
                    u64 v25 = (u64)ent0;
                    f32 v30 = self->mUnk674;
                    f32 v31 = At<f32>((void*)v25, 0x358);
                    f32 m85;
                    f64 m87;
                    if (v30 > 1.0f) {
                        m85 = __builtin_bit_cast(f32, 0x7FC00000u);
                        m87 = 0.0;
                    } else {
                        f32 m80;
                        f64 m82;
                        if (v30 < -1.0f) {
                            m80 = __builtin_bit_cast(f32, 0x7FC00000u);
                            m82 = 0.0;
                        } else {
                            f32 t20 = __builtin_fabsf(v30);
                            f32 v32 = G_71013BE73C;
                            f32 m76;
                            f64 m77;
                            if (!(t20 <= v32)) {
                                f64 t21 = (f64)t20;
                                f64 v33 = G_71013BF490;
                                f64 t22 = t21 + v33;
                                f64 v34 = G_71013BF2C8;
                                f64 t23 = t22 / v34;
                                f64 v35 = G_71013BF590;
                                f64 t24 = t23 * v35;
                                u32 t25 = (u32)(__builtin_floor(t24) != __builtin_floor(t24) ? 0 : __builtin_floor(t24) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t24) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t24));
                                f64 t26 = __builtin_floor(t24);
                                f64 t27 = __builtin_elementwise_fma(t23, v35, -(t26));
                                u64 t28 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t25 << 3));
                                f64 v36 = At<f64>((void*)t28, 0x0);
                                f64 v37 = At<f64>((void*)t28, 0x8);
                                f64 t29 = v37 - v36;
                                f64 t30 = __builtin_elementwise_fma(t29, t27, v36);
                                f32 t31 = (f32)t30;
                                m76 = t31;
                                m77 = t29;
                            } else {
                                f32 t32 = v30 * v30;
                                f32 v38 = G_71013BE9B0;
                                f32 v39 = G_71013BED34;
                                f32 t33 = __builtin_elementwise_fma(t20, v39, v38);
                                f32 t34 = t32 * t20;
                                f32 v40 = G_71013BEE08;
                                f32 t35 = __builtin_elementwise_fma(t34, v40, t33);
                                f32 t36 = t32 * t34;
                                f32 v41 = G_71013BE4C4;
                                f32 t37 = __builtin_elementwise_fma(t36, v41, t35);
                                f32 t38 = t32 * t36;
                                f32 v42 = G_71013BEF80;
                                f32 t39 = __builtin_elementwise_fma(t38, v42, t37);
                                m76 = t39;
                                m77 = 0.0;
                            }
                            f32 v43 = G_71013BED30;
                            f32 t40 = v43 - m76;
                            f32 t41 = (v30 > 0.0f) ? t40 : m76;
                            m80 = t41;
                            m82 = m77;
                        }
                        m85 = m80;
                        m87 = m82;
                    }
                    f32 v44 = G_71013BE4D4;
                    f32 t42 = __builtin_elementwise_fma(m85, v44, -90.0f);
                    f32 t43 = t42 - v31;
                    f32 t44 = v31 + t43;
                    At<f32>((void*)v25, 0x358) = t44;
                    m94 = m87;
                    m101 = m94;
                    m115 = m101;
                    m129 = m115;
                }
                m143 = m129;
                m158 = m143;
            }
            m182 = a1;
            m174 = m158;
        } else {
            m182 = a1;
            m174 = 0.0;
        }
        u64 v45 = self->mUnk20;
        u64 v46 = At<u64>((void*)v45, 0xF0);
        u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
        u64 m190;
        u64 m197;
        if ((u32)v47 == 0) {
            m190 = v46;
            goto tail3;
        }
        {
            u64 t45 = (u64)(v47 << 2);
            u64 l4 = v46;
            u64 l5 = t45;
            for (;;) {
                u32 v48 = At<u32>((void*)l4, 0x0);
                if (v48 == 0xE7D5ED8Bu) {
                    m190 = l4;
                    goto tail3;
                } else {
                    u64 t46 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t46;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m197 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t47 = (u64)&((f32*)(v46))[v47];
            u64 m193;
            if ((u8*)m190 == (u8*)t47) {
                m193 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v49 = At<u64>((void*)v45, 0xB0);
                u64 t48 = (u64)(m190 - v46);
                u64 t49 = (u64)(v49 + t48);
                m193 = t49;
            }
            m197 = m193;
        }
        tail4:;
        u32 v50 = At<u32>((void*)m197, 0x0);
        f64 m255;
        if ((u32)(v50 + 0x1u) == 0) {
            m255 = m174;
        } else {
            u64 t50 = (u64)((u64)v50 & 0x1FFFFull);
            u64 t51 = (u64)((u64)(u64)m182 + (t50 << 4));
            u64 t52 = (u64)((u8*)t51) + 0x570160ull;
            u64 v51 = At<u64>((void*)t52, 0x0);
            f64 m241;
            if (v51 == 0) {
                m241 = m174;
            } else {
                u32 v52 = At<u32>((void*)v51, 0x18);
                f64 m227;
                if (v52 != v50) {
                    m227 = m174;
                } else {
                    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                    u32 t53 = (u32)(v53 & 0x6u);
                    f64 m213;
                    if (t53 != 0x2u) {
                        m213 = m174;
                    } else {
                        u64 v54 = At<u64>((void*)v51, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x10);
                        u32 r7 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f64))v55)(v51, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), m174);
                        if (!(r7 != 0xE7D5ED8Bu)) {
                            u64 v56 = At<u64>((void*)v51, 0x208);
                            Fn_Marker65BC68_Mark(v56, m182);
                        }
                        m213 = 0.0;
                    }
                    m227 = m213;
                }
                m241 = m227;
            }
            m255 = m241;
        }
        u64 v57 = self->mUnk48;
        if (v57 == 0) {
            goto tail0;
        } else {
            u32 v58 = (u32)self->mUnk1C;
            u32 t54 = (u32)(v58 & 0xF8u);
            u64 v59 = At<u64>((void*)v57, 0x0);
            u32 t55 = (u32)((t54 == 0xD8u) ? 1 : 0);
            u64 v60 = At<u64>((void*)v59, 0x10);
            return (void)((u64 (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f64))v60)(v57, (u8*)self + 0x40, (u64)t55, v60, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), m255);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
