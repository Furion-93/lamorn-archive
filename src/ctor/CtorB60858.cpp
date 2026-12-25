// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100B60CD8(void*, u64) __asm__("Fn_7100B60CD8");
u64 Fn_7100B60D68(void*, u64) __asm__("Fn_7100B60D68");
void Fn_7100B60E0C(void*, u64) __asm__("Fn_7100B60E0C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB60858 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x1C];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Fn_7100B60858(ObjB60858* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100B60858");

// 0x7100B60858
void Fn_7100B60858(ObjB60858* self, u64 a1, u8* a2, u64 a3) {
    u32 v0 = self->mUnk00;
    if (v0 == 0) {
        return;
    } else {
        u32 v1 = At<u32>(a2, 0x8);
        u32 v2 = self->mUnk20;
        u32 v3 = At<u32>(self, 0x18);
        f64 v4 = At<f64>(a2, 0x0);
        f64 v5 = At<f64>(self, 0x10);
        v4f t0 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 t1 = __builtin_bit_cast(f64, (u64)v1);
        f64 t2 = __builtin_bit_cast(f64, (u64)v3);
        u64 v6 = At<u64>(self, 0x4);
        u64 v7 = At<u64>(self, 0xC);
        At<f64>(self, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t0), 0);
        v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
        v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vsetq_lane_f32(0.0f, t5, 1);
        v4f t7 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), t4);
        At<f64>(self, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t7), 0);
        v4f t8 = vmaxq_f32(t3, t4);
        At<f32>(self, 0xC) = vgetq_lane_f32(t7, 2);
        At<f32>(self, 0x18) = vgetq_lane_f32(t8, 2);
        u32 v8 = At<u32>(a2, 0x14);
        f64 v9 = At<f64>(a2, 0xC);
        f64 t9 = __builtin_bit_cast(f64, (u64)v8);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t0, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t0), 1));
        v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0))), 1));
        u64 v10 = At<u64>(self, 0x4);
        u64 v11 = At<u64>(self, 0xC);
        At<f64>(self, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
        v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t12);
        v4f t14 = vmaxq_f32(t11, t12);
        At<f32>(self, 0x18) = vgetq_lane_f32(t14, 2);
        u32 v12 = self->mUnk24;
        At<f32>(self, 0xC) = vgetq_lane_f32(t13, 2);
        u32 t15 = (u32)(v2 + 0x1u);
        At<f64>(self, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
        u32 m18;
        u32 m19;
        if (t15 > v12) {
            u32 m14;
            u32 m15;
            if ((((u32)(v12 + 0x21u) < v12) && (u32)(v12 + 0x21u) != 0)) {
                m14 = v2;
                m15 = v12;
            } else {
                u64 t16 = (u64)(s32)v12;
                u64 t17 = (u64)(t16 + 0x20ull);
                u32 m3;
                u64 m2;
                if (t17 == 0) {
                    m3 = v2;
                    m2 = 0x0;
                } else {
                    u64 t18 = (u64)(t17 << 2);
                    u64 r0 = Fn_AllocTagged(t18, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v13 = self->mUnk20;
                    m3 = v13;
                    m2 = r0;
                }
                u64 v14 = self->mUnk28;
                u64 m6;
                if (m3 == 0) {
                    m6 = v14;
                } else {
                    u64 t19 = (u64)(s32)m3;
                    u64 t20 = (u64)(t19 << 2);
                    u64 l0 = v14;
                    u64 l1 = t20;
                    u64 l2 = m2;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l0, 0x0);
                        u64 t21 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v15;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t21;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = self->mUnk28;
                    m6 = v16;
                }
                if (m6 != 0) {
                    u64 v17 = At<u64>(G_710182C348, 0x10);
                    u64 v18 = At<u64>(G_710182C348, 0);
                    u64 t22 = (u64)(m6 - v18);
                    u64 t23 = (u64)(t22 >> 17);
                    u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                    u64 t25 = (u64)((u8*)v17) + t24;
                    u64 v19 = At<u64>((void*)t25, 0x0);
                    u64 v20 = G_710182C368;
                    u64 t26 = (u64)((v19 == 0x0ull) ? v20 : v19);
                    if (!(t26 == 0)) {
                        u64 v21 = At<u64>((void*)t26, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x30);
                        ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v22)(t26, m6, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    }
                }
                u32 v23 = self->mUnk20;
                self->mUnk28 = m2;
                self->mUnk24 = (u32)t17;
                m14 = v23;
                m15 = (u32)t17;
            }
            m18 = m14;
            m19 = m15;
        } else {
            m18 = v2;
            m19 = v12;
        }
        u32 m22;
        if ((s32)m18 >= (s32)m19) {
            u32 t27 = (u32)(m19 << 1);
            u32 t28 = (u32)((m19 == 0x0u) ? 0x4u : t27);
            u64 t29 = (u64)(s32)t28;
            Fn_7100B60CD8((u8*)self + 0x20, t29);
            u32 v24 = self->mUnk20;
            m22 = v24;
        } else {
            m22 = m18;
        }
        u64 v25 = self->mUnk28;
        u32 t30 = (u32)(m22 + 0x1u);
        self->mUnk20 = t30;
        u64 t31 = (u64)((u8*)v25) + ((u64)(s32)m22 << 2);
        At<u32>((void*)t31, 0x0) = (u32)a1;
        u32 v26 = self->mUnk30;
        u32 v27 = self->mUnk34;
        u32 t32 = (u32)(v26 + 0x1u);
        u32 m45;
        u32 m46;
        if (t32 > v27) {
            u32 m40;
            u32 m41;
            if ((((u32)(v27 + 0x21u) < v27) && (u32)(v27 + 0x21u) != 0)) {
                m40 = v26;
                m41 = v27;
            } else {
                u64 t33 = (u64)(s32)v27;
                u64 t34 = (u64)(t33 + 0x20ull);
                u32 m26;
                u64 m25;
                if (t34 == 0) {
                    m26 = v26;
                    m25 = 0x0;
                } else {
                    u64 t35 = (u64)(t34 + (t34 << 1));
                    u64 t36 = (u64)(t35 << 3);
                    u64 r3 = Fn_AllocTagged(t36, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v28 = self->mUnk30;
                    m26 = v28;
                    m25 = r3;
                }
                u64 v29 = self->mUnk38;
                u64 m31;
                if (m26 == 0) {
                    m31 = v29;
                } else {
                    u64 t37 = (u64)(s32)m26;
                    u64 t38 = (u64)(t37 + (t37 << 1));
                    u64 t39 = (u64)(t38 << 3);
                    u64 l3 = v29;
                    u64 l4 = t39;
                    u64 l5 = m25;
                    for (;;) {
                        u64 v30 = At<u64>((void*)l3, 0x0);
                        u64 v31 = At<u64>((void*)l3, 0x8);
                        u64 t40 = (u64)(l4 - 0x18ull);
                        u64 v32 = At<u64>((void*)l3, 0x10);
                        At<u64>((void*)l5, 0x8) = v31;
                        At<u64>((void*)l5, 0x10) = v32;
                        At<u64>((void*)l5, 0x0) = v30;
                        if (l4 != 0x18ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x18);
                            u64 nl4 = t40;
                            u64 nl5 = (u64)((u64)l5 + 0x18);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v33 = self->mUnk38;
                    m31 = v33;
                }
                if (m31 != 0) {
                    u64 v34 = At<u64>(G_710182C348, 0x10);
                    u64 v35 = At<u64>(G_710182C348, 0);
                    u64 t41 = (u64)(m31 - v35);
                    u64 t42 = (u64)(t41 >> 17);
                    u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
                    u64 t44 = (u64)((u8*)v34) + t43;
                    u64 v36 = At<u64>((void*)t44, 0x0);
                    u64 v37 = G_710182C368;
                    u64 t45 = (u64)((v36 == 0x0ull) ? v37 : v36);
                    if (!(t45 == 0)) {
                        u64 v38 = At<u64>((void*)t45, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x30);
                        ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v39)(t45, m31, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    }
                }
                u32 v40 = self->mUnk30;
                self->mUnk38 = m25;
                self->mUnk34 = (u32)t34;
                m40 = v40;
                m41 = (u32)t34;
            }
            m45 = m40;
            m46 = m41;
        } else {
            m45 = v26;
            m46 = v27;
        }
        u32 m49;
        if ((s32)m45 >= (s32)m46) {
            u32 t46 = (u32)(m46 << 1);
            u32 t47 = (u32)((m46 == 0x0u) ? 0x4u : t46);
            u64 t48 = (u64)(s32)t47;
            Fn_7100B60D68((u8*)self + 0x30, t48);
            u32 v41 = self->mUnk30;
            m49 = v41;
        } else {
            m49 = m45;
        }
        u64 v42 = self->mUnk38;
        u32 t49 = (u32)(m49 + 0x1u);
        self->mUnk30 = t49;
        u64 v43 = At<u64>(a2, 0x10);
        u64 t50 = (u64)(v42 + (u64)(s64)(s32)m49 * (u64)(s64)(s32)0x18u);
        u64 v44 = At<u64>(a2, 0x0);
        u64 v45 = At<u64>(a2, 0x8);
        At<u64>((void*)t50, 0x8) = v45;
        At<u64>((void*)t50, 0x10) = v43;
        At<u64>((void*)t50, 0x0) = v44;
        u32 v46 = self->mUnk40;
        u32 v47 = self->mUnk44;
        u32 t51 = (u32)(v46 + 0x1u);
        u32 m78;
        u32 m79;
        if (t51 > v47) {
            u32 m72;
            u32 m73;
            if ((((u32)(v47 + 0x21u) < v47) && (u32)(v47 + 0x21u) != 0)) {
                m72 = v46;
                m73 = v47;
            } else {
                u64 t52 = (u64)(s32)v47;
                u64 t53 = (u64)(t52 + 0x20ull);
                u32 m53;
                u64 m52;
                if (t53 == 0) {
                    m53 = v46;
                    m52 = 0x0;
                } else {
                    u64 t54 = (u64)(t53 + (t53 << 3));
                    u64 t55 = (u64)(t54 << 3);
                    u64 r6 = Fn_AllocTagged(t55, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v48 = self->mUnk40;
                    m53 = v48;
                    m52 = r6;
                }
                u64 v49 = self->mUnk48;
                u64 m63;
                if (m53 == 0) {
                    m63 = v49;
                } else {
                    u64 t56 = (u64)(s32)m53;
                    u64 t57 = (u64)(t56 + (t56 << 3));
                    u64 t58 = (u64)(t57 << 3);
                    u8* l7 = (u8*)(v49);
                    u64 l8 = m52;
                    u8* e9 = (u8*)((u64)(l7 + (t58)));
                    for (;;) {
                        Fn_memcpy(l8, (u64)l7, 0x48);
                        u8* nl7 = l7 + 0x48;
                        if (nl7 != e9) {
                            u64 nl8 = (u64)((u64)l8 + 0x48);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v50 = self->mUnk48;
                    m63 = v50;
                }
                if (m63 != 0) {
                    u64 v51 = At<u64>(G_710182C348, 0x10);
                    u64 v52 = At<u64>(G_710182C348, 0);
                    u64 t60 = (u64)(m63 - v52);
                    u64 t61 = (u64)(t60 >> 17);
                    u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                    u64 t63 = (u64)((u8*)v51) + t62;
                    u64 v53 = At<u64>((void*)t63, 0x0);
                    u64 v54 = G_710182C368;
                    u64 t64 = (u64)((v53 == 0x0ull) ? v54 : v53);
                    if (!(t64 == 0)) {
                        u64 v55 = At<u64>((void*)t64, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x30);
                        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32))v56)(t64, m63, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    }
                }
                u32 v57 = self->mUnk40;
                self->mUnk48 = m52;
                self->mUnk44 = (u32)t53;
                m72 = v57;
                m73 = (u32)t53;
            }
            m78 = m72;
            m79 = m73;
        } else {
            m78 = v46;
            m79 = v47;
        }
        u32 m82;
        if ((s32)m78 >= (s32)m79) {
            u32 t65 = (u32)(m79 << 1);
            u32 t66 = (u32)((m79 == 0x0u) ? 0x4u : t65);
            u64 t67 = (u64)(s32)t66;
            Fn_7100B60E0C((u8*)self + 0x40, t67);
            u32 v58 = self->mUnk40;
            m82 = v58;
        } else {
            m82 = m78;
        }
        u64 v59 = self->mUnk48;
        u32 t68 = (u32)(m82 + 0x1u);
        self->mUnk40 = t68;
        u64 t69 = (u64)(v59 + (u64)(s64)(s32)m82 * (u64)(s64)(s32)0x48u);
        Fn_memcpy(t69, a3, 0x48);
        return;
    }
}
