// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE714 __asm__("g_71013BE714");
extern const f32 G_71013BEE90 __asm__("g_71013BEE90");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
Result Fn_7100058FC0(void*, u64, u64) __asm__("Fn_7100058FC0") NOCAPTURE;
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj120F430 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
};

void Init120F430(Obj120F430* self, u8* a1, f32 f0);

// 0x710120F430
void Init120F430(Obj120F430* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk64;
    if ((s32)v0 <= (s32)0x0u) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xE7D5ED8Bu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xE7D5ED8Bu);
        if (ent0) {
            u64 v8 = (u64)ent0;
            u32 v13 = self->mUnk60;
            if (!((u32)(v13 + 0x1u) == 0)) {
                u64 v14 = At<u64>((void*)v8, 0x208);
                u64 v15 = self->mUnk20;
                u64 v16 = At<u64>((void*)v14, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                new ((frame + 0x20)) Result(Fn_7100058FC0(a1, v15, 0x0));
                u32 v18 = (u32)At<u8>(frame, 0x2C);
                if (!(v18 == 0)) {
                    u64 v19 = self->mUnk20;
                    At<f32>(frame, 0x1C) = f0;
                    u64 v20 = At<u64>((void*)v19, 0x38);
                    u64 v21 = At<u64>((void*)v19, 0xF0);
                    u64 v22 = (u64)(s32)At<u32>((void*)v19, 0xE8);
                    u64 m22;
                    if ((u32)v22 == 0) {
                        u64 t12 = (u64)(v21 + (v22 << 2));
                        u64 m15;
                        if (v21 == t12) {
                            m15 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v23 = At<u64>((void*)v19, 0xB0);
                            u64 t13 = (u64)(v21 - v21);
                            u64 t14 = (u64)(v23 + t13);
                            m15 = t14;
                        }
                        m22 = m15;
                    } else {
                        u64 t15 = (u64)(v22 << 2);
                        u64 m17;
                        u64 l2 = v21;
                        u64 l3 = t15;
                        for (;;) {
                            u32 v24 = At<u32>((void*)l2, 0x0);
                            if (v24 == 0x97E16E10u) {
                                u64 t16 = (u64)(v21 + (v22 << 2));
                                if (l2 == t16) {
                                    m17 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v25 = At<u64>((void*)v19, 0xB0);
                                    u64 t17 = (u64)(l2 - v21);
                                    u64 t18 = (u64)(v25 + t17);
                                    m17 = t18;
                                    break;
                                }
                            } else {
                                u64 t19 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u64 nl3 = t19;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m17 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m22 = m17;
                    }
                    f32 v26 = At<f32>((void*)v20, 0x0);
                    f32 v27 = At<f32>((void*)v20, 0x4);
                    u32 v28 = At<u32>((void*)m22, 0x0);
                    f32 v29 = At<f32>((void*)v20, 0x8);
                    f32 v30 = At<f32>((void*)v20, 0xC);
                    f32 v31 = At<f32>((void*)v20, 0x10);
                    f32 v32 = At<f32>((void*)v20, 0x14);
                    f32 v33 = At<f32>((void*)v20, 0x18);
                    f32 v34 = At<f32>((void*)v20, 0x1C);
                    f32 v35 = At<f32>((void*)v20, 0x20);
                    f32 v36 = At<f32>((void*)v20, 0x24);
                    f32 v37 = At<f32>((void*)v20, 0x28);
                    f32 v38 = At<f32>((void*)v20, 0x2C);
                    f32 m93;
                    f32 m103;
                    f32 m99;
                    f32 m101;
                    f32 m100;
                    f32 m97;
                    f32 m102;
                    f32 m96;
                    f32 m94;
                    f32 m95;
                    f32 m92;
                    f32 m98;
                    if ((u32)(v28 + 0x1u) == 0) {
                        m93 = v34;
                        m103 = v30;
                        m99 = v38;
                        m101 = v33;
                        m100 = v29;
                        m97 = v37;
                        m102 = v31;
                        m96 = v26;
                        m94 = v32;
                        m95 = v27;
                        m92 = v35;
                        m98 = v36;
                    } else {
                        u64 t20 = (u64)((u64)v28 & 0x1FFFFull);
                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                        u64 v39 = At<u64>((void*)t22, 0x0);
                        f32 m81;
                        f32 m91;
                        f32 m87;
                        f32 m89;
                        f32 m88;
                        f32 m85;
                        f32 m90;
                        f32 m84;
                        f32 m82;
                        f32 m83;
                        f32 m80;
                        f32 m86;
                        if (v39 == 0) {
                            m81 = v34;
                            m91 = v30;
                            m87 = v38;
                            m89 = v33;
                            m88 = v29;
                            m85 = v37;
                            m90 = v31;
                            m84 = v26;
                            m82 = v32;
                            m83 = v27;
                            m80 = v35;
                            m86 = v36;
                        } else {
                            u32 v40 = At<u32>((void*)v39, 0x18);
                            f32 m69;
                            f32 m79;
                            f32 m75;
                            f32 m77;
                            f32 m76;
                            f32 m73;
                            f32 m78;
                            f32 m72;
                            f32 m70;
                            f32 m71;
                            f32 m68;
                            f32 m74;
                            if (v40 != v28) {
                                m69 = v34;
                                m79 = v30;
                                m75 = v38;
                                m77 = v33;
                                m76 = v29;
                                m73 = v37;
                                m78 = v31;
                                m72 = v26;
                                m70 = v32;
                                m71 = v27;
                                m68 = v35;
                                m74 = v36;
                            } else {
                                u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                At<f32>(frame, 0xC) = v37;
                                At<f32>(frame, 0x10) = v33;
                                At<f32>(frame, 0x14) = v29;
                                At<f32>(frame, 0x18) = v38;
                                u32 t23 = (u32)(v41 & 0x6u);
                                f32 m57;
                                f32 m67;
                                f32 m63;
                                f32 m65;
                                f32 m64;
                                f32 m61;
                                f32 m66;
                                f32 m60;
                                f32 m58;
                                f32 m59;
                                f32 m56;
                                f32 m62;
                                if (t23 != 0x2u) {
                                    f32 v42 = At<f32>(frame, 0x14);
                                    f32 v43 = At<f32>(frame, 0x18);
                                    f32 v44 = At<f32>(frame, 0xC);
                                    f32 v45 = At<f32>(frame, 0x10);
                                    m57 = v34;
                                    m67 = v30;
                                    m63 = v43;
                                    m65 = v45;
                                    m64 = v42;
                                    m61 = v44;
                                    m66 = v31;
                                    m60 = v26;
                                    m58 = v32;
                                    m59 = v27;
                                    m56 = v35;
                                    m62 = v36;
                                } else {
                                    u64 v46 = At<u64>((void*)v39, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x10);
                                    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v47)(v39, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), v29, v33);
                                    f32 v48 = At<f32>(frame, 0x14);
                                    f32 v49 = At<f32>(frame, 0x18);
                                    f32 v50 = At<f32>(frame, 0xC);
                                    f32 v51 = At<f32>(frame, 0x10);
                                    f32 m41;
                                    f32 m53;
                                    f32 m48;
                                    f32 m51;
                                    f32 m50;
                                    f32 m45;
                                    f32 m52;
                                    f32 m44;
                                    f32 m42;
                                    f32 m43;
                                    f32 m40;
                                    f32 m47;
                                    if ((u32)r2 != 0x97E16E10u) {
                                        m41 = v34;
                                        m53 = v30;
                                        m48 = v49;
                                        m51 = v51;
                                        m50 = v48;
                                        m45 = v50;
                                        m52 = v31;
                                        m44 = v26;
                                        m42 = v32;
                                        m43 = v27;
                                        m40 = v35;
                                        m47 = v36;
                                    } else {
                                        u8 t24 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
                                        if ((((u32)t24 >> 0) & 1) == 0) {
                                            u64 r3 = Fn___cxa_guard_acquire(G_710190F7C8);
                                            if (!((u32)r3 == 0)) {
                                                Fn_memcpy(G_710190F798, G_71013C0168, 0x30);
                                                Fn___cxa_guard_release(G_710190F7C8);
                                            }
                                        }
                                        u32 v52 = (u32)At<u8>((void*)v39, 0x11C);
                                        void* m37;
                                        if (v52 != 0) {
                                            m37 = (u8*)v39 + 0xEC;
                                        } else {
                                            m37 = G_710190F798;
                                        }
                                        f32 v53 = At<f32>((void*)m37, 0x0);
                                        f32 v54 = At<f32>((void*)m37, 0x4);
                                        f32 v55 = At<f32>((void*)m37, 0x8);
                                        f32 v56 = At<f32>((void*)m37, 0xC);
                                        f32 v57 = At<f32>((void*)m37, 0x10);
                                        f32 v58 = At<f32>((void*)m37, 0x14);
                                        f32 v59 = At<f32>((void*)m37, 0x18);
                                        f32 v60 = At<f32>((void*)m37, 0x1C);
                                        f32 v61 = At<f32>((void*)m37, 0x20);
                                        f32 v62 = At<f32>((void*)m37, 0x24);
                                        f32 v63 = At<f32>((void*)m37, 0x28);
                                        f32 v64 = At<f32>((void*)m37, 0x2C);
                                        m41 = v60;
                                        m53 = v56;
                                        m48 = v64;
                                        m51 = v59;
                                        m50 = v55;
                                        m45 = v63;
                                        m52 = v57;
                                        m44 = v53;
                                        m42 = v58;
                                        m43 = v54;
                                        m40 = v61;
                                        m47 = v62;
                                    }
                                    m57 = m41;
                                    m67 = m53;
                                    m63 = m48;
                                    m65 = m51;
                                    m64 = m50;
                                    m61 = m45;
                                    m66 = m52;
                                    m60 = m44;
                                    m58 = m42;
                                    m59 = m43;
                                    m56 = m40;
                                    m62 = m47;
                                }
                                m69 = m57;
                                m79 = m67;
                                m75 = m63;
                                m77 = m65;
                                m76 = m64;
                                m73 = m61;
                                m78 = m66;
                                m72 = m60;
                                m70 = m58;
                                m71 = m59;
                                m68 = m56;
                                m74 = m62;
                            }
                            m81 = m69;
                            m91 = m79;
                            m87 = m75;
                            m89 = m77;
                            m88 = m76;
                            m85 = m73;
                            m90 = m78;
                            m84 = m72;
                            m82 = m70;
                            m83 = m71;
                            m80 = m68;
                            m86 = m74;
                        }
                        m93 = m81;
                        m103 = m91;
                        m99 = m87;
                        m101 = m89;
                        m100 = m88;
                        m97 = m85;
                        m102 = m90;
                        m96 = m84;
                        m94 = m82;
                        m95 = m83;
                        m92 = m80;
                        m98 = m86;
                    }
                    f32 v65 = At<f32>(frame, 0x20);
                    f32 v66 = At<f32>(frame, 0x24);
                    f32 t25 = v66 - m93;
                    f32 v67 = At<f32>(frame, 0x28);
                    f32 t26 = v65 - m103;
                    f32 t27 = v67 - m99;
                    f32 t28 = m101 * t25;
                    f32 t29 = __builtin_elementwise_fma(t26, m100, t28);
                    f32 t30 = __builtin_elementwise_fma(t27, m97, t29);
                    f32 t31 = m100 * t30;
                    f32 t32 = m101 * t30;
                    f32 t33 = m97 * t30;
                    f32 t34 = t31 * t31;
                    f32 t35 = __builtin_elementwise_fma(t32, t32, t34);
                    f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
                    f32 m107;
                    if (!(t36 > 0.0f)) {
                        m107 = 0.0f;
                    } else {
                        v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v68 = G_71013BF2E0;
                        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 0);
                        v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                        f32 t47 = t36 * vgetq_lane_f32(t46, 0);
                        m107 = t47;
                    }
                    f32 t48 = __builtin_fabsf(m107);
                    f32 v69 = At<f32>(frame, 0x1C);
                    f32 v70 = G_71013BEF18;
                    f32 m109;
                    if (t48 < v70) {
                        m109 = 1.7014117331926443e+38f;
                    } else {
                        m109 = m107;
                    }
                    f32 t49 = m103 + t31;
                    f32 t50 = m93 + t32;
                    f32 t51 = m99 + t33;
                    u64 v71 = self->mUnk40;
                    f32 t52 = v65 - t49;
                    f32 t53 = v66 - t50;
                    f32 t54 = v67 - t51;
                    f32 t55 = -(m102 * t53);
                    f32 t56 = __builtin_elementwise_fma(-(t52), m96, t55);
                    f32 t57 = m94 * t53;
                    f32 t58 = __builtin_elementwise_fma(t52, m95, t57);
                    f32 t59 = __builtin_elementwise_fma(-(t54), m92, t56);
                    f32 t60 = __builtin_elementwise_fma(t54, m98, t58);
                    f32 t61 = t59 * 12.5f;
                    f32 t62 = t60 * 12.5f;
                    f32 v72 = G_71013BEE90;
                    u64 v73 = At<u64>((void*)v71, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x30);
                    f32 t63 = t61 / m109;
                    f32 t64 = t62 / m109;
                    f32 t65 = t63 / v72;
                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v74)(v71, t65, 12.5f, t63, t62, t57, t51, m109, t48);
                    u64 v75 = self->mUnk50;
                    f32 v76 = G_71013BE714;
                    f32 t66 = t64 / v76;
                    u64 v77 = At<u64>((void*)v75, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x30);
                    ((void (*)(u64, f32))v78)(v75, t66);
                    u64 v79 = self->mUnk40;
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x20);
                    ((void (*)(u64, f32))v81)(v79, v69);
                    u64 v82 = self->mUnk50;
                    u64 v83 = At<u64>((void*)v82, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x20);
                    ((void (*)(u64, f32))v84)(v82, v69);
                    u64 v85 = self->mUnk40;
                    u64 v86 = At<u64>((void*)v85, 0x0);
                    u64 v87 = At<u64>((void*)v86, 0x50);
                    f32 r10 = ((f32 (*)(u64))v87)(v85);
                    u64 v88 = self->mUnk50;
                    u64 v89 = At<u64>((void*)v88, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x50);
                    f32 r11 = ((f32 (*)(u64))v90)(v88);
                    u32 v91 = self->mUnk60;
                    At<f32>(frame, 0x88) = r10;
                    At<f32>(frame, 0x8C) = r11;
                    if (!(((v91 >> 31) & 1) != 0)) {
                        u64 v92 = At<u64>((void*)v17, 0x8);
                        u32 v93 = (u32)At<u16>((void*)v92, 0x3C);
                        if (!((s32)v91 >= (s32)v93)) {
                            u64 v94 = At<u64>((void*)v92, 0x48);
                            u64 t67 = (u64)((u8*)v94) + ((u64)v91 << 3);
                            u64 v95 = At<u64>((void*)t67, 0x0);
                            if (!(v95 == 0)) {
                                u32 v96 = (u32)At<u16>((void*)v95, 0x11);
                                u32 t68 = (u32)(v96 & 0x107Fu);
                                if (!(t68 != 0x1002u)) {
                                    u32 v97 = At<u32>((void*)v95, 0x2C);
                                    if (!((s32)v97 < (s32)0x1u)) {
                                        u32 v98 = (u32)At<u16>((void*)v17, 0x16);
                                        u64 t69 = (u64)(v17 + (u64)v98);
                                        u64 t70 = (u64)(t69 + 0x30ull);
                                        u64 l4 = 0x0;
                                        u64 l5 = (u64)(u64)(frame + 0x88);
                                        u64 l6 = 0x1002;
                                        for (;;) {
                                            u64 t71 = (u64)((u8*)v95 + 0x30) + (l4 << 2);
                                            u32 v99 = At<u32>((void*)t71, 0x0);
                                            u64 t72 = (u64)((u8*)l5) + (l4 << 2);
                                            u32 v100 = At<u32>((void*)t72, 0x0);
                                            if (((v99 >> 31) & 1) != 0) {
                                                Fn_RunOpsE56A68(t69, (u64)v99, (u64)v100);
                                            } else {
                                                u64 t73 = (u64)(((u64)v99 >> 21) & 0x7);
                                                u64 t74 = (u64)((u64)v99 & 0x3Full);
                                                u64 t75 = (u64)((u8*)t70) + (t73 << 3);
                                                u64 v101 = At<u64>((void*)t75, 0x0);
                                                u64 t76 = (u64)((u8*)v101) + (t74 << 3);
                                                u64 v102 = At<u64>((void*)t76, 0x0);
                                                u32 t77 = (u32)((v99 >> 6) & 0x3FF);
                                                u64 t78 = (u64)(v102 + ((u64)(u32)t77 << 2));
                                                At<u32>((void*)t78, 0x4) = v100;
                                            }
                                            u64 v103 = (u64)(s32)At<u32>((void*)v95, 0x2C);
                                            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v103) {
                                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                                u64 nl6 = v103;
                                                l4 = nl4;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                break;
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
        return;
    } else {
        return;
    }
}
