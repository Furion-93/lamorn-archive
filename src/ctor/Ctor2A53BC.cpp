// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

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

u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Pair2 Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_InvertMatrix34(void*, u64, u64) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj2A53BC {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

u64 Init2A53BC(Obj2A53BC* self, u8* a1, u64 a2, u8* a3);

// 0x71002A53BC
u64 Init2A53BC(Obj2A53BC* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0xD0];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m7;
    u64 m6;
    u64 m5;
    u64 m4;
    if (v0 == 0) {
        At<u64>(loc10, 0xB8) = a2;
        Pair2 p0 = Fn_710017316C(a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = At<u64>(loc10, 0xB8);
        u64 v2 = At<u64>(a1, 0x6F02B8);
        m7 = v2;
        m6 = v1;
        m5 = y0;
        m4 = r0;
    } else {
        m7 = v0;
        m6 = a2;
        m5 = (u64)(u64)a1;
        m4 = (u64)(u64)self;
    }
    u32 v3 = self->mUnk00;
    u64 m26;
    if ((u32)(v3 + 0x1u) == 0) {
        m26 = m4;
    } else {
        u64 t0 = (u64)((u64)v3 & 0x7FFull);
        u64 t1 = (u64)&((u64*)(m7))[t0];
        u64 v4 = At<u64>((void*)t1, 0x10);
        u64 m19;
        if (v4 == 0) {
            m19 = m4;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x0);
            u64 m12;
            if (v5 != v3) {
                m12 = m4;
            } else {
                f32 v6 = At<f32>((void*)m6, 0x40);
                f32 v7 = At<f32>((void*)m6, 0x44);
                f32 v8 = At<f32>((void*)m6, 0x48);
                f32 v9 = At<f32>((void*)m6, 0x4C);
                f64 v10 = At<f64>((void*)m6, 0x30);
                f64 v11 = At<f64>((void*)m6, 0x38);
                f32 t2 = v7 + v7;
                f64 v12 = At<f64>((void*)m6, 0x128);
                f64 v13 = At<f64>((void*)m6, 0x130);
                f64 t3 = v11 - v13;
                f32 t4 = v9 + v9;
                f64 v14 = At<f64>((void*)m6, 0x28);
                f32 t5 = v8 + v8;
                f64 v15 = At<f64>((void*)m6, 0x120);
                f64 t6 = v14 - v15;
                f64 t7 = v10 - v12;
                f64 v16 = At<f64>((void*)v4, 0x38);
                f32 t8 = v7 * t2;
                f32 t9 = (f32)t3;
                f32 t10 = v6 * t2;
                f64 v17 = At<f64>((void*)v4, 0x130);
                f32 v18 = At<f32>((void*)v4, 0x48);
                f32 v19 = At<f32>((void*)v4, 0x4C);
                f32 t11 = v8 * t5;
                f32 t12 = v6 * t5;
                f32 t13 = v6 * t4;
                f32 t14 = t2 * v8;
                f32 t15 = t2 * v9;
                f32 t16 = t5 * v9;
                f32 t17 = v9 * t4;
                f64 t18 = v16 - v17;
                f32 t19 = (f32)t6;
                f32 t20 = 1.0f - t8;
                f32 v20 = At<f32>((void*)v4, 0x40);
                f32 v21 = At<f32>((void*)v4, 0x44);
                f32 t21 = v21 + v21;
                f32 t22 = t14 - t13;
                f32 t23 = t14 + t13;
                f32 t24 = t15 + t12;
                f32 t25 = t15 - t12;
                f32 t26 = t16 - t10;
                f32 t27 = t10 + t16;
                f32 t28 = v18 + v18;
                f32 t29 = t20 - t11;
                f32 t30 = 1.0f - t11;
                At<f32>(loc10, 0x38) = t24;
                At<f32>(loc10, 0x3C) = t19;
                f32 t31 = v19 + v19;
                f32 t32 = (f32)t7;
                f32 t33 = (f32)t18;
                At<f32>(loc10, 0x50) = t25;
                At<f32>(loc10, 0x54) = t27;
                f32 t34 = v20 * t28;
                At<f32>(loc10, 0x58) = t29;
                At<f32>(loc10, 0x5C) = t9;
                f32 t35 = t30 - t17;
                f32 t36 = t20 - t17;
                f64 v22 = At<f64>((void*)v4, 0x120);
                f64 v23 = At<f64>((void*)v4, 0x128);
                At<f32>(loc10, 0xB8) = t33;
                f32 t37 = v20 * t31;
                f32 t38 = v21 * t21;
                f32 t39 = v19 * t31;
                At<f32>(loc10, 0x48) = t26;
                At<f32>(loc10, 0x4C) = t32;
                f32 t40 = v20 * t21;
                At<f32>(loc10, 0x40) = t23;
                At<f32>(loc10, 0x44) = t36;
                f64 v24 = At<f64>((void*)v4, 0x28);
                f64 v25 = At<f64>((void*)v4, 0x30);
                At<f32>(loc10, 0x30) = t35;
                At<f32>(loc10, 0x34) = t22;
                f32 t41 = t21 * v18;
                f64 t42 = v25 - v23;
                f64 t43 = v24 - v22;
                f32 t44 = t41 - t37;
                f32 t45 = t41 + t37;
                f32 t46 = (f32)t43;
                f32 t47 = (f32)t42;
                f32 t48 = v18 * t28;
                At<f32>(loc4, 0x4) = t46;
                At<f32>(loc4, 0x8) = t47;
                f32 t49 = t21 * v19;
                f32 t50 = 1.0f - t48;
                f32 t51 = t28 * v19;
                f32 t52 = 1.0f - t38;
                f32 t53 = t50 - t39;
                f32 t54 = t49 + t34;
                f32 t55 = t52 - t39;
                f32 t56 = t51 - t40;
                f32 t57 = t49 - t34;
                f32 t58 = t40 + t51;
                f32 t59 = t52 - t48;
                At<f32>(loc4, 0x0) = t54;
                new ((loc10 + 0x0)) Result(Fn_InvertMatrix34((loc10 + 0x30), m5, m6));
                u64 v26 = At<u64>(loc10, 0x0);
                u64 v27 = At<u64>(loc10, 0x8);
                u64 v28 = At<u64>(loc10, 0x10);
                u64 v29 = At<u64>(loc10, 0x18);
                u64 v30 = At<u64>(loc10, 0x20);
                u64 v31 = At<u64>(loc10, 0x28);
                At<f32>(loc10, 0x0) = t53;
                At<f32>(loc10, 0x4) = t44;
                f64 v32 = At<f64>((void*)v4, 0x28);
                f64 v33 = At<f64>((void*)v4, 0x30);
                At<f32>(loc10, 0x10) = t45;
                At<f32>(loc10, 0x14) = t55;
                v4f t60 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f64 v34 = At<f64>((void*)v4, 0x120);
                f64 v35 = At<f64>((void*)v4, 0x128);
                f64 t61 = v32 - v34;
                v4f t62 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                f64 t63 = v33 - v35;
                f64 v36 = At<f64>((void*)v4, 0x38);
                At<f32>(loc10, 0x20) = t57;
                At<f32>(loc10, 0x24) = t58;
                v4f t64 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                v4f t65 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 t66 = (f32)t61;
                v4f t67 = vzip1q_f32(t62, t60);
                v4f t68 = vzip2q_f32(t62, t60);
                f64 v37 = At<f64>((void*)v4, 0x130);
                f64 t69 = v36 - v37;
                v4f t70 = vzip1q_f32(t64, t65);
                f32 t71 = (f32)t63;
                v4f t72 = vmulq_laneq_f32(t67, vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0);
                v4f t73 = vfmaq_laneq_f32(t72, t68, vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0);
                f32 v38 = At<f32>(a3, 0x8);
                f32 t74 = (f32)t69;
                v4f t75 = vfmaq_laneq_f32(t73, t70, vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0);
                v4f t76 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
                f32 v39 = self->mUnk04;
                f32 v40 = At<f32>(loc10, 0x58);
                v4f t77 = vaddq_f32(t76, t75);
                f32 v41 = At<f32>(loc10, 0x48);
                f32 t78 = vgetq_lane_f32(t77, 2);
                f32 t79 = t78 - v38;
                f32 v42 = At<f32>(loc10, 0x38);
                f32 t80 = v39 - t79;
                [[gnu::nodebug]] f32 t81 = v42 * t80;
                f32 t82 = v41 * t80;
                f32 v43 = At<f32>(loc4, 0x4);
                f32 t83 = v40 * t80;
                f32 t84 = t81 + v43;
                f32 v44 = At<f32>(loc4, 0x8);
                f32 t85 = t82 + v44;
                f32 v45 = At<f32>(loc4, 0x0);
                At<f32>(loc10, 0x8) = v45;
                At<f32>(loc10, 0xC) = t84;
                f32 v46 = At<f32>(loc10, 0xB8);
                At<f32>(loc10, 0x18) = t56;
                At<f32>(loc10, 0x1C) = t85;
                f32 t86 = t83 + v46;
                At<f32>(loc10, 0x28) = t59;
                At<f32>(loc10, 0x2C) = t86;
                u64 r2 = Fn_7100092874(v4, (loc10 + 0x0), 0x0);
                m12 = r2;
            }
            m19 = m12;
        }
        m26 = m19;
    }
    return m26;
}
