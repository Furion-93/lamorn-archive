// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8A8[] __asm__("g_71013BE8A8") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946818[] __asm__("g_7101946818");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71002A567C(u64, void*, void*) __asm__("Fn_71002A567C");
void Fn_71002A584C(void*, void*) __asm__("Fn_71002A584C");
Result Fn_Init2A524C(void*, void*, void*) __asm__("Fn_71002A524C");
u32 Fn_Init2A53BC(void*, void*, u64, void*) __asm__("_Z10Init2A53BCP9Obj2A53BCPhmS1_");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2A4904 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u8 mPad48[0x20];
 u32 mUnk68;  // 0x68
 u8 mPad6C[0x148];
 u32 mUnk1B4;  // 0x1B4
 u8 mPad1B8[0x148];
 f32 mUnk300;  // 0x300
 f32 mUnk304;  // 0x304
 f32 mUnk308;  // 0x308
};

void Fn_71002A4904(Obj2A4904* self, u8* a1) __asm__("Fn_71002A4904");

// 0x71002A4904
void Fn_71002A4904(Obj2A4904* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xA8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    u64 m553;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x21C57D2Bu);
    if (!ent0) {
        m553 = (u64)(u64)self;
    } else {
        u64 m525;
        u64 m497;
        u64 m478;
        u64 v6 = (u64)ent0;
        u32 r0 = 0x21C57D2Bu;
        u64 v11 = At<u64>(a1, 0x6F02B8);
        u64 m464;
        if (v11 == 0) {
            m464 = r0;
        } else {
            u32 v12 = At<u32>((void*)v6, 0x140);
            u64 m450;
            if ((u32)(v12 + 0x1u) == 0) {
                m450 = r0;
            } else {
                u64 t9 = (u64)((u64)v12 & 0x7FFull);
                u64 t10 = (u64)&((u64*)(v11))[t9];
                u64 v13 = At<u64>((void*)t10, 0x10);
                u64 m437;
                if (v13 == 0) {
                    m437 = r0;
                } else {
                    u32 v14 = At<u32>((void*)v13, 0x0);
                    u64 m424;
                    if (v14 != v12) {
                        m424 = r0;
                    } else {
                        f32 v15 = At<f32>((void*)v13, 0x48);
                        f32 v16 = At<f32>((void*)v13, 0x4C);
                        f32 v17 = At<f32>((void*)v13, 0x40);
                        f32 v18 = At<f32>((void*)v13, 0x44);
                        f64 v19 = At<f64>((void*)v13, 0x28);
                        f64 v20 = At<f64>((void*)v13, 0x30);
                        f64 v21 = At<f64>((void*)v13, 0x120);
                        f64 v22 = At<f64>((void*)v13, 0x128);
                        At<u32>(loc18, 0x70) = 0x0;
                        f32 t11 = v18 + v18;
                        f64 v23 = At<f64>((void*)v13, 0x38);
                        f32 t12 = v16 + v16;
                        f32 t13 = v15 + v15;
                        f64 t14 = v19 - v21;
                        f64 v24 = At<f64>((void*)v13, 0x130);
                        u64 v25 = At<u64>((void*)v0, 0xF0);
                        At<u64>(loc18, 0x68) = 0x0;
                        f32 t15 = t11 * v16;
                        f32 t16 = v18 * t11;
                        u64 v26 = (u64)(s32)At<u32>((void*)v0, 0xE8);
                        f32 t17 = v17 * t13;
                        f32 t18 = (f32)t14;
                        f32 t19 = v15 * t13;
                        f32 t20 = t11 * v15;
                        f32 t21 = 1.0f - t16;
                        f32 t22 = t15 + t17;
                        f32 t23 = t15 - t17;
                        At<f32>(loc18, 0x80) = t22;
                        At<f32>(loc18, 0x84) = t18;
                        f64 t24 = v20 - v22;
                        f32 t25 = v17 * t11;
                        f32 t26 = t13 * v16;
                        f64 t27 = v23 - v24;
                        f32 t28 = v17 * t12;
                        f32 t29 = v16 * t12;
                        f32 t30 = 1.0f - t19;
                        f32 t31 = (f32)t24;
                        f32 t32 = t26 - t25;
                        f32 t33 = t25 + t26;
                        At<f32>(loc18, 0x90) = t32;
                        At<f32>(loc18, 0x94) = t31;
                        At<f32>(loc18, 0x98) = t23;
                        At<f32>(loc18, 0x9C) = t33;
                        f32 t34 = (f32)t27;
                        f32 t35 = t20 - t28;
                        f32 t36 = t20 + t28;
                        f32 t37 = t30 - t29;
                        f32 t38 = t21 - t29;
                        f32 t39 = t21 - t19;
                        At<f32>(loc18, 0x78) = t37;
                        At<f32>(loc18, 0x7C) = t35;
                        At<f32>(loc18, 0x88) = t36;
                        At<f32>(loc18, 0x8C) = t38;
                        At<f32>(loc18, 0xA0) = t39;
                        At<f32>(loc18, 0xA4) = t34;
                        u64 m17;
                        u64 m27;
                        if ((u32)v26 == 0) {
                            m17 = v25;
                            goto tail2;
                        }
                        {
                            u64 t40 = (u64)(v26 << 2);
                            u64 l2 = v25;
                            u64 l3 = t40;
                            for (;;) {
                                u32 v27 = At<u32>((void*)l2, 0x0);
                                if (v27 == 0x97EE0FEAu) {
                                    m17 = l2;
                                    goto tail2;
                                } else {
                                    u64 t41 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t41;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m27 = (u64)(u64)G_71013CE3C0;
                            goto tail3;
                        }
                        tail2:;
                        {
                            u64 t42 = (u64)&((f32*)(v25))[v26];
                            u64 m22;
                            if (m17 == t42) {
                                m22 = (u64)(u64)G_71013CE3C0;  // warm 1
                            } else {
                                u64 v28 = At<u64>((void*)v0, 0xB0);
                                u64 t43 = (u64)(m17 - v25);
                                u64 t44 = (u64)(v28 + t43);
                                m22 = t44;
                            }
                            m27 = m22;
                        }
                        tail3:;
                        u32 v29 = At<u32>((void*)m27, 0x0);
                        f32 m136;
                        f32 m137;
                        f32 m138;
                        f64 m139;
                        if ((u32)(v29 + 0x1u) == 0) {
                            m136 = t34;
                            m137 = t30;
                            m138 = t35;
                            m139 = t27;
                        } else {
                            u64 t45 = (u64)((u64)v29 & 0x1FFFFull);
                            u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                            u64 v30 = At<u64>((void*)t47, 0x0);
                            f32 m111;
                            f32 m112;
                            f32 m113;
                            f64 m114;
                            if (v30 == 0) {
                                m111 = t34;
                                m112 = t30;
                                m113 = t35;
                                m114 = t27;
                            } else {
                                u32 v31 = At<u32>((void*)v30, 0x18);
                                f32 m86;
                                f32 m87;
                                f32 m88;
                                f64 m89;
                                if (v31 != v29) {
                                    m86 = t34;
                                    m87 = t30;
                                    m88 = t35;
                                    m89 = t27;
                                } else {
                                    u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                                    u32 t48 = (u32)(v32 & 0x6u);
                                    f32 m61;
                                    f32 m62;
                                    f32 m63;
                                    f64 m64;
                                    if (t48 != 0x2u) {
                                        m61 = t34;
                                        m62 = t30;
                                        m63 = t35;
                                        m64 = t27;
                                    } else {
                                        u64 v33 = At<u64>((void*)v30, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x10);
                                        u32 r1 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f64))v34)(v30, t36, t39, t37, t38, t34, t30, t35, t27);
                                        f32 m42;
                                        f32 m43;
                                        f32 m44;
                                        if ((u32)r1 != 0x97EE0FEAu) {
                                            m42 = 0.0f;
                                            m43 = 0.0f;
                                            m44 = 0.0f;
                                        } else {
                                            u64 v35 = At<u64>((void*)v30, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x10);
                                            u32 r2 = ((u32 (*)(u64))v36)(v30);
                                            f32 m32;
                                            f32 m33;
                                            f32 m34;
                                            if ((u32)r2 != 0x97EE0FEAu) {
                                                m32 = 0.0f;
                                                m33 = 0.0f;
                                                m34 = 0.0f;
                                            } else {
                                                new ((loc18 + 0x38)) Result(Fn_InvertMatrix34((loc18 + 0x78)));
                                                u64 v37 = At<u64>(loc18, 0x38);
                                                u64 v38 = At<u64>(loc18, 0x40);
                                                u64 v39 = At<u64>(loc18, 0x48);
                                                u64 v40 = At<u64>(loc18, 0x50);
                                                u64 v41 = At<u64>(loc18, 0x58);
                                                u64 v42 = At<u64>(loc18, 0x60);
                                                f32 v43 = At<f32>(loc18, 0x94);
                                                f32 v44 = At<f32>((void*)v30, 0x6BC);
                                                v4f t49 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t50 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                f32 v45 = At<f32>((void*)v30, 0x6B8);
                                                f32 t51 = v43 + v44;
                                                v4f t52 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
                                                v4f t53 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
                                                f32 v46 = At<f32>(loc18, 0x84);
                                                f32 t54 = v46 + v45;
                                                f32 v47 = At<f32>(loc18, 0xA4);
                                                v4f t55 = vzip1q_f32(t52, t49);
                                                v4f t56 = vzip2q_f32(t52, t49);
                                                f32 v48 = At<f32>((void*)v30, 0x6C0);
                                                f32 t57 = v47 + v48;
                                                v4f t58 = vmulq_laneq_f32(t55, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                                                v4f t59 = vfmaq_laneq_f32(t58, t56, vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0);
                                                v4f t60 = vzip1q_f32(t53, t50);
                                                v4f t61 = vzip2q_f32(t53, t50);
                                                v4f t62 = vfmaq_laneq_f32(t59, t60, vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0);
                                                v4f t63 = vaddq_f32(t61, t62);
                                                At<f64>(loc18, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
                                                At<f32>(loc18, 0x70) = vgetq_lane_f32(t63, 2);
                                                m32 = t57;
                                                m33 = t51;
                                                m34 = v47;
                                            }
                                            m42 = m32;
                                            m43 = m33;
                                            m44 = m34;
                                        }
                                        m61 = m42;
                                        m62 = m43;
                                        m63 = m44;
                                        m64 = 0.0;
                                    }
                                    m86 = m61;
                                    m87 = m62;
                                    m88 = m63;
                                    m89 = m64;
                                }
                                m111 = m86;
                                m112 = m87;
                                m113 = m88;
                                m114 = m89;
                            }
                            m136 = m111;
                            m137 = m112;
                            m138 = m113;
                            m139 = m114;
                        }
                        u64 v49 = self->mUnk30;
                        u64 v50 = At<u64>((void*)v49, 0x68);
                        if (v50 == 0) {
                            At<u8>(loc18, 0x28) = 0x0;  // warm 2
                            At<u64>(loc18, 0x30) = 0x0;  // warm 2
                        } else {
                            u64 v51 = At<u64>((void*)v50, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x30);
                            new ((loc18 + 0x28)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f64))v52)(v50, (u8*)v49 + 0x68, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m136, m137, m138, m139));
                            u64 v53 = At<u64>(loc18, 0x30);
                            if (!(v53 == 0)) {
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x20);
                                new ((loc18 + 0x38)) Result(((Result (*)(u64, u64))v55)(v53, v6));
                                u64 v56 = self->mUnk38;
                                u64 v57 = At<u64>(loc18, 0x38);
                                if (!(v56 == v57)) {
                                    ReleaseRefAtWarm100((u8*)self + 0x40);
                                    u64 v62 = At<u64>(loc18, 0x38);
                                    u64 v63 = At<u64>(loc18, 0x40);
                                    self->mUnk38 = v62;
                                    self->mUnk40 = v63;
                                    __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                ReleaseRefAtWarm100((u8*)loc18 + 0x40);
                                u64 v68 = self->mUnk38;
                                if (!(v68 == 0)) {
                                    u32 v69 = At<u32>((void*)v13, 0x0);
                                    At<u32>((void*)v68, 0x8) = v69;
                                    u64 v70 = self->mUnk38;
                                    u64 v71 = At<u64>((void*)v70, 0x0);
                                    u64 v72 = At<u64>((void*)v71, 0x20);
                                    u32 r8 = ((u32 (*)(u64))v72)(v70);
                                    f32 m255;
                                    f32 m256;
                                    f32 m257;
                                    if ((u32)r8 != 0x7u) {
                                        m255 = 0.0f;
                                        m256 = 0.0f;
                                        m257 = 0.0f;
                                    } else {
                                        u64 v73 = self->mUnk38;
                                        At<u8>((void*)v73, 0x44) = 0x1;
                                        f32 v74 = At<f32>((void*)v73, 0x24);
                                        f32 v75 = At<f32>((void*)v73, 0x28);
                                        f32 v76 = At<f32>(loc18, 0x68);
                                        f32 v77 = At<f32>(loc18, 0x6C);
                                        f32 t76 = v75 + v77;
                                        f32 v78 = At<f32>((void*)v73, 0x2C);
                                        f32 v79 = At<f32>((void*)v73, 0x30);
                                        f32 t77 = v74 + v76;
                                        f32 t78 = v76 + v79;
                                        f32 v80 = At<f32>((void*)v73, 0x34);
                                        f32 v81 = At<f32>((void*)v73, 0x38);
                                        f32 t79 = v77 + v80;
                                        f32 v82 = At<f32>(loc18, 0x70);
                                        At<f32>((void*)v73, 0x24) = t77;
                                        At<f32>((void*)v73, 0x28) = t76;
                                        f32 t80 = v78 + v82;
                                        f32 t81 = v82 + v81;
                                        At<f32>((void*)v73, 0x2C) = t80;
                                        At<f32>((void*)v73, 0x30) = t78;
                                        At<f32>((void*)v73, 0x34) = t79;
                                        At<f32>((void*)v73, 0x38) = t81;
                                        u64 v83 = At<u64>(a1, 0x6F02B8);
                                        void* m215;
                                        f32 m209;
                                        f32 m210;
                                        f32 m211;
                                        if (v83 == 0) {
                                            goto tail4;  // warm 5
                                        }
                                        {
                                            u32 v84 = At<u32>((void*)v6, 0x140);
                                            if ((u32)(v84 + 0x1u) == 0) {
                                                goto tail4;  // warm 6
                                            }
                                            u64 t82 = (u64)((u64)v84 & 0x7FFull);
                                            u64 t83 = (u64)&((u64*)(v83))[t82];
                                            u64 v85 = At<u64>((void*)t83, 0x10);
                                            if (v85 == 0) {
                                                goto tail4;  // warm 7
                                            }
                                            u32 v86 = At<u32>((void*)v85, 0x0);
                                            if (v86 != v84) {
                                                goto tail4;  // warm 8
                                            }
                                            m215 = (u8*)v85 + 0x168;
                                            m209 = t80;
                                            m210 = t81;
                                            m211 = v81;
                                            goto tail7;
                                        }
                                        tail4:;
                                        {
                                            u8 t84 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
                                            f32 m197;
                                            f32 m198;
                                            f32 m199;
                                            if ((((u32)t84 >> 0) & 1) == 0) {
                                                u32 r9 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
                                                if (!((u32)r9 == 0)) {
                                                    At<u64>(G_7101946818, 0) = 0x0;
                                                    At<void*>(G_7101946818, 0x8) = G_7101825338;
                                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                                                    Fn___cxa_guard_release(G_7101946818 + 0x10);
                                                }
                                                m197 = 0.0f;
                                                m198 = 0.0f;
                                                m199 = 0.0f;
                                            } else {
                                                m197 = t80;
                                                m198 = t81;
                                                m199 = v81;
                                            }
                                            m215 = G_7101946818;
                                            m209 = m197;
                                            m210 = m198;
                                            m211 = m199;
                                        }
                                        tail7:;
                                        u64 v87 = At<u64>((void*)m215, 0x0);
                                        f32 m242;
                                        f32 m243;
                                        f32 m244;
                                        if (v87 == 0) {
                                            m242 = m209;
                                            m243 = m210;
                                            m244 = m211;
                                        } else {
                                            u64 v88 = At<u64>((void*)v87, 0x0);
                                            u64 v89 = At<u64>((void*)v88, 0x20);
                                            u32 r12 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v89)(v87, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m209, m210, m211);
                                            if (!((u32)r12 != 0x7u)) {
                                                f32 v90 = At<f32>((void*)v73, 0x24);
                                                f32 v91 = At<f32>((void*)v73, 0x28);
                                                f32 v92 = At<f32>((void*)v73, 0x2C);
                                                f32 v93 = At<f32>((void*)v73, 0x30);
                                                u64 v94 = At<u64>((void*)m215, 0x0);
                                                f32 v95 = At<f32>((void*)v94, 0x2C);
                                                f32 v96 = At<f32>((void*)v94, 0x30);
                                                f32 t89 = v90 + v93;
                                                f32 v97 = At<f32>((void*)v73, 0x34);
                                                f32 v98 = At<f32>((void*)v73, 0x38);
                                                f32 t90 = v91 + v97;
                                                f32 t91 = v92 + v98;
                                                f32 v99 = At<f32>((void*)v94, 0x24);
                                                f32 v100 = At<f32>((void*)v94, 0x28);
                                                f32 t92 = v99 + v96;
                                                f32 v101 = At<f32>((void*)v94, 0x34);
                                                f32 v102 = At<f32>((void*)v94, 0x38);
                                                f32 t93 = v95 + v102;
                                                f32 t94 = v100 + v101;
                                                f32 t95 = t89 * 0.5f;
                                                f32 t96 = t90 * 0.5f;
                                                f32 t97 = t91 * 0.5f;
                                                f32 t98 = t92 * 0.5f;
                                                f32 t99 = t94 * 0.5f;
                                                f32 t100 = t93 * 0.5f;
                                                f32 t101 = t95 - t98;
                                                u64 v103 = At<u64>(loc18, 0x78);
                                                u64 v104 = At<u64>(loc18, 0x80);
                                                f32 t102 = t96 - t99;
                                                f32 t103 = t97 - t100;
                                                f32 t104 = -(t101);
                                                u64 v105 = At<u64>(loc18, 0x88);
                                                u64 v106 = At<u64>(loc18, 0x90);
                                                u64 v107 = At<u64>(loc18, 0x98);
                                                u64 v108 = At<u64>(loc18, 0xA0);
                                                v4f t105 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
                                                v4f t106 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
                                                v4f t107 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t108 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t109 = vzip1q_f32(t105, t107);
                                                v4f t110 = vzip2q_f32(t105, t107);
                                                v4f t111 = vzip1q_f32(t106, t108);
                                                v4f t112 = vzip2q_f32(t106, t108);
                                                v4f t113 = vmulq_laneq_f32(t109, vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0);
                                                v4f t114 = vfmsq_laneq_f32(t113, t110, vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0);
                                                v4f t115 = vfmsq_laneq_f32(t114, t111, vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0);
                                                v4f t116 = vaddq_f32(t112, t115);
                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 0);
                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 1);
                                                Fn_memcpy((loc18 + 0x38), (loc18 + 0x78), 0x2C);
                                                u64 v109 = At<u64>(loc0, 0x0);
                                                u64 v110 = At<u64>(loc0, 0x8);
                                                At<f32>(loc18, 0x54) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 1);
                                                At<u32>(loc18, 0x44) = (u32)v109;
                                                At<f32>(loc18, 0x64) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 2);
                                                Fn_7100092874(v13, (loc18 + 0x38), 0x0);
                                                u64 v111 = self->mUnk38;
                                                u64 v112 = self->mUnk40;
                                                At<u64>(loc18, 0x18) = v111;
                                                At<u64>(loc18, 0x20) = v112;
                                                __atomic_add_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                Fn_71002A567C(v6, a1, (loc18 + 0x18));
                                                ReleaseRefAtWarm100((u8*)loc18 + 0x20);
                                                Fn_71002A584C(self, a1);
                                            }
                                            m242 = 0.0f;
                                            m243 = 0.0f;
                                            m244 = 0.0f;
                                        }
                                        m255 = m242;
                                        m256 = m243;
                                        m257 = m244;
                                    }
                                    u64 v117 = self->mUnk38;
                                    u64 v118 = At<u64>((void*)v117, 0x0);
                                    u64 v119 = At<u64>((void*)v118, 0x18);
                                    new ((loc18 + 0x38)) Result(((Result (*)(u64, f32, f32, f32, f32, f32, f32, f32))v119)(v117, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m255, m256, m257));
                                    u64 v120 = At<u64>(a1, 0x6F02B8);
                                    u64 m271;
                                    if (v120 == 0) {
                                        Fn_710017316C(a1);  // warm 10
                                        u64 v121 = At<u64>(a1, 0x6F02B8);  // warm 10
                                        m271 = v121;  // warm 10
                                    } else {
                                        m271 = v120;
                                    }
                                    u32 v122 = self->mUnk68;
                                    u64 m282;
                                    u64 m301;
                                    if ((u32)(v122 + 0x1u) == 0) {
                                        m282 = m271;
                                        goto tail8;
                                    }
                                    {
                                        u64 t125 = (u64)((u64)v122 & 0x7FFull);
                                        u64 t126 = (u64)&((u64*)(m271))[t125];
                                        u64 v123 = At<u64>((void*)t126, 0x10);
                                        if (!(v123 == 0)) {
                                            u32 v124 = At<u32>((void*)v123, 0x0);
                                            if (!(v124 != v122)) {
                                                u32 v125 = At<u32>((void*)v123, 0x10);
                                                if (!(v125 != 0x1u)) {
                                                    new ((loc18 + 0x0)) Result(Fn_Init2A524C((u8*)self + 0x68, a1, (loc18 + 0x68)));
                                                    u32 v126 = At<u32>(loc18, 0x4C);
                                                    f64 v127 = At<f64>(loc18, 0x44);
                                                    f64 v128 = At<f64>(loc18, 0x0);
                                                    v4f t127 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f64 t128 = __builtin_bit_cast(f64, (u64)v126);
                                                    u32 v129 = At<u32>(loc18, 0x8);
                                                    u64 v130 = At<u64>(loc18, 0x38);
                                                    u64 v131 = At<u64>(loc18, 0x40);
                                                    At<f64>(loc18, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t127), 0);
                                                    f64 t129 = __builtin_bit_cast(f64, (u64)v129);
                                                    u64 t130 = (u64)((u64)(u64)((loc18 + 0x38)) | 0x8ull);
                                                    u32 v132 = At<u32>(loc18, 0x14);
                                                    v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0))), 1));
                                                    v4f t132 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), t131);
                                                    f64 t133 = __builtin_bit_cast(f64, (u64)v132);
                                                    At<f64>(loc18, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0);
                                                    At<f32>((void*)t130, 0x0) = vgetq_lane_f32(t132, 2);
                                                    v4f t134 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t135 = vsetq_lane_f32(0.0f, t134, 1);
                                                    v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0), vreinterpretq_u64_f32(t127), 1));
                                                    f64 v133 = At<f64>(loc18, 0xC);
                                                    v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t127, vreinterpretq_f32_f64(vsetq_lane_f64(v133, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t138 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v133, vdupq_n_f64(0), 0))), 1));
                                                    u64 v134 = At<u64>(loc18, 0x38);
                                                    u64 v135 = At<u64>(loc18, 0x40);
                                                    At<f64>(loc18, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t137), 0);
                                                    v4f t139 = vmaxq_f32(t136, t138);
                                                    v4f t140 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), t138);
                                                    At<f32>(loc18, 0x4C) = vgetq_lane_f32(t139, 2);
                                                    u64 v136 = At<u64>(a1, 0x6F02B8);
                                                    At<f64>(loc18, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t140), 0);
                                                    At<f32>((void*)t130, 0x0) = vgetq_lane_f32(t140, 2);
                                                    m282 = v136;
                                                    goto tail8;
                                                }
                                            }
                                        }
                                        m301 = m271;
                                        goto tail9;
                                    }
                                    tail8:;
                                    {
                                        u64 m291;
                                        if (m282 == 0) {
                                            Fn_710017316C(a1);  // warm 11
                                            u64 v137 = At<u64>(a1, 0x6F02B8);  // warm 11
                                            m291 = v137;  // warm 11
                                        } else {
                                            m291 = m282;
                                        }
                                        m301 = m291;
                                    }
                                    tail9:;
                                    u32 v138 = self->mUnk1B4;
                                    if (!((u32)(v138 + 0x1u) == 0)) {
                                        u64 t141 = (u64)((u64)v138 & 0x7FFull);
                                        u64 t142 = (u64)&((u64*)(m301))[t141];
                                        u64 v139 = At<u64>((void*)t142, 0x10);
                                        if (!(v139 == 0)) {
                                            u32 v140 = At<u32>((void*)v139, 0x0);
                                            if (!(v140 != v138)) {
                                                u32 v141 = At<u32>((void*)v139, 0x10);
                                                if (!(v141 != 0x1u)) {
                                                    new ((loc18 + 0x0)) Result(Fn_Init2A524C((u8*)self + 0x1B4, a1, (loc18 + 0x68)));
                                                    u32 v142 = At<u32>(loc18, 0x8);
                                                    f64 v143 = At<f64>(loc18, 0x44);
                                                    u64 t143 = (u64)((u64)(u64)((loc18 + 0x38)) | 0x8ull);
                                                    f64 v144 = At<f64>(loc18, 0x0);
                                                    v4f t144 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v143, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f64 t145 = __builtin_bit_cast(f64, (u64)v142);
                                                    u64 v145 = At<u64>(loc18, 0x38);
                                                    u64 v146 = At<u64>(loc18, 0x40);
                                                    u32 v147 = At<u32>(loc18, 0x4C);
                                                    At<f64>(loc18, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t144), 0);
                                                    v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t145, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v144, vdupq_n_f64(0), 0))), 1));
                                                    v4f t147 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), t146);
                                                    f64 t148 = __builtin_bit_cast(f64, (u64)v147);
                                                    u32 v148 = At<u32>(loc18, 0x14);
                                                    v4f t149 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t145, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    At<f64>(loc18, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t147), 0);
                                                    f64 v149 = At<f64>(loc18, 0xC);
                                                    At<f32>((void*)t143, 0x0) = vgetq_lane_f32(t147, 2);
                                                    f64 t150 = __builtin_bit_cast(f64, (u64)v148);
                                                    v4f t151 = vsetq_lane_f32(0.0f, t149, 1);
                                                    v4f t152 = vcombine_f32(vget_low_f32(vmaxq_f32(t144, vreinterpretq_f32_f64(vsetq_lane_f64(v149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t153 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v149, vdupq_n_f64(0), 0))), 1));
                                                    u64 v150 = At<u64>(loc18, 0x38);
                                                    u64 v151 = At<u64>(loc18, 0x40);
                                                    At<f64>(loc18, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t152), 0);
                                                    v4f t154 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t151), 0), vreinterpretq_u64_f32(t144), 1));
                                                    v4f t155 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), t153);
                                                    At<f64>(loc18, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t155), 0);
                                                    At<f32>((void*)t143, 0x0) = vgetq_lane_f32(t155, 2);
                                                    v4f t156 = vmaxq_f32(t154, t153);
                                                    At<f32>(loc18, 0x4C) = vgetq_lane_f32(t156, 2);
                                                }
                                            }
                                        }
                                    }
                                    f32 v152 = At<f32>(loc18, 0x38);
                                    f32 v153 = At<f32>(loc18, 0x3C);
                                    f32 v154 = At<f32>(loc18, 0x40);
                                    f32 v155 = At<f32>(loc18, 0x44);
                                    f32 t157 = __builtin_fabsf(v155);
                                    f32 v156 = At<f32>(loc18, 0x48);
                                    f32 v157 = At<f32>(loc18, 0x4C);
                                    f32 t158 = __builtin_fabsf(v153);
                                    f32 t159 = __builtin_fabsf(v157);
                                    f32 t160 = __builtin_fabsf(v152);
                                    f32 t161 = __builtin_fabsf(v156);
                                    f32 t162 = __builtin_fabsf(v154);
                                    f32 t163 = t160 - t157;
                                    f32 t164 = t158 - t161;
                                    f32 t165 = t162 - t159;
                                    f32 t166 = (t163 >= 0.0f) ? t160 : t157;
                                    f32 t167 = (t164 >= 0.0f) ? t158 : t161;
                                    f32 v158 = At<f32>((void*)v13, 0x24);
                                    f32 v159 = At<f32>(G_71013BE8A8, 0);
                                    f32 t168 = t166 * t166;
                                    f32 t169 = (t165 >= 0.0f) ? t162 : t159;
                                    f32 t170 = t167 * t167;
                                    f32 t171 = v158 * v159;
                                    f32 t172 = t169 * t169;
                                    f32 t173 = t168 + t170;
                                    f32 t174 = t170 + t172;
                                    f32 t175 = t168 + t172;
                                    f32 t176 = t171 * t175;
                                    f32 t177 = t171 * t174;
                                    self->mUnk304 = t176;
                                    f32 t178 = t171 * t173;
                                    self->mUnk300 = t177;
                                    self->mUnk308 = t178;
                                }
                            }
                        }
                        Fn_Init2A53BC((u8*)self + 0x68, a1, v13, (loc18 + 0x68));
                        u32 r24 = Fn_Init2A53BC((u8*)self + 0x1B4, a1, v13, (loc18 + 0x68));
                        u32 v160 = (u32)At<u8>(loc18, 0x28);
                        u64 m417;
                        if (v160 == 0) {
                            m417 = r24;
                        } else {
                            u64 v161 = At<u64>(loc18, 0x30);
                            u64 m410;
                            if (v161 == 0) {
                                m410 = v161;
                            } else {
                                u64 v162 = At<u64>((void*)v161, 0x0);
                                u64 v163 = At<u64>((void*)v162, 0x8);
                                u32 r25 = ((u32 (*)(u64))v163)(v161);
                                m410 = r25;
                            }
                            m417 = m410;
                        }
                        m424 = m417;
                    }
                    m437 = m424;
                }
                m450 = m437;
            }
            m464 = m450;
        }
        m478 = m464;
        m497 = m478;
        m525 = m497;
        m553 = m525;
    }
}
