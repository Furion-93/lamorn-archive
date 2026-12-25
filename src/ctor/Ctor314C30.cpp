// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71018E2078[] __asm__("g_71018E2078") __attribute__((aligned(8)));
extern u64 G_71018E2080 __asm__("g_71018E2080");
extern u8 G_71018E2090[] __asm__("g_71018E2090") __attribute__((aligned(8)));
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj314C30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE0];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    f64 mUnk160;  // 0x160
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x8];
    f32 mUnk174;  // 0x174
};

Floats4f Fn_7100314C30(Obj314C30* self, u8* a1) __asm__("Fn_7100314C30");

// 0x7100314C30
Floats4f Fn_7100314C30(Obj314C30* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u8 t0 = __atomic_load_n((u8*)(G_71018E2090), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u32 r0 = Fn___cxa_guard_acquire(G_71018E2090);  // cold
        if (!(r0 == 0)) {  // cold
            At<u64>(G_71018E2078, 0) = 0xBF000000BF000000;  // cold
            G_71018E2080 = 0x3F000000BF000000;  // cold
            At<u64>(G_71018E2078, 0x10) = 0x3F0000003F000000;  // cold
            Fn___cxa_guard_release(G_71018E2090);  // cold
        }
    }
    u32 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x5B9C8F5B);
    u64 r3 = Fn_ResolveParamObject062890((u64)r2, a1);
    u64 v0 = self->mUnk20;
    u64 t1 = (u64)((r3 == 0x0ull) ? v0 : r3);
    u64 v1 = At<u64>((void*)t1, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x30);
    f32 v4 = At<f32>((void*)v1, 0x34);
    f32 v5 = At<f32>((void*)v1, 0x0);
    f32 v6 = At<f32>((void*)v1, 0x4);
    f32 t2 = v4 * v6;
    f32 v7 = At<f32>((void*)v1, 0x10);
    f32 v8 = At<f32>((void*)v1, 0x14);
    f32 t3 = v4 * v8;
    f32 v9 = At<f32>((void*)v1, 0x20);
    f32 v10 = At<f32>((void*)v1, 0x24);
    f32 t4 = v4 * v10;
    f32 v11 = At<f32>((void*)v1, 0x8);
    f32 v12 = At<f32>((void*)v1, 0xC);
    f32 t5 = v3 * v5;
    f32 v13 = At<f32>((void*)v1, 0x18);
    f32 v14 = At<f32>((void*)v1, 0x1C);
    f32 t6 = v3 * v7;
    f32 t7 = v3 * v9;
    f32 t8 = v2 * v11;
    At<f32>(frame, 0x60) = t5;
    At<f32>(frame, 0x64) = t2;
    f32 v15 = At<f32>((void*)v1, 0x28);
    f32 v16 = At<f32>((void*)v1, 0x2C);
    f32 t9 = v2 * v13;
    At<f32>(frame, 0x80) = t7;
    At<f32>(frame, 0x84) = t4;
    At<f32>(frame, 0x68) = t8;
    At<f32>(frame, 0x6C) = v12;
    At<f32>(frame, 0x70) = t6;
    At<f32>(frame, 0x74) = t3;
    f32 t10 = v2 * v15;
    At<f32>(frame, 0x78) = t9;
    At<f32>(frame, 0x7C) = v14;
    At<f32>(frame, 0x88) = t10;
    At<f32>(frame, 0x8C) = v16;
    u32 r4 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x5D3CAEBF);
    u64 r5 = Fn_ResolveParamObject062890((u64)r4, a1);
    if (r5 != 0) {
        u64 v17 = At<u64>((void*)r5, 0x38);  // warm 1
        f32 v18 = At<f32>((void*)r5, 0x144);  // warm 1
        f32 v19 = At<f32>((void*)r5, 0x154);  // warm 1
        f32 v20 = At<f32>((void*)v17, 0x3C);  // warm 1
        f32 v21 = At<f32>((void*)v17, 0x40);  // warm 1
        f32 t11 = v21 - v19;  // warm 1
        f32 v22 = At<f32>((void*)v17, 0x44);  // warm 1
        f32 t12 = v20 - v18;  // warm 1
        f32 v23 = At<f32>((void*)r5, 0x164);  // warm 1
        f32 t13 = v14 + t11;  // warm 1
        f32 t14 = v22 - v23;  // warm 1
        f32 t15 = v12 + t12;  // warm 1
        At<f32>(frame, 0x7C) = t13;  // warm 1
        At<f32>(frame, 0x6C) = t15;  // warm 1
        f32 t16 = v16 + t14;  // warm 1
        At<f32>(frame, 0x8C) = t16;  // warm 1
    }
    f32 v24 = At<f32>(G_71018E2078, 0);
    f32 v25 = At<f32>(G_71018E2078, 0x4);
    f32 t17 = -(v24);
    f32 t18 = -(v25);
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t17);
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t18);
    At<u64>(frame, 0x18) = 0x0;
    f32 v26 = At<f32>(G_71018E2078, 0x8);
    f32 t19 = -(v26);
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t19);
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x30)) Result(Fn_InvertMatrix34((frame + 0x60)));
    u64 v27 = At<u64>(frame, 0x30);
    u64 v28 = At<u64>(frame, 0x38);
    u64 v29 = At<u64>(frame, 0x40);
    u64 v30 = At<u64>(frame, 0x48);
    u64 v31 = At<u64>(frame, 0x50);
    u64 v32 = At<u64>(frame, 0x58);
    u64 v33 = At<u64>(frame, 0x0);
    u64 v34 = At<u64>(frame, 0x8);
    u64 v35 = At<u64>(frame, 0x10);
    u64 v36 = At<u64>(frame, 0x18);
    v4f t20 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t21 = vfmaq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u32 v37 = At<u32>(G_71018E2078, 0x8);
    u64 t23 = (u64)((u64)v37 | 0x3F80000000000000ull);
    v4f t24 = vfmaq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))));
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t26 = vaddq_f32(t22, t24);
    v4f t27 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t20);
    v4f t28 = vfmaq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
    v4f t29 = vfmaq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))));
    v4f t30 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t28);
    u64 v38 = At<u64>(frame, 0x20);
    u64 v39 = At<u64>(frame, 0x28);
    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t32 = vaddq_f32(t25, t29);
    self->mUnk118 = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
    self->mUnk120 = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
    self->mUnk128 = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
    self->mUnk130 = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
    f64 v40 = At<f64>(G_71018E2078, 0);
    v4f t33 = vaddq_f32(t31, t30);
    u64 v41 = At<u64>(frame, 0x70);
    u64 v42 = At<u64>(frame, 0x78);
    self->mUnk138 = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
    self->mUnk140 = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
    f64 t34 = __builtin_bit_cast(f64, t23);
    u32 v43 = At<u32>(G_71018E2078, 0x14);
    u64 t35 = (u64)((u64)v43 | 0x3F80000000000000ull);
    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
    f64 v44 = At<f64>(G_71018E2078, 0xC);
    f64 t37 = __builtin_bit_cast(f64, t35);
    u64 v45 = self->mUnk30;
    v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0))), 1));
    u64 v46 = At<u64>(frame, 0x60);
    u64 v47 = At<u64>(frame, 0x68);
    v4f t39 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), t36);
    v4f t40 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), t38);
    v4f t41 = vminq_f32(t39, t40);
    v4f t42 = vmaxq_f32(t39, t40);
    v4f t43 = vextq_f32(t41, t41, 2);
    v4f t44 = vextq_f32(t42, t42, 2);
    v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
    v4f t47 = vmulq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
    u64 v48 = At<u64>(frame, 0x80);
    u64 v49 = At<u64>(frame, 0x88);
    v4f t48 = vmulq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t50 = vminq_f32(t47, t48);
    v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
    v4f t52 = vmaxq_f32(t47, t48);
    v4f t53 = vextq_f32(t50, t50, 2);
    v4f t54 = vmulq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
    v4f t55 = vcombine_f32(vget_low_f32(vaddq_f32(t53, t50)), vdup_n_f32(0));
    v4f t56 = vmulq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
    v4f t57 = vextq_f32(t52, t52, 2);
    v4f t58 = vminq_f32(t54, t56);
    v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t52)), vdup_n_f32(0));
    v4f t60 = vmaxq_f32(t54, t56);
    v4f t61 = vextq_f32(t60, t60, 2);
    v4f t62 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
    v4f t63 = vextq_f32(t58, t58, 2);
    v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
    v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t60)), vdup_n_f32(0));
    v4f t66 = vcombine_f32(vget_low_f32(vaddq_f32(t63, t58)), vdup_n_f32(0));
    v4f t67 = vcombine_f32(vzip1_f32(vget_low_f32(t51), vget_low_f32(t62)), vdup_n_f32(0));
    v4f t68 = vcombine_f32(vget_low_f32(vsubq_f32(t62, t64)), vdup_n_f32(0));
    v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
    v4f t70 = vcombine_f32(vzip1_f32(vget_low_f32(t49), vget_low_f32(t64)), vdup_n_f32(0));
    v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
    At<f64>(self, 0x16C) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
    self->mUnk160 = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);
    v4f t72 = vcombine_f32(vget_low_f32(vsubq_f32(t51, t49)), vdup_n_f32(0));
    self->mUnk168 = vgetq_lane_f32(t71, 0);
    self->mUnk174 = vgetq_lane_f32(t69, 0);
    v4f t73 = vcombine_f32(vget_low_f32(vsubq_f32(t69, t71)), vdup_n_f32(0));
    f32 v50 = At<f32>((void*)v45, 0x54);
    f32 v51 = At<f32>(G_71013BEF18, 0);
    f32 t74 = 0.5f * vgetq_lane_f32(t72, 0);
    f32 t75 = (t74 < v51) ? v51 : t74;
    v4f t76 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t76, 0);
    v4f t78 = vcombine_f32(vrecpe_f32(vget_low_f32(t77)), vdup_n_f32(0));
    v4f t79 = vcombine_f32(vrecps_f32(vget_low_f32(t78), vget_low_f32(t77)), vdup_n_f32(0));
    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t79)), vdup_n_f32(0));
    v4f t81 = vcombine_f32(vrecps_f32(vget_low_f32(t80), vget_low_f32(t77)), vdup_n_f32(0));
    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t81)), vdup_n_f32(0));
    f32 t83 = v51 - v50;
    f32 t84 = (t83 >= 0.0f) ? v51 : v50;
    f32 t85 = t84 - t75;
    f32 t86 = (t85 >= 0.0f) ? t75 : t84;
    f32 t87 = t75 - t86;
    f32 t88 = t87 * vgetq_lane_f32(t82, 0);
    f32 t89 = (t88 < v51) ? v51 : t88;
    f32 t90 = t86 * vgetq_lane_f32(t82, 0);
    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t76, 0);
    v4f t92 = vcombine_f32(vrecpe_f32(vget_low_f32(t91)), vdup_n_f32(0));
    v4f t93 = vcombine_f32(vrecps_f32(vget_low_f32(t92), vget_low_f32(t91)), vdup_n_f32(0));
    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t93)), vdup_n_f32(0));
    v4f t95 = vcombine_f32(vrecps_f32(vget_low_f32(t94), vget_low_f32(t91)), vdup_n_f32(0));
    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t95)), vdup_n_f32(0));
    f32 t97 = -(vgetq_lane_f32(t96, 0));
    self->mUnk148 = t97;
    f32 t98 = __builtin_elementwise_fma(t89, vgetq_lane_f32(t96, 0), 1.0f);
    f32 t99 = 0.5f * vgetq_lane_f32(t68, 0);
    f32 t100 = 0.5f * vgetq_lane_f32(t73, 0);
    f32 t101 = (t99 < v51) ? v51 : t99;
    self->mUnk154 = t98;
    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t76, 0);
    v4f t103 = vcombine_f32(vrecpe_f32(vget_low_f32(t102)), vdup_n_f32(0));
    v4f t104 = vcombine_f32(vrecps_f32(vget_low_f32(t103), vget_low_f32(t102)), vdup_n_f32(0));
    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t104)), vdup_n_f32(0));
    v4f t106 = vcombine_f32(vrecps_f32(vget_low_f32(t105), vget_low_f32(t102)), vdup_n_f32(0));
    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t106)), vdup_n_f32(0));
    f32 t108 = t84 - t101;
    f32 t109 = (t108 >= 0.0f) ? t101 : t84;
    f32 t110 = t101 - t109;
    f32 t111 = t110 * vgetq_lane_f32(t107, 0);
    f32 t112 = t109 * vgetq_lane_f32(t107, 0);
    v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t76, 0);
    f32 t114 = (t111 < v51) ? v51 : t111;
    f32 t115 = (t100 < v51) ? v51 : t100;
    v4f t116 = vcombine_f32(vrecpe_f32(vget_low_f32(t113)), vdup_n_f32(0));
    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t76, 0);
    v4f t118 = vcombine_f32(vrecps_f32(vget_low_f32(t116), vget_low_f32(t113)), vdup_n_f32(0));
    v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
    v4f t120 = vcombine_f32(vrecps_f32(vget_low_f32(t119), vget_low_f32(t113)), vdup_n_f32(0));
    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t120)), vdup_n_f32(0));
    f32 t122 = -(vgetq_lane_f32(t121, 0));
    self->mUnk14C = t122;
    f32 t123 = __builtin_elementwise_fma(t114, vgetq_lane_f32(t121, 0), 1.0f);
    v4f t124 = vcombine_f32(vrecpe_f32(vget_low_f32(t117)), vdup_n_f32(0));
    v4f t125 = vcombine_f32(vrecps_f32(vget_low_f32(t124), vget_low_f32(t117)), vdup_n_f32(0));
    self->mUnk158 = t123;
    v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t125)), vdup_n_f32(0));
    v4f t127 = vcombine_f32(vrecps_f32(vget_low_f32(t126), vget_low_f32(t117)), vdup_n_f32(0));
    v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t127)), vdup_n_f32(0));
    f32 t129 = t84 - t115;
    f32 t130 = (t129 >= 0.0f) ? t115 : t84;
    f32 t131 = t115 - t130;
    f32 t132 = t131 * vgetq_lane_f32(t128, 0);
    f32 t133 = (t132 < v51) ? v51 : t132;
    f32 t134 = t130 * vgetq_lane_f32(t128, 0);
    v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), t76, 0);
    v4f t136 = vcombine_f32(vrecpe_f32(vget_low_f32(t135)), vdup_n_f32(0));
    v4f t137 = vcombine_f32(vrecps_f32(vget_low_f32(t136), vget_low_f32(t135)), vdup_n_f32(0));
    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t137)), vdup_n_f32(0));
    v4f t139 = vcombine_f32(vrecps_f32(vget_low_f32(t138), vget_low_f32(t135)), vdup_n_f32(0));
    v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t139)), vdup_n_f32(0));
    f32 t141 = __builtin_elementwise_fma(t133, vgetq_lane_f32(t140, 0), 1.0f);
    f32 t142 = -(vgetq_lane_f32(t140, 0));
    self->mUnk150 = t142;
    self->mUnk15C = t141;
    return {vgetq_lane_f32(t140, 0), t133, t142, vgetq_lane_f32(t137, 0)};
}
