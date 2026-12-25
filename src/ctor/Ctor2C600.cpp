// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
bool Fn_710002D280(u64, void*, u64, void*, void*, void*, f32) __asm__("Fn_710002D280");
bool Fn_71002C6280(void*, u64, void*) __asm__("Fn_71002C6280");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2C600 {
    u8 mData[1];
};

u32 Fn_710002C600(Obj2C600* self, u8* a1, u8* a2) __asm__("Fn_710002C600");

// 0x710002C600
u32 Fn_710002C600(Obj2C600* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x150];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xE0);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0xE8);
    u64 r1 = ((u64 (*)(void*))v3)(a1);
    u64 v4 = At<u64>(a2, 0x0);
    u64 v5 = At<u64>((void*)v4, 0xE0);
    u64 r2 = ((u64 (*)(void*))v5)(a2);
    u64 v6 = At<u64>(a2, 0x0);
    u64 v7 = At<u64>((void*)v6, 0xE8);
    u64 r3 = ((u64 (*)(void*))v7)(a2);
    u64 v8 = At<u64>(a1, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x78);
    new ((frame + 0xB4)) Result(((Result (*)(void*, void*))v9)(a1, self));
    u64 v10 = At<u64>(a2, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x78);
    new ((frame + 0x98)) Result(((Result (*)(void*, void*))v11)(a2, self));
    u32 v12 = (u32)At<u8>(frame, 0xCC);
    u32 v13 = (u32)At<u8>(frame, 0xB0);
    void* m40;
    void* m39;
    bool m75;
    bool m35;
    if (v12 != 0) {
        if (!(v13 != 0)) {  // warm 1
            m40 = (frame + 0xB4);  // warm 1
            m39 = a2;  // warm 1
            goto tail0;  // warm 1
        }
        f32 v14 = At<f32>(frame, 0xBC);  // cold
        f32 v15 = At<f32>(frame, 0xC0);  // cold
        f32 v16 = At<f32>(frame, 0xC4);  // cold
        f32 v17 = At<f32>(frame, 0xC8);  // cold
        f32 t0 = v15 + 0.0f;  // cold
        f32 t1 = v17 + 0.0f;  // cold
        u64 v18 = At<u64>(frame, 0xB4);  // cold
        At<u64>(frame, 0x50) = v18;  // cold
        u64 v19 = At<u64>(frame, 0x98);  // cold
        f32 t2 = v16 + 0.0f;  // cold
        At<u64>(frame, 0x0) = v19;  // cold
        At<f32>(frame, 0x58) = v14;  // cold
        At<f32>(frame, 0x5C) = t0;  // cold
        f32 v20 = At<f32>(frame, 0xA0);  // cold
        f32 v21 = At<f32>(frame, 0xA4);  // cold
        At<f32>(frame, 0x60) = t2;  // cold
        f32 v22 = At<f32>(frame, 0xA8);  // cold
        f32 v23 = At<f32>(frame, 0xAC);  // cold
        f32 t3 = v21 + 0.0f;  // cold
        f32 t4 = v22 + 0.0f;  // cold
        f32 t5 = v23 + 0.0f;  // cold
        At<f32>(frame, 0x8) = v20;  // cold
        At<f32>(frame, 0xC) = t3;  // cold
        At<f32>(frame, 0x10) = t4;  // cold
        f64 v24 = At<f64>(frame, 0x5C);  // cold
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        f64 v25 = At<f64>(frame, 0xC);  // cold
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0))), 1));  // cold
        u64 v26 = At<u64>(frame, 0x0);  // cold
        u64 v27 = At<u64>(frame, 0x8);  // cold
        v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t7), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));  // cold
        u64 v28 = At<u64>(frame, 0x50);  // cold
        u64 v29 = At<u64>(frame, 0x58);  // cold
        v4f t10 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t8));  // cold
        v4f t11 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), t9));  // cold
        v4f t12 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t10), vreinterpretq_u32_f32(t11)));  // cold
        v4f t13 = vsetq_lane_f32(0.0f, t12, 3);  // cold
        v4f t14 = vextq_f32(t13, t13, 2);  // cold
        v4f t15 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t14), vreinterpretq_u32_f32(t12)))), vdup_n_f32(0));  // cold
        v4f t16 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t15)), vget_low_u32(vreinterpretq_u32_f32(t15))), vdup_n_u32(0)));  // cold
        u32 t17 = __builtin_bit_cast(u32, vgetq_lane_f32(t16, 0));  // cold
        bool t18 = (t17 == 0x0u);  // cold
        m35 = t18;  // cold
    } else {
        if (v13 != 0) {
            m40 = (frame + 0x98);  // cold
            m39 = a1;  // cold
            goto tail0;  // cold
        }
        u64 v30 = At<u64>(a1, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x80);
        u64 r6 = ((u64 (*)(void*))v31)(a1);
        Fn_memcpy((frame + 0x50), r0, 0x30);
        u32 v32 = At<u32>((void*)r1, 0x8);
        u64 v33 = At<u64>((void*)r1, 0x0);
        At<u64>(frame, 0x8C) = 0x0;
        At<u32>(frame, 0x94) = 0x0;
        At<u32>(frame, 0x88) = v32;
        u64 v34 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x80) = v33;
        u64 v35 = At<u64>((void*)v34, 0x80);
        u64 r8 = ((u64 (*)(void*))v35)(a2);
        f32 r9 = Fn_memcpy((frame + 0x0), r2, 0x30);
        u32 v36 = At<u32>((void*)r3, 0x8);
        u64 v37 = At<u64>((void*)r3, 0x0);
        At<u64>(frame, 0x3C) = 0x0;
        At<u64>(frame, 0x30) = v37;
        At<u32>(frame, 0x38) = v36;
        At<u32>(frame, 0x44) = 0x0;
        At<u64>(frame, 0xE0) = 0x0;
        At<void*>(frame, 0xE8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(frame, 0xD0) = 0x0;
        At<void*>(frame, 0xD8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        bool r10 = Fn_710002D280(r6, (frame + 0x50), r8, (frame + 0x0), (frame + 0xE0), (frame + 0xD0), r9);
        ReleaseRefAt((u8*)frame + 0xD8);
        ReleaseRefAt((u8*)frame + 0xE8);
        m35 = r10;
    }
    m75 = m35;
    goto tail1;
    tail0:;
    {
        f32 v46 = At<f32>((void*)m40, 0x8);
        f32 v47 = At<f32>((void*)m40, 0xC);
        f32 v48 = At<f32>((void*)m40, 0x10);
        f32 v49 = At<f32>((void*)m40, 0x14);
        u64 v50 = At<u64>((void*)m40, 0x0);
        At<u64>(frame, 0x0) = v50;
        u64 v51 = At<u64>((void*)m39, 0x0);
        f32 t35 = v47 + 0.0f;
        f32 t36 = v49 + 0.0f;
        f32 t37 = v48 + 0.0f;
        u64 v52 = At<u64>((void*)v51, 0x80);
        At<f32>(frame, 0x8) = v46;
        At<f32>(frame, 0xC) = t35;
        At<f32>(frame, 0x10) = t37;
        At<f32>(frame, 0x14) = t36;
        u64 r13 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v52)(m39, v46, t35, t37, t36, 0.0f);
        u32 v53 = (u32)At<u8>(frame, 0xCC);
        u32 v54 = At<u32>((void*)r13, 0x0);
        u64 t38 = (u64)((v53 == 0x0u) ? r0 : r2);
        u64 t39 = (u64)((v53 == 0x0u) ? r1 : r3);
        bool m59;
        if (v54 != 0) {
            u64 v55 = At<u64>((void*)r13, 0x30);
            bool m48;
            u64 l0 = v55;
            u64 l1 = (u64)v54;
            u64 l2 = v55;
            for (;;) {
                u64 v56 = At<u64>((void*)l0, 0x0);
                u64 m44;
                u64 m43;
                if (v56 == 0) {
                    m44 = l2;
                    m43 = l1;
                    goto tail2;
                } else {
                    Fn_memcpy((frame + 0x50), t38, 0x30);
                    u64 v57 = At<u64>((void*)t39, 0x0);
                    At<u64>(frame, 0x80) = v57;
                    u32 v58 = At<u32>((void*)t39, 0x8);
                    At<u64>(frame, 0x8C) = 0x0;
                    At<u32>(frame, 0x94) = 0x0;
                    At<u32>(frame, 0x88) = v58;
                    bool r15 = Fn_71002C6280((frame + 0x0), v56, (frame + 0x50));
                    if (r15) {
                        m48 = 0x1;
                        break;
                    } else {
                        u64 v59 = At<u64>((void*)r13, 0x30);
                        u32 v60 = At<u32>((void*)r13, 0x0);
                        m44 = v59;
                        m43 = (u64)v60;
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 t40 = (u64)(m44 + ((u64)(s32)(u32)m43 << 4));
                    if ((u64)((u64)l0 + 0x10) == t40) {
                        m48 = 0x0;
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = m43;
                        u64 nl2 = m44;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m59 = m48;
        } else {
            m59 = 0x0;
        }
        m75 = m59;
    }
    tail1:;
    u32 t41 = m75;
    return t41;
}
