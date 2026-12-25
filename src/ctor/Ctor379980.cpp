// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017B4928[] __asm__("g_71017B4928");
extern u8 G_71017B4960[] __asm__("g_71017B4960");
extern u8 G_71017C19B8[] __asm__("g_71017C19B8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7348[] __asm__("g_71017F7348");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Result Fn_71006A9CE0(void*) __asm__("Fn_71006A9CE0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj379980 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x178];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x164];
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
};

void Init379980(Obj379980* self);

// 0x7100379980
void Init379980(Obj379980* self) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1E0);
    if (v1 != 0) {
        f32 v2 = self->mUnk31C;
        f32 v3 = self->mUnk320;
        At<u32>(frame, 0x38) = 0x0;
        f32 t0 = v2 - v3;
        At<void*>(frame, 0x28) = G_71017B4928;
        At<u64>(frame, 0x30) = 0x0;
        f32 t1 = (t0 >= 0.0f) ? t0 : 0.0f;
        f32 t2 = t1 * 0.0f;
        At<f32>(frame, 0x44) = t1;
        At<f32>(frame, 0x48) = v3;
        At<f32>(frame, 0x3C) = t2;
        At<f32>(frame, 0x40) = t2;
        Fn_memcpy((frame + 0x4C), G_71013C0168, 0x30);
        u64 v4 = At<u64>(self, 0x1A8);
        At<u8>(frame, 0x7C) = 0x1;
        if (v4 == 0) {
            new ((frame + 0x18)) Result(Fn_71006A9CE0((frame + 0x28)));
            u64 v5 = At<u64>(self, 0x1A8);
            u64 v6 = At<u64>(frame, 0x18);
            if (!((u8*)v6 == (u8*)v5)) {
                u64 v7 = self->mUnk1B0;
                u32 m1;
                u32 t4 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1 = t4;
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v8 = self->mUnk1B0;
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64))v10)(v8);
                }
                u64 v11 = At<u64>(frame, 0x18);
                u64 v12 = At<u64>(frame, 0x20);
                u64 v13 = (u64)Got_7101822E08;
                At<u64>(self, 0x1A8) = v11;
                self->mUnk1B0 = v12;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = v13;
                __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v14 = At<u64>(frame, 0x20);
            u32 m7;
            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m7 = t12;
            if (!((s32)m7 > (s32)0x0u)) {
                u64 v15 = At<u64>(frame, 0x20);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
            }
        } else {
            u64 v18 = At<u64>((void*)v4, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x18);
            u64 r4 = ((u64 (*)(u64))v19)(v4);
            if ((u32)r4 != 0x3u) {
                new ((frame + 0x18)) Result(Fn_71006A9CE0((frame + 0x28)));
                u64 v20 = At<u64>(self, 0x1A8);
                u64 v21 = At<u64>(frame, 0x18);
                if (!(v20 == v21)) {
                    u64 v22 = self->mUnk1B0;
                    u32 m9;
                    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m9 = t16;
                    if ((s32)m9 <= (s32)0x0u) {
                        u64 v23 = self->mUnk1B0;
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        ((void (*)(u64))v25)(v23);
                    }
                    u64 v26 = At<u64>(frame, 0x18);
                    u64 v27 = At<u64>(frame, 0x20);
                    u64 v28 = (u64)Got_7101822E08;
                    At<u64>(self, 0x1A8) = v26;
                    self->mUnk1B0 = v27;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = v28;
                    __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v29 = At<u64>(frame, 0x20);
                u32 m15;
                u32 t24 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m15 = t24;
                if (!((s32)m15 > (s32)0x0u)) {
                    u64 v30 = At<u64>(frame, 0x20);
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((void (*)(u64))v32)(v30);
                }
            } else {
                Fn_memcpy((u8*)v4 + 0x20, (frame + 0x30), 0x4D);
            }
        }
    } else {
        f32 v33 = self->mUnk31C;
        f32 t27 = v33 * 0.0f;
        u32 t28 = __builtin_bit_cast(u32, t27);
        f64 v34 = At<f64>(G_71013BF300, 0);
        v4f m32;
        f32 m33;
        f32 m34;
        if ((u32)(0x7F800000u & (u32)~t28) == 0) {
            m32 = vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0));
            m33 = 0.0f;
            m34 = 0.0f;
        } else {
            u32 t29 = __builtin_bit_cast(u32, v33);
            v4f m25;
            f32 m26;
            f32 m27;
            if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                m25 = vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0));
                m26 = 0.0f;
                m27 = 0.0f;
            } else {
                f32 t30 = t27 * t27;
                f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
                f32 v35 = At<f32>(G_71013BE960, 0);
                f32 t32 = __builtin_elementwise_fma(v33, v33, t31);
                v4f m19;
                f32 m20;
                f32 m21;
                if (!(t32 >= v35)) {
                    m19 = vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0));
                    m20 = 0.0f;
                    m21 = 0.0f;
                } else {
                    v4f t33 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vmulq_laneq_f32(t33, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0)), vdup_n_f32(0));
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0), vreinterpretq_u64_f32(t33), 1));
                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t34)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                    v4f t47 = vmulxq_laneq_f32(t36, t46, 0);
                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t46)), vdup_n_f32(0));
                    f32 t49 = vgetq_lane_f32(t47, 2);
                    f32 t50 = 0.5f * vgetq_lane_f32(t48, 0);
                    m19 = t47;
                    m20 = t49;
                    m21 = t50;
                }
                m25 = m19;
                m26 = m20;
                m27 = m21;
            }
            m32 = m25;
            m33 = m26;
            m34 = m27;
        }
        f32 t51 = v33 + 0.0f;
        f32 t52 = t27 + 0.0f;
        f32 v36 = self->mUnk320;
        f32 t53 = t51 * 0.5f;
        f32 t54 = t52 * 0.5f;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m32), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m32), 1);
        Fn_memcpy((frame + 0x28), G_71013C0168, 0x30);
        u64 v37 = At<u64>(self, 0x1A8);
        if (v37 == 0) {
            u64 r10 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
            At<u32>((void*)r10, 0x8) = 0x1;
            At<void*>((void*)r10, 0x0) = G_71017C19B8;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r10, 0x20) = G_7101825338;
            At<void*>((void*)r10, 0x10) = G_71017E3790;
            At<u64>((void*)r10, 0x18) = 0x0;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r10, 0x10) = G_71017F77B8;
            u32 m42;
            u32 t64 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            m42 = t64;
            if ((s32)m42 <= (s32)0x0u) {
                u64 v38 = At<u64>(G_7101825338, 0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(void*))v39)(G_7101825338);
            }
            u64 v40 = At<u64>(frame, 0x0);
            u64 v41 = At<u64>(frame, 0x8);
            At<void*>((void*)r10, 0x10) = G_71017F7348;
            At<void*>((void*)r10, 0x28) = G_71017B4960;
            At<f32>((void*)r10, 0x30) = t54;
            At<f32>((void*)r10, 0x34) = t54;
            At<f32>((void*)r10, 0x38) = t53;
            At<f32>((void*)r10, 0x44) = m33;
            At<f32>((void*)r10, 0x48) = m34;
            At<f32>((void*)r10, 0x4C) = v36;
            At<u64>((void*)r10, 0x3C) = v40;
            Fn_memcpy((u8*)r10 + 0x50, (frame + 0x28), 0x30);
            At<u8>((void*)r10, 0x80) = 0x1;
            u64 v42 = At<u64>(self, 0x1A8);
            u64 m61;
            if (v42 == (u64)((u64)r10 + 0x10)) {
                m61 = r10;
            } else {
                u64 v43 = self->mUnk1B0;
                u32 m46;
                u32 t68 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m46 = t68;
                if ((s32)m46 <= (s32)0x0u) {
                    u64 v44 = self->mUnk1B0;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    ((void (*)(u64))v46)(v44);
                }
                At<void*>(self, 0x1A8) = (u8*)r10 + 0x10;
                self->mUnk1B0 = r10;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m61 = (u64)(u64)G_7101825338;
            }
            u32 m64;
            u32 t76 = __atomic_sub_fetch((u32*)((u8*)m61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m64 = t76;
            if (!((s32)m64 > (s32)0x0u)) {
                u64 v47 = At<u64>((void*)m61, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                ((void (*)(u64))v48)(m61);
            }
        } else {
            u64 v49 = At<u64>((void*)v37, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x18);
            u64 r15 = ((u64 (*)(u64))v50)(v37);
            if ((u32)r15 != 0x4u) {
                u64 r16 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
                At<u32>((void*)r16, 0x8) = 0x1;
                At<void*>((void*)r16, 0x0) = G_71017C19B8;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r16, 0x20) = G_7101825338;
                At<void*>((void*)r16, 0x10) = G_71017E3790;
                At<u64>((void*)r16, 0x18) = 0x0;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r16, 0x10) = G_71017F77B8;
                u32 m76;
                u32 t88 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m76 = t88;
                if ((s32)m76 <= (s32)0x0u) {
                    u64 v51 = At<u64>(G_7101825338, 0);
                    u64 v52 = At<u64>((void*)v51, 0x8);
                    ((void (*)(void*))v52)(G_7101825338);
                }
                u64 v53 = At<u64>(frame, 0x0);
                u64 v54 = At<u64>(frame, 0x8);
                At<void*>((void*)r16, 0x10) = G_71017F7348;
                At<void*>((void*)r16, 0x28) = G_71017B4960;
                At<f32>((void*)r16, 0x30) = t54;
                At<f32>((void*)r16, 0x34) = t54;
                At<f32>((void*)r16, 0x38) = t53;
                At<f32>((void*)r16, 0x44) = m33;
                At<f32>((void*)r16, 0x48) = m34;
                At<f32>((void*)r16, 0x4C) = v36;
                At<u64>((void*)r16, 0x3C) = v53;
                Fn_memcpy((u8*)r16 + 0x50, (frame + 0x28), 0x30);
                At<u8>((void*)r16, 0x80) = 0x1;
                u64 v55 = At<u64>(self, 0x1A8);
                u64 m95;
                if (v55 == (u64)((u64)r16 + 0x10)) {
                    m95 = r16;
                } else {
                    u64 v56 = self->mUnk1B0;
                    u32 m80;
                    u32 t92 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m80 = t92;
                    if ((s32)m80 <= (s32)0x0u) {
                        u64 v57 = self->mUnk1B0;
                        u64 v58 = At<u64>((void*)v57, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x8);
                        ((void (*)(u64))v59)(v57);
                    }
                    At<void*>(self, 0x1A8) = (u8*)r16 + 0x10;
                    self->mUnk1B0 = r16;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    m95 = (u64)(u64)G_7101825338;
                }
                u32 m98;
                u32 t100 = __atomic_sub_fetch((u32*)((u8*)m95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m98 = t100;
                if (!((s32)m98 > (s32)0x0u)) {
                    u64 v60 = At<u64>((void*)m95, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    ((void (*)(u64))v61)(m95);
                }
            } else {
                u64 v62 = At<u64>(frame, 0x0);
                u64 v63 = At<u64>(frame, 0x8);
                At<f32>((void*)v37, 0x20) = t54;
                At<f32>((void*)v37, 0x24) = t54;
                At<f32>((void*)v37, 0x28) = t53;
                At<f32>((void*)v37, 0x34) = m33;
                At<f32>((void*)v37, 0x38) = m34;
                At<f32>((void*)v37, 0x3C) = v36;
                At<u64>((void*)v37, 0x2C) = v62;
                Fn_memcpy((u8*)v37 + 0x40, G_71013C0168, 0x30);
                At<u8>((void*)v37, 0x70) = 0x1;
            }
        }
    }
}
