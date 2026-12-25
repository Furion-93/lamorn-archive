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

extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710002D280(u64, void*, u64, void*, void*, void*, f32) __asm__("Fn_710002D280");
u64 Fn_71002C6280(void*, u64, void*) __asm__("Fn_71002C6280");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj120170 {
    u8 mData[1];
};

u32 Fn_7100120170(Obj120170* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7100120170");

// 0x7100120170
u32 Fn_7100120170(Obj120170* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x160];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xE0);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0xE8);
    u64 r1 = ((u64 (*)(void*))v3)(a1);
    u64 v4 = At<u64>(a3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0xE0);
    u64 r2 = ((u64 (*)(void*))v5)(a3);
    u64 v6 = At<u64>(a3, 0x0);
    u64 v7 = At<u64>((void*)v6, 0xE8);
    u64 r3 = ((u64 (*)(void*))v7)(a3);
    u64 v8 = At<u64>(a1, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x78);
    new ((frame + 0xBC)) Result(((Result (*)(void*, void*))v9)(a1, self));
    u64 v10 = At<u64>(a3, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x78);
    new ((frame + 0xA0)) Result(((Result (*)(void*, void*))v11)(a3, self));
    u32 v12 = (u32)At<u8>(frame, 0xD4);
    u32 v13 = (u32)At<u8>(frame, 0xB8);
    f32 m45;
    f32 m44;
    f32 m47;
    f32 m48;
    void* m52;
    void* m51;
    f32 m42;
    f32 m43;
    f32 m46;
    void* m50;
    void* m49;
    u32 m89;
    u32 m37;
    if (v12 != 0) {
        if (!(v13 != 0)) {
            f32 v38 = At<f32>(frame, 0xBC);
            f32 v39 = At<f32>(frame, 0xC0);
            f32 v40 = At<f32>(a2, 0x0);
            f32 v41 = At<f32>(a2, 0x4);
            f32 t25 = v39 - v41;
            f32 v42 = At<f32>(frame, 0xC4);
            f32 v43 = At<f32>(frame, 0xC8);
            f32 v44 = At<f32>(a2, 0x8);
            f32 t26 = v38 - v40;
            f32 t27 = v40 + v43;
            f32 v45 = At<f32>(frame, 0xCC);
            m45 = v42;
            m44 = v44;
            m47 = v41;
            m48 = v45;
            m52 = (frame + 0xD0);
            m51 = a3;
            m42 = t26;
            m43 = t25;
            m46 = t27;
            m50 = a2;
            m49 = a4;
            goto tail0;
        }
        f32 v14 = At<f32>(frame, 0xBC);
        f32 v15 = At<f32>(frame, 0xC0);
        f32 v16 = At<f32>(a2, 0x8);
        f32 v17 = At<f32>(a2, 0x0);
        f32 v18 = At<f32>(a2, 0x4);
        f32 t0 = v15 - v18;
        f32 v19 = At<f32>(frame, 0xC4);
        f32 v20 = At<f32>(frame, 0xC8);
        f32 t1 = v14 - v17;
        f32 t2 = v17 + v20;
        f32 v21 = At<f32>(frame, 0xCC);
        f32 v22 = At<f32>(frame, 0xD0);
        f32 t3 = v19 - v16;
        f32 t4 = v16 + v22;
        f32 t5 = v18 + v21;
        At<f32>(frame, 0x50) = t1;
        At<f32>(frame, 0x54) = t0;
        At<f32>(frame, 0x58) = t3;
        At<f32>(frame, 0x5C) = t2;
        At<f32>(frame, 0x60) = t5;
        f32 v23 = At<f32>(frame, 0xA0);
        f32 v24 = At<f32>(frame, 0xA4);
        f32 v25 = At<f32>(a4, 0x0);
        f32 v26 = At<f32>(a4, 0x4);
        f32 t6 = v24 - v26;
        f32 v27 = At<f32>(frame, 0xA8);
        f32 v28 = At<f32>(frame, 0xAC);
        f32 t7 = v23 - v25;
        f32 t8 = v25 + v28;
        f32 v29 = At<f32>(frame, 0xB0);
        f32 v30 = At<f32>(frame, 0xB4);
        f32 t9 = v26 + v29;
        f32 v31 = At<f32>(a4, 0x8);
        At<f32>(frame, 0x0) = t7;
        At<f32>(frame, 0x4) = t6;
        f32 t10 = v27 - v31;
        f32 t11 = v31 + v30;
        At<f32>(frame, 0x10) = t9;
        At<f32>(frame, 0x8) = t10;
        At<f32>(frame, 0xC) = t8;
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f64 v32 = At<f64>(frame, 0x5C);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f64 v33 = At<f64>(frame, 0xC);
        v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0))), 1));
        u64 v34 = At<u64>(frame, 0x50);
        u64 v35 = At<u64>(frame, 0x58);
        v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
        u64 v36 = At<u64>(frame, 0x0);
        u64 v37 = At<u64>(frame, 0x8);
        v4f t16 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), t14));
        v4f t17 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), t15));
        v4f t18 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t17), vreinterpretq_u32_f32(t16)));
        v4f t19 = vsetq_lane_f32(0.0f, t18, 3);
        v4f t20 = vextq_f32(t19, t19, 2);
        v4f t21 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t20), vreinterpretq_u32_f32(t18)))), vdup_n_f32(0));
        v4f t22 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t21)), vget_low_u32(vreinterpretq_u32_f32(t21))), vdup_n_u32(0)));
        u32 t23 = __builtin_bit_cast(u32, vgetq_lane_f32(t22, 0));
        u32 t24 = (u32)((t23 == 0x0u) ? 1 : 0);
        m37 = t24;
    } else {
        if (v13 != 0) {
            f32 v46 = At<f32>(frame, 0xA0);
            f32 v47 = At<f32>(frame, 0xA4);
            f32 v48 = At<f32>(a4, 0x0);
            f32 v49 = At<f32>(a4, 0x4);
            f32 v50 = At<f32>(frame, 0xA8);
            f32 v51 = At<f32>(frame, 0xAC);
            f32 v52 = At<f32>(a4, 0x8);
            f32 t28 = v47 - v49;
            f32 t29 = v46 - v48;
            f32 t30 = v48 + v51;
            f32 v53 = At<f32>(frame, 0xB0);
            m45 = v50;
            m44 = v52;
            m47 = v49;
            m48 = v53;
            m52 = (frame + 0xB4);
            m51 = a1;
            m42 = t29;
            m43 = t28;
            m46 = t30;
            m50 = a2;
            m49 = a4;
            goto tail0;
        }
        u64 v54 = At<u64>(a1, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x80);
        u64 r6 = ((u64 (*)(void*))v55)(a1);
        Fn_memcpy((frame + 0x50), r0, 0x30);
        u32 v56 = At<u32>((void*)r1, 0x8);
        u64 v57 = At<u64>((void*)r1, 0x0);
        At<u32>(frame, 0x88) = v56;
        u64 v58 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x80) = v57;
        At<u64>(frame, 0x8C) = v58;
        u32 v59 = At<u32>(a2, 0x8);
        At<u32>(frame, 0x94) = v59;
        u64 v60 = At<u64>(a3, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x80);
        u64 r8 = ((u64 (*)(void*))v61)(a3);
        f32 r9 = Fn_memcpy((frame + 0x0), r2, 0x30);
        u32 v62 = At<u32>((void*)r3, 0x8);
        u64 v63 = At<u64>((void*)r3, 0x0);
        At<u64>(frame, 0x30) = v63;
        u64 v64 = At<u64>(a4, 0x0);
        At<u32>(frame, 0x38) = v62;
        At<u64>(frame, 0x3C) = v64;
        u32 v65 = At<u32>(a4, 0x8);
        u64 v66 = G_7101822E08;
        At<u32>(frame, 0x44) = v65;
        At<u64>(frame, 0xE8) = 0x0;
        At<u64>(frame, 0xF0) = v66;
        __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(frame, 0xD8) = 0x0;
        At<u64>(frame, 0xE0) = v66;
        __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r10 = Fn_710002D280(r6, (frame + 0x50), r8, (frame + 0x0), (frame + 0xE8), (frame + 0xD8), r9);
        u64 v67 = At<u64>(frame, 0xE0);
        u32 m5;
        u32 t40 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t40;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v68 = At<u64>(frame, 0xE0);
            u64 v69 = At<u64>((void*)v68, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x8);
            ((void (*)(u64))v70)(v68);
        }
        u64 v71 = At<u64>(frame, 0xF0);
        u32 m16;
        u32 t44 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = t44;
        if ((s32)m16 <= (s32)0x0u) {
            u64 v72 = At<u64>(frame, 0xF0);
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x8);
            ((void (*)(u64))v74)(v72);
        }
        m37 = (u32)r10;
    }
    m89 = m37;
    goto tail1;
    tail0:;
    {
        f32 t47 = m45 - m44;
        f32 t48 = m47 + m48;
        f32 v75 = At<f32>((void*)m52, 0x0);
        At<f32>(frame, 0x0) = m42;
        At<f32>(frame, 0x4) = m43;
        u64 v76 = At<u64>((void*)m51, 0x0);
        At<f32>(frame, 0x8) = t47;
        At<f32>(frame, 0xC) = m46;
        f32 t49 = m44 + v75;
        u64 v77 = At<u64>((void*)v76, 0x80);
        At<f32>(frame, 0x10) = t48;
        At<f32>(frame, 0x14) = t49;
        u64 r13 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32))v77)(m51, m42, m43, t49, t47, m46, t48, v75);
        u32 v78 = (u32)At<u8>(frame, 0xD4);
        u32 v79 = At<u32>((void*)r13, 0x0);
        u64 t50 = (u64)((v78 == 0x0u) ? r0 : r2);
        u64 t51 = (u64)((v78 == 0x0u) ? r1 : r3);
        u64 t52 = (u64)((v78 == 0x0u) ? (u64)(u64)m50 : (u64)(u64)m49);
        u32 m71;
        if (v79 != 0) {
            u64 v80 = At<u64>((void*)r13, 0x30);
            u32 m60;
            u64 l0 = v80;
            u64 l1 = (u64)v79;
            u64 l2 = v80;
            for (;;) {
                u64 v81 = At<u64>((void*)l0, 0x0);
                u64 m56;
                u64 m55;
                if (v81 == 0) {
                    m56 = l2;
                    m55 = l1;
                    goto tail2;
                } else {
                    Fn_memcpy((frame + 0x50), t50, 0x30);
                    u64 v82 = At<u64>((void*)t51, 0x0);
                    At<u64>(frame, 0x80) = v82;
                    u64 v83 = At<u64>((void*)t52, 0x0);
                    u32 v84 = At<u32>((void*)t51, 0x8);
                    At<u64>(frame, 0x8C) = v83;
                    u32 v85 = At<u32>((void*)t52, 0x8);
                    At<u32>(frame, 0x88) = v84;
                    At<u32>(frame, 0x94) = v85;
                    u64 r15 = Fn_71002C6280((frame + 0x0), v81, (frame + 0x50));
                    if ((((u32)r15 >> 0) & 1) != 0) {
                        m60 = 0x1;
                        break;
                    } else {
                        u64 v86 = At<u64>((void*)r13, 0x30);
                        u32 v87 = At<u32>((void*)r13, 0x0);
                        m56 = v86;
                        m55 = (u64)v87;
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 t53 = (u64)(m56 + ((u64)(s32)(u32)m55 << 4));
                    if ((u64)((u64)l0 + 0x10) == t53) {
                        m60 = 0x0;
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = m55;
                        u64 nl2 = m56;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m71 = m60;
        } else {
            m71 = 0x0;
        }
        m89 = m71;
    }
    tail1:;
    u32 t54 = (u32)(m89 & 0x1u);
    return t54;
}
