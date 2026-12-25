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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000AD608(void*, u64) __asm__("Fn_71000AD608");
Result Fn_7100169B38() __asm__("Fn_7100169B38");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1154A70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u16 mUnk30;  // 0x30
    u8 mPad32[0x3];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x42];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x3];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x7];
    u8 mUnkB4;  // 0xB4
    u8 mUnkB5;  // 0xB5
    u8 mPadB6[0xA];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x3C];
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    u8 mPad11C[0x2C];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x40];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x1CB];
    u32 mUnk35C;  // 0x35C
    f64 mUnk360;  // 0x360
    u32 mUnk368;  // 0x368
    u8 mPad36C[0x4];
    u32 mUnk370;  // 0x370
    u8 mPad374[0x1C];
    f32 mUnk390;  // 0x390
    u8 mPad394[0x8];
    f32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x10];
    u64 mUnk3B0;  // 0x3B0
    u8 mPad3B8[0x8];
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x1];
    u8 mUnk3DD;  // 0x3DD
    u8 mUnk3DE;  // 0x3DE
    u8 mUnk3DF;  // 0x3DF
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0x8];
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
};

void Init1154A70(Obj1154A70* self, u64 a1);

// 0x7101154A70
void Init1154A70(Obj1154A70* self, u64 a1) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x40];
    Fn_71000AD608(self, a1);
    u32 v0 = (u32)self->mUnk35;
    if (!(((v0 >> 0) & 1) == 0)) {
        u64 v1 = self->mUnk18;
        u32 v2 = (u32)At<u8>((void*)v1, 0x42);
        u32 m18;
        if (((v2 >> 0) & 1) == 0) {
            m18 = v2;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x44);
            u64 v4 = At<u64>((void*)v1, 0x4C);
            At<u64>(self, 0x11C) = v3;
            At<u64>(self, 0x124) = v4;
            u64 v5 = self->mUnk148;
            if (!(v5 == 0)) {
                u32 v6 = (u32)At<u8>((void*)v5, 0xD);
                if (!(((v6 >> 7) & 1) == 0)) {
                    u64 v7 = At<u64>((void*)v5, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v8)(v5, 0x2F);
                    if (!(r1 == 0)) {
                        u64 v9 = At<u64>(self, 0x11C);
                        u64 v10 = At<u64>(self, 0x124);
                        At<u64>((void*)r1, 0x0) = v9;
                        At<u64>((void*)r1, 0x8) = v10;
                    }
                }
            }
            u32 v11 = (u32)At<u8>((void*)v1, 0x42);
            u32 t0 = (u32)(v11 & 0xFEu);
            At<u8>((void*)v1, 0x42) = (u8)t0;
            m18 = t0;
        }
        u32 v12 = self->mUnk3D8;
        if (v12 != 0x5u) {
            u64 v13 = At<u64>((void*)v1, 0x8);
            u64 v14 = At<u64>((void*)v1, 0x10);
            u64 v15 = At<u64>((void*)v1, 0x18);
            u64 v16 = At<u64>((void*)v1, 0x20);
            u64 v17 = At<u64>((void*)v1, 0x28);
            u64 v18 = At<u64>((void*)v1, 0x30);
            u64 v19 = At<u64>(self, 0x3A8);
            u64 v20 = self->mUnk3B0;
            v4f t1 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0);
            u64 v21 = At<u64>(self, 0x3B8);
            u64 v22 = self->mUnk3C0;
            v4f t2 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
            v4f t3 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
            v4f t4 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
            v4f t5 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
            u32 v23 = (u32)self->mUnkA8;
            v4f t6 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
            v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 3);
            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t9 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t9, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t11 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(t11, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v24 = self->mUnk3C8;
            u64 v25 = self->mUnk3D0;
            v4f t13 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 2);
            v4f t14 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
            v4f t15 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
            v4f t16 = vaddq_f32(t8, t13);
            v4f t17 = vaddq_f32(t10, t14);
            v4f t18 = vaddq_f32(t12, t15);
            self->mUnk78 = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
            self->mUnk80 = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
            self->mUnk88 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
            self->mUnk90 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
            self->mUnk98 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
            self->mUnkA0 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
            if (!(v23 != 0)) {
                self->mUnkA8 = 0x1;
            }
        } else {
            if (!(((m18 >> 1) & 1) == 0)) {
                u32 v26 = At<u32>((void*)v1, 0x54);
                self->mUnkC0 = v26;
                u32 t19 = (u32)(v26 << 2);
                self->mUnk370 = t19;
                u32 v27 = (u32)At<u8>((void*)v1, 0x42);
                u32 t20 = (u32)(v27 & 0xFFFFFFFDu);
                At<u8>((void*)v1, 0x42) = (u8)t20;
            }
            u32 v28 = (u32)self->mUnkAC;
            if (!(v28 == 0)) {
                u32 v29 = (u32)self->mUnkB5;
                if (!(v29 == 0)) {
                    f32 v30 = At<f32>((void*)v1, 0x14);
                    f32 v31 = At<f32>(self, 0x3A8);
                    f32 t21 = v30 / v31;
                    f32 v32 = At<f32>((void*)v1, 0x24);
                    f32 v33 = At<f32>(self, 0x3BC);
                    u32 v34 = self->mUnkCC;
                    f32 t22 = v32 / v33;
                    f32 t23 = __builtin_floorf(t21);
                    f32 t24 = t21 + 0.5f;
                    f32 t25 = t23 + 0.5f;
                    f32 t26 = __builtin_floorf(t24);
                    f32 t27 = ((u32)(v34 & 0x1u) == 0) ? t26 : t25;
                    f32 t28 = v31 * t27;
                    f32 t29 = t22 + 0.5f;
                    At<f32>((void*)v1, 0x14) = t28;
                    f32 t30 = __builtin_floorf(t22);
                    f32 t31 = __builtin_floorf(t29);
                    u32 v35 = self->mUnkD0;
                    f32 t32 = t30 + 0.5f;
                    f32 t33 = ((u32)(v35 & 0x1u) == 0) ? t31 : t32;
                    f32 v36 = At<f32>(self, 0x3BC);
                    [[gnu::nodebug]] f32 t34 = v36 * t33;
                    At<f32>((void*)v1, 0x24) = t34;
                }
            }
            u64 v37 = At<u64>((void*)v1, 0x18);
            u64 v38 = At<u64>((void*)v1, 0x20);
            u64 v39 = At<u64>((void*)v1, 0x28);
            u64 v40 = At<u64>((void*)v1, 0x30);
            u64 v41 = At<u64>(self, 0x3A8);
            u64 v42 = self->mUnk3B0;
            u64 v43 = At<u64>(self, 0x3B8);
            u64 v44 = self->mUnk3C0;
            v4f t35 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 3);
            u64 v45 = self->mUnk3C8;
            u64 v46 = self->mUnk3D0;
            v4f t36 = vsetq_lane_f32(vgetq_lane_f32(t35, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 3);
            v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t39 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
            v4f t40 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
            v4f t41 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 2);
            v4f t42 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
            v4f t43 = vfmaq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 1);
            v4f t44 = vfmaq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 2);
            v4f t45 = vaddq_f32(t36, t41);
            v4f t46 = vaddq_f32(t38, t44);
            u64 v47 = At<u64>((void*)v1, 0x8);
            u64 v48 = At<u64>((void*)v1, 0x10);
            f32 t47 = vgetq_lane_f32(t45, 1);
            v4f t48 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 3);
            v4f t49 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
            v4f t50 = vfmaq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 1);
            f32 t51 = vgetq_lane_f32(t46, 2);
            v4f t52 = vfmaq_laneq_f32(t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 2);
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(t48, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            f32 t54 = -(t47);
            f32 t55 = vgetq_lane_f32(t45, 2);
            f32 t56 = -(vgetq_lane_f32(t45, 0));
            f32 t57 = vgetq_lane_f32(t46, 1);
            f32 t58 = t54 * vgetq_lane_f32(t46, 0);
            f32 t59 = t56 * vgetq_lane_f32(t46, 2);
            f32 t60 = __builtin_elementwise_fma(vgetq_lane_f32(t46, 0), vgetq_lane_f32(t45, 2), t59);
            f32 t61 = -(t55);
            At<u64>(loc20, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
            At<u64>(loc20, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
            f32 t62 = __builtin_elementwise_fma(t57, vgetq_lane_f32(t45, 0), t58);
            v4f t63 = vaddq_f32(t53, t52);
            f32 t64 = t61 * vgetq_lane_f32(t46, 1);
            f32 t65 = __builtin_elementwise_fma(t51, vgetq_lane_f32(t45, 1), t64);
            f32 t66 = t60 * vgetq_lane_f32(t63, 1);
            f32 t67 = __builtin_elementwise_fma(t65, vgetq_lane_f32(t63, 0), t66);
            f32 t68 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t63, 2), t67);
            At<u64>(loc20, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
            At<u64>(loc20, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
            At<u64>(loc20, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
            At<u64>(loc20, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
            f32 t69 = __builtin_fabsf(t68);
            u32 t70 = (u32)((t69 > 7.450580596923828e-09f) ? 1 : 0);
            self->mUnk3DD = (u8)t70;
            u64 t71 = (u64)((t69 > 7.450580596923828e-09f) ? (u64)(u64)((loc20 + 0x10)) : (u64)(u64)G_71013C0168);
            Fn_memcpy((u8*)self + 0x160, t71, 0x30);
            u32 v49 = (u32)At<u8>((void*)v1, 0x3E);
            self->mUnk190 = (u8)v49;
            u32 v50 = (u32)self->mUnkB4;
            if (!(v50 == 0)) {
                f32 v51 = At<f32>((void*)v1, 0x18);
                f32 v52 = At<f32>((void*)v1, 0x1C);
                f32 v53 = At<f32>((void*)v1, 0x8);
                f32 v54 = At<f32>((void*)v1, 0xC);
                f32 t72 = v51 * v51;
                [[gnu::nodebug]] f32 t73 = __builtin_elementwise_fma(v53, v53, t72);
                f32 v55 = At<f32>((void*)v1, 0x28);
                f32 v56 = At<f32>((void*)v1, 0x2C);
                f32 v57 = At<f32>((void*)v1, 0x10);
                f32 v58 = At<f32>((void*)v1, 0x30);
                f32 t74 = __builtin_elementwise_fma(v55, v55, t73);
                f32 t75 = v52 * v52;
                f32 v59 = At<f32>((void*)v1, 0x20);
                f32 t76 = __builtin_elementwise_fma(v54, v54, t75);
                f32 t77 = __builtin_elementwise_fma(v56, v56, t76);
                f32 t78 = v59 * v59;
                f32 t79 = __builtin_elementwise_fma(v57, v57, t78);
                v4f t80 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 m29;
                if (!(t74 > 0.0f)) {
                    m29 = 0.0f;
                } else {
                    f64 v60 = At<f64>(G_71013BF2E0, 0);
                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t80, 0);
                    v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                    f32 t90 = t74 * vgetq_lane_f32(t89, 0);
                    m29 = t90;
                }
                f32 t91 = __builtin_elementwise_fma(v58, v58, t79);
                f32 m31;
                if (!(t77 > 0.0f)) {
                    m31 = 0.0f;
                } else {
                    f64 v61 = At<f64>(G_71013BF2E0, 0);
                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t80, 0);
                    v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(t92, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                    f32 t101 = t77 * vgetq_lane_f32(t100, 0);
                    m31 = t101;
                }
                f32 m34;
                if (!(t91 > 0.0f)) {
                    m34 = 0.0f;  // cold
                } else {
                    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t80, 0);
                    f64 v62 = At<f64>(G_71013BF2E0, 0);
                    v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                    f32 t111 = t91 * vgetq_lane_f32(t110, 0);
                    m34 = t111;
                }
                f32 v63 = self->mUnk110;
                if (!(v63 == m29)) {
                    u32 v64 = (u32)self->mUnkA8;
                    self->mUnk3D8 = 0x3;
                    self->mUnk110 = m29;
                    self->mUnk114 = m31;
                    self->mUnk118 = m34;
                    Fn_memcpy((u8*)self + 0x78, t71, 0x30);
                    if (!(v64 != 0)) {
                        self->mUnkA8 = 0x1;
                    }
                } else {
                    f32 v65 = self->mUnk114;
                    if (!(v65 == m31)) {
                        u32 v66 = (u32)self->mUnkA8;
                        self->mUnk3D8 = 0x3;
                        self->mUnk110 = m29;
                        self->mUnk114 = m31;
                        self->mUnk118 = m34;
                        Fn_memcpy((u8*)self + 0x78, t71, 0x30);
                        if (!(v66 != 0)) {
                            self->mUnkA8 = 0x1;
                        }
                    } else {
                        f32 v67 = self->mUnk118;
                        if (!(v67 == m34)) {
                            u32 v68 = (u32)self->mUnkA8;
                            self->mUnk3D8 = 0x3;
                            self->mUnk110 = m29;
                            self->mUnk114 = m31;
                            self->mUnk118 = m34;
                            Fn_memcpy((u8*)self + 0x78, t71, 0x30);
                            if (!(v68 != 0)) {
                                self->mUnkA8 = 0x1;
                            }
                        }
                    }
                }
            }
            u32 v69 = self->mUnk3D8;
            u32 v70 = (u32)At<u8>((void*)v1, 0x58);
            u32 t112 = (u32)((v69 == 0x5u) ? 1 : 0);
            if (!(v70 == t112)) {
                At<u8>((void*)v1, 0x58) = (u8)t112;
                u32 v71 = (u32)At<u8>((void*)v1, 0x42);
                u32 t113 = (u32)(v71 | 0x4u);
                At<u8>((void*)v1, 0x42) = (u8)t113;
            }
            u64 v72 = self->mUnk00;
            f64 v73 = At<f64>(self, 0x354);
            f64 v74 = self->mUnk360;
            u32 v75 = self->mUnk35C;
            u32 v76 = self->mUnk368;
            At<u64>(loc0, 0x0) = __builtin_bit_cast(u64, v74);
            At<u64>(loc0, 0x8) = 0x0;
            At<u64>(loc0, 0x10) = __builtin_bit_cast(u64, v73);
            At<u64>(loc0, 0x18) = 0x0;
            u64 v77 = At<u64>((void*)v72, 0xB0);
            u64 r6 = ((u64 (*)(void*, f64, f64, f32, f32, f32, f32, f32, f32))v77)(self, v74, v73, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 t114 = (u64)((u64)v75 | 0x3F80000000000000ull);
            u64 v78 = At<u64>((void*)r6, 0x20);
            u64 v79 = At<u64>((void*)r6, 0x28);
            f64 t115 = __builtin_bit_cast(f64, t114);
            u64 t116 = (u64)((u64)v76 | 0x3F80000000000000ull);
            u64 v80 = At<u64>(loc0, 0x0);
            u64 v81 = At<u64>(loc0, 0x8);
            u64 v82 = At<u64>(loc0, 0x10);
            u64 v83 = At<u64>(loc0, 0x18);
            v4f t117 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83)))), 1));
            f64 t118 = __builtin_bit_cast(f64, t116);
            v4f t119 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81)))), 1));
            u64 v84 = At<u64>((void*)r6, 0x0);
            u64 v85 = At<u64>((void*)r6, 0x8);
            u64 v86 = At<u64>((void*)r6, 0x10);
            u64 v87 = At<u64>((void*)r6, 0x18);
            v4f t120 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))));
            v4f t121 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
            v4f t122 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))));
            v4f t123 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t119);
            v4f t124 = vminq_f32(t122, t123);
            v4f t125 = vmaxq_f32(t122, t123);
            v4f t126 = vextq_f32(t124, t124, 2);
            v4f t127 = vcombine_f32(vget_low_f32(vaddq_f32(t126, t124)), vdup_n_f32(0));
            v4f t128 = vextq_f32(t125, t125, 2);
            v4f t129 = vcombine_f32(vget_low_f32(vaddq_f32(t128, t125)), vdup_n_f32(0));
            v4f t130 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
            v4f t131 = vcombine_f32(vpadd_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vpadd_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
            v4f t133 = vminq_f32(t121, t130);
            v4f t134 = vmaxq_f32(t121, t130);
            v4f t135 = vextq_f32(t133, t133, 2);
            v4f t136 = vcombine_f32(vget_low_f32(vaddq_f32(t135, t133)), vdup_n_f32(0));
            v4f t137 = vextq_f32(t134, t134, 2);
            v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t134)), vdup_n_f32(0));
            v4f t139 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))));
            v4f t140 = vcombine_f32(vpadd_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
            v4f t141 = vminq_f32(t120, t139);
            v4f t142 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
            v4f t143 = vmaxq_f32(t120, t139);
            v4f t144 = vextq_f32(t141, t141, 2);
            v4f t145 = vcombine_f32(vget_low_f32(vaddq_f32(t144, t141)), vdup_n_f32(0));
            v4f t146 = vextq_f32(t143, t143, 2);
            v4f t147 = vcombine_f32(vget_low_f32(vaddq_f32(t146, t143)), vdup_n_f32(0));
            f32 v88 = At<f32>(self, 0x388);
            v4f t148 = vcombine_f32(vpadd_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
            f32 t149 = __builtin_fabsf(v88 - vgetq_lane_f32(t131, 0));
            v4f t150 = vcombine_f32(vpadd_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
            if (!(t149 <= 1.1920928955078125e-07f)) {
                u64 v89 = At<u64>(self, 0x3A8);
                u64 v90 = self->mUnk3B0;
                v4f t151 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                v4f t152 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                u64 v91 = At<u64>(self, 0x3B8);
                u64 v92 = self->mUnk3C0;
                self->mUnk390 = vgetq_lane_f32(t148, 0);
                self->mUnk39C = vgetq_lane_f32(t150, 0);
                u64 v93 = self->mUnk3C8;
                u64 v94 = self->mUnk3D0;
                self->mUnk3DE = 0x0;
                At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t151), 0);
                v4f t153 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t152), 0);
                v4f t154 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                u32 v95 = (u32)At<u8>((void*)v1, 0x42);
                v4f t155 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
                u32 t156 = (u32)(v95 | 0x8u);
                v4f t157 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
                At<u8>((void*)v1, 0x42) = (u8)t156;
                v4f t158 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))));
                v4f t159 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))));
                v4f t160 = vminq_f32(t153, t154);
                v4f t161 = vmaxq_f32(t153, t154);
                v4f t162 = vminq_f32(t155, t157);
                v4f t163 = vmaxq_f32(t155, t157);
                v4f t164 = vminq_f32(t158, t159);
                v4f t165 = vmaxq_f32(t158, t159);
                v4f t166 = vextq_f32(t160, t160, 2);
                v4f t167 = vcombine_f32(vget_low_f32(vaddq_f32(t166, t160)), vdup_n_f32(0));
                v4f t168 = vextq_f32(t161, t161, 2);
                v4f t169 = vcombine_f32(vget_low_f32(vaddq_f32(t168, t161)), vdup_n_f32(0));
                v4f t170 = vextq_f32(t162, t162, 2);
                v4f t171 = vcombine_f32(vpadd_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                v4f t172 = vcombine_f32(vget_low_f32(vaddq_f32(t170, t162)), vdup_n_f32(0));
                v4f t173 = vextq_f32(t163, t163, 2);
                v4f t174 = vcombine_f32(vpadd_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
                v4f t175 = vcombine_f32(vget_low_f32(vaddq_f32(t173, t163)), vdup_n_f32(0));
                v4f t176 = vextq_f32(t164, t164, 2);
                v4f t177 = vcombine_f32(vpadd_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
                v4f t178 = vcombine_f32(vget_low_f32(vaddq_f32(t176, t164)), vdup_n_f32(0));
                v4f t179 = vextq_f32(t165, t165, 2);
                v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
                v4f t181 = vcombine_f32(vget_low_f32(vaddq_f32(t179, t165)), vdup_n_f32(0));
                v4f t182 = vcombine_f32(vzip1_f32(vget_low_f32(t171), vget_low_f32(t177)), vdup_n_f32(0));
                v4f t183 = vcombine_f32(vpadd_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                v4f t184 = vcombine_f32(vzip1_f32(vget_low_f32(t174), vget_low_f32(t180)), vdup_n_f32(0));
                At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t182), 0);
                v4f t185 = vcombine_f32(vpadd_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
                At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t183, 0);
                At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t184), 0);
                At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t185, 0);
            } else {
                f32 v96 = At<f32>(self, 0x38C);
                f32 t186 = __builtin_fabsf(v96 - vgetq_lane_f32(t140, 0));
                if (!(t186 <= 1.1920928955078125e-07f)) {
                    u64 v97 = At<u64>(self, 0x3A8);
                    u64 v98 = self->mUnk3B0;
                    v4f t187 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                    v4f t188 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                    u64 v99 = At<u64>(self, 0x3B8);
                    u64 v100 = self->mUnk3C0;
                    self->mUnk390 = vgetq_lane_f32(t148, 0);
                    self->mUnk39C = vgetq_lane_f32(t150, 0);
                    u64 v101 = self->mUnk3C8;
                    u64 v102 = self->mUnk3D0;
                    self->mUnk3DE = 0x0;
                    At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t187), 0);
                    v4f t189 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))));
                    At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t188), 0);
                    v4f t190 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))));
                    u32 v103 = (u32)At<u8>((void*)v1, 0x42);
                    v4f t191 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))));
                    u32 t192 = (u32)(v103 | 0x8u);
                    v4f t193 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))));
                    At<u8>((void*)v1, 0x42) = (u8)t192;
                    v4f t194 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))));
                    v4f t195 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))));
                    v4f t196 = vminq_f32(t189, t190);
                    v4f t197 = vmaxq_f32(t189, t190);
                    v4f t198 = vminq_f32(t191, t193);
                    v4f t199 = vmaxq_f32(t191, t193);
                    v4f t200 = vminq_f32(t194, t195);
                    v4f t201 = vmaxq_f32(t194, t195);
                    v4f t202 = vextq_f32(t196, t196, 2);
                    v4f t203 = vcombine_f32(vget_low_f32(vaddq_f32(t202, t196)), vdup_n_f32(0));
                    v4f t204 = vextq_f32(t197, t197, 2);
                    v4f t205 = vcombine_f32(vget_low_f32(vaddq_f32(t204, t197)), vdup_n_f32(0));
                    v4f t206 = vextq_f32(t198, t198, 2);
                    v4f t207 = vcombine_f32(vpadd_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
                    v4f t208 = vcombine_f32(vget_low_f32(vaddq_f32(t206, t198)), vdup_n_f32(0));
                    v4f t209 = vextq_f32(t199, t199, 2);
                    v4f t210 = vcombine_f32(vpadd_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
                    v4f t211 = vcombine_f32(vget_low_f32(vaddq_f32(t209, t199)), vdup_n_f32(0));
                    v4f t212 = vextq_f32(t200, t200, 2);
                    v4f t213 = vcombine_f32(vpadd_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                    v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t212, t200)), vdup_n_f32(0));
                    v4f t215 = vextq_f32(t201, t201, 2);
                    v4f t216 = vcombine_f32(vpadd_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
                    v4f t217 = vcombine_f32(vget_low_f32(vaddq_f32(t215, t201)), vdup_n_f32(0));
                    v4f t218 = vcombine_f32(vzip1_f32(vget_low_f32(t207), vget_low_f32(t213)), vdup_n_f32(0));
                    v4f t219 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
                    v4f t220 = vcombine_f32(vzip1_f32(vget_low_f32(t210), vget_low_f32(t216)), vdup_n_f32(0));
                    At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t218), 0);
                    v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
                    At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t219, 0);
                    At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t220), 0);
                    At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t221, 0);
                } else {
                    f32 v104 = self->mUnk390;
                    f32 t222 = __builtin_fabsf(v104 - vgetq_lane_f32(t148, 0));
                    if (!(t222 <= 1.1920928955078125e-07f)) {
                        u64 v105 = At<u64>(self, 0x3A8);
                        u64 v106 = self->mUnk3B0;
                        v4f t223 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t224 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                        u64 v107 = At<u64>(self, 0x3B8);
                        u64 v108 = self->mUnk3C0;
                        self->mUnk390 = vgetq_lane_f32(t148, 0);
                        self->mUnk39C = vgetq_lane_f32(t150, 0);
                        u64 v109 = self->mUnk3C8;
                        u64 v110 = self->mUnk3D0;
                        self->mUnk3DE = 0x0;
                        At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t223), 0);
                        v4f t225 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))));
                        At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t224), 0);
                        v4f t226 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))));
                        u32 v111 = (u32)At<u8>((void*)v1, 0x42);
                        v4f t227 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
                        u32 t228 = (u32)(v111 | 0x8u);
                        v4f t229 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
                        At<u8>((void*)v1, 0x42) = (u8)t228;
                        v4f t230 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))));
                        v4f t231 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))));
                        v4f t232 = vminq_f32(t225, t226);
                        v4f t233 = vmaxq_f32(t225, t226);
                        v4f t234 = vminq_f32(t227, t229);
                        v4f t235 = vmaxq_f32(t227, t229);
                        v4f t236 = vminq_f32(t230, t231);
                        v4f t237 = vmaxq_f32(t230, t231);
                        v4f t238 = vextq_f32(t232, t232, 2);
                        v4f t239 = vcombine_f32(vget_low_f32(vaddq_f32(t238, t232)), vdup_n_f32(0));
                        v4f t240 = vextq_f32(t233, t233, 2);
                        v4f t241 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t233)), vdup_n_f32(0));
                        v4f t242 = vextq_f32(t234, t234, 2);
                        v4f t243 = vcombine_f32(vpadd_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                        v4f t244 = vcombine_f32(vget_low_f32(vaddq_f32(t242, t234)), vdup_n_f32(0));
                        v4f t245 = vextq_f32(t235, t235, 2);
                        v4f t246 = vcombine_f32(vpadd_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
                        v4f t247 = vcombine_f32(vget_low_f32(vaddq_f32(t245, t235)), vdup_n_f32(0));
                        v4f t248 = vextq_f32(t236, t236, 2);
                        v4f t249 = vcombine_f32(vpadd_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));
                        v4f t250 = vcombine_f32(vget_low_f32(vaddq_f32(t248, t236)), vdup_n_f32(0));
                        v4f t251 = vextq_f32(t237, t237, 2);
                        v4f t252 = vcombine_f32(vpadd_f32(vget_low_f32(t247), vget_low_f32(t247)), vdup_n_f32(0));
                        v4f t253 = vcombine_f32(vget_low_f32(vaddq_f32(t251, t237)), vdup_n_f32(0));
                        v4f t254 = vcombine_f32(vzip1_f32(vget_low_f32(t243), vget_low_f32(t249)), vdup_n_f32(0));
                        v4f t255 = vcombine_f32(vpadd_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
                        v4f t256 = vcombine_f32(vzip1_f32(vget_low_f32(t246), vget_low_f32(t252)), vdup_n_f32(0));
                        At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t254), 0);
                        v4f t257 = vcombine_f32(vpadd_f32(vget_low_f32(t253), vget_low_f32(t253)), vdup_n_f32(0));
                        At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t255, 0);
                        At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t256), 0);
                        At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t257, 0);
                    } else {
                        f32 v112 = At<f32>(self, 0x394);
                        f32 t258 = __builtin_fabsf(v112 - vgetq_lane_f32(t132, 0));
                        if (!(t258 <= 1.1920928955078125e-07f)) {
                            u64 v113 = At<u64>(self, 0x3A8);
                            u64 v114 = self->mUnk3B0;
                            v4f t259 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                            v4f t260 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                            u64 v115 = At<u64>(self, 0x3B8);
                            u64 v116 = self->mUnk3C0;
                            self->mUnk390 = vgetq_lane_f32(t148, 0);
                            self->mUnk39C = vgetq_lane_f32(t150, 0);
                            u64 v117 = self->mUnk3C8;
                            u64 v118 = self->mUnk3D0;
                            self->mUnk3DE = 0x0;
                            At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t259), 0);
                            v4f t261 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
                            At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t260), 0);
                            v4f t262 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
                            u32 v119 = (u32)At<u8>((void*)v1, 0x42);
                            v4f t263 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))));
                            u32 t264 = (u32)(v119 | 0x8u);
                            v4f t265 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))));
                            At<u8>((void*)v1, 0x42) = (u8)t264;
                            v4f t266 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))));
                            v4f t267 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))));
                            v4f t268 = vminq_f32(t261, t262);
                            v4f t269 = vmaxq_f32(t261, t262);
                            v4f t270 = vminq_f32(t263, t265);
                            v4f t271 = vmaxq_f32(t263, t265);
                            v4f t272 = vminq_f32(t266, t267);
                            v4f t273 = vmaxq_f32(t266, t267);
                            v4f t274 = vextq_f32(t268, t268, 2);
                            v4f t275 = vcombine_f32(vget_low_f32(vaddq_f32(t274, t268)), vdup_n_f32(0));
                            v4f t276 = vextq_f32(t269, t269, 2);
                            v4f t277 = vcombine_f32(vget_low_f32(vaddq_f32(t276, t269)), vdup_n_f32(0));
                            v4f t278 = vextq_f32(t270, t270, 2);
                            v4f t279 = vcombine_f32(vpadd_f32(vget_low_f32(t275), vget_low_f32(t275)), vdup_n_f32(0));
                            v4f t280 = vcombine_f32(vget_low_f32(vaddq_f32(t278, t270)), vdup_n_f32(0));
                            v4f t281 = vextq_f32(t271, t271, 2);
                            v4f t282 = vcombine_f32(vpadd_f32(vget_low_f32(t277), vget_low_f32(t277)), vdup_n_f32(0));
                            v4f t283 = vcombine_f32(vget_low_f32(vaddq_f32(t281, t271)), vdup_n_f32(0));
                            v4f t284 = vextq_f32(t272, t272, 2);
                            v4f t285 = vcombine_f32(vpadd_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
                            v4f t286 = vcombine_f32(vget_low_f32(vaddq_f32(t284, t272)), vdup_n_f32(0));
                            v4f t287 = vextq_f32(t273, t273, 2);
                            v4f t288 = vcombine_f32(vpadd_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
                            v4f t289 = vcombine_f32(vget_low_f32(vaddq_f32(t287, t273)), vdup_n_f32(0));
                            v4f t290 = vcombine_f32(vzip1_f32(vget_low_f32(t279), vget_low_f32(t285)), vdup_n_f32(0));
                            v4f t291 = vcombine_f32(vpadd_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
                            v4f t292 = vcombine_f32(vzip1_f32(vget_low_f32(t282), vget_low_f32(t288)), vdup_n_f32(0));
                            At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t290), 0);
                            v4f t293 = vcombine_f32(vpadd_f32(vget_low_f32(t289), vget_low_f32(t289)), vdup_n_f32(0));
                            At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t291, 0);
                            At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t292), 0);
                            At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t293, 0);
                        } else {
                            f32 v120 = At<f32>(self, 0x398);
                            f32 t294 = __builtin_fabsf(v120 - vgetq_lane_f32(t142, 0));
                            if (!(t294 <= 1.1920928955078125e-07f)) {
                                u64 v121 = At<u64>(self, 0x3A8);
                                u64 v122 = self->mUnk3B0;
                                v4f t295 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                                v4f t296 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                                u64 v123 = At<u64>(self, 0x3B8);
                                u64 v124 = self->mUnk3C0;
                                self->mUnk390 = vgetq_lane_f32(t148, 0);
                                self->mUnk39C = vgetq_lane_f32(t150, 0);
                                u64 v125 = self->mUnk3C8;
                                u64 v126 = self->mUnk3D0;
                                self->mUnk3DE = 0x0;
                                At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t295), 0);
                                v4f t297 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))));
                                At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t296), 0);
                                v4f t298 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))));
                                u32 v127 = (u32)At<u8>((void*)v1, 0x42);
                                v4f t299 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v123), vcreate_u64(v124))));
                                u32 t300 = (u32)(v127 | 0x8u);
                                v4f t301 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v123), vcreate_u64(v124))));
                                At<u8>((void*)v1, 0x42) = (u8)t300;
                                v4f t302 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126))));
                                v4f t303 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126))));
                                v4f t304 = vminq_f32(t297, t298);
                                v4f t305 = vmaxq_f32(t297, t298);
                                v4f t306 = vminq_f32(t299, t301);
                                v4f t307 = vmaxq_f32(t299, t301);
                                v4f t308 = vminq_f32(t302, t303);
                                v4f t309 = vmaxq_f32(t302, t303);
                                v4f t310 = vextq_f32(t304, t304, 2);
                                v4f t311 = vcombine_f32(vget_low_f32(vaddq_f32(t310, t304)), vdup_n_f32(0));
                                v4f t312 = vextq_f32(t305, t305, 2);
                                v4f t313 = vcombine_f32(vget_low_f32(vaddq_f32(t312, t305)), vdup_n_f32(0));
                                v4f t314 = vextq_f32(t306, t306, 2);
                                v4f t315 = vcombine_f32(vpadd_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
                                v4f t316 = vcombine_f32(vget_low_f32(vaddq_f32(t314, t306)), vdup_n_f32(0));
                                v4f t317 = vextq_f32(t307, t307, 2);
                                v4f t318 = vcombine_f32(vpadd_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
                                v4f t319 = vcombine_f32(vget_low_f32(vaddq_f32(t317, t307)), vdup_n_f32(0));
                                v4f t320 = vextq_f32(t308, t308, 2);
                                v4f t321 = vcombine_f32(vpadd_f32(vget_low_f32(t316), vget_low_f32(t316)), vdup_n_f32(0));
                                v4f t322 = vcombine_f32(vget_low_f32(vaddq_f32(t320, t308)), vdup_n_f32(0));
                                v4f t323 = vextq_f32(t309, t309, 2);
                                v4f t324 = vcombine_f32(vpadd_f32(vget_low_f32(t319), vget_low_f32(t319)), vdup_n_f32(0));
                                v4f t325 = vcombine_f32(vget_low_f32(vaddq_f32(t323, t309)), vdup_n_f32(0));
                                v4f t326 = vcombine_f32(vzip1_f32(vget_low_f32(t315), vget_low_f32(t321)), vdup_n_f32(0));
                                v4f t327 = vcombine_f32(vpadd_f32(vget_low_f32(t322), vget_low_f32(t322)), vdup_n_f32(0));
                                v4f t328 = vcombine_f32(vzip1_f32(vget_low_f32(t318), vget_low_f32(t324)), vdup_n_f32(0));
                                At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t326), 0);
                                v4f t329 = vcombine_f32(vpadd_f32(vget_low_f32(t325), vget_low_f32(t325)), vdup_n_f32(0));
                                At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t327, 0);
                                At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t328), 0);
                                At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t329, 0);
                            } else {
                                f32 v128 = self->mUnk39C;
                                f32 t330 = __builtin_fabsf(v128 - vgetq_lane_f32(t150, 0));
                                if (!(t330 <= 1.1920928955078125e-07f)) {
                                    u64 v129 = At<u64>(self, 0x3A8);
                                    u64 v130 = self->mUnk3B0;
                                    v4f t331 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                                    v4f t332 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                                    u64 v131 = At<u64>(self, 0x3B8);
                                    u64 v132 = self->mUnk3C0;
                                    self->mUnk390 = vgetq_lane_f32(t148, 0);
                                    self->mUnk39C = vgetq_lane_f32(t150, 0);
                                    u64 v133 = self->mUnk3C8;
                                    u64 v134 = self->mUnk3D0;
                                    self->mUnk3DE = 0x0;
                                    At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t331), 0);
                                    v4f t333 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))));
                                    At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t332), 0);
                                    v4f t334 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))));
                                    u32 v135 = (u32)At<u8>((void*)v1, 0x42);
                                    v4f t335 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))));
                                    u32 t336 = (u32)(v135 | 0x8u);
                                    v4f t337 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))));
                                    At<u8>((void*)v1, 0x42) = (u8)t336;
                                    v4f t338 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
                                    v4f t339 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
                                    v4f t340 = vminq_f32(t333, t334);
                                    v4f t341 = vmaxq_f32(t333, t334);
                                    v4f t342 = vminq_f32(t335, t337);
                                    v4f t343 = vmaxq_f32(t335, t337);
                                    v4f t344 = vminq_f32(t338, t339);
                                    v4f t345 = vmaxq_f32(t338, t339);
                                    v4f t346 = vextq_f32(t340, t340, 2);
                                    v4f t347 = vcombine_f32(vget_low_f32(vaddq_f32(t346, t340)), vdup_n_f32(0));
                                    v4f t348 = vextq_f32(t341, t341, 2);
                                    v4f t349 = vcombine_f32(vget_low_f32(vaddq_f32(t348, t341)), vdup_n_f32(0));
                                    v4f t350 = vextq_f32(t342, t342, 2);
                                    v4f t351 = vcombine_f32(vpadd_f32(vget_low_f32(t347), vget_low_f32(t347)), vdup_n_f32(0));
                                    v4f t352 = vcombine_f32(vget_low_f32(vaddq_f32(t350, t342)), vdup_n_f32(0));
                                    v4f t353 = vextq_f32(t343, t343, 2);
                                    v4f t354 = vcombine_f32(vpadd_f32(vget_low_f32(t349), vget_low_f32(t349)), vdup_n_f32(0));
                                    v4f t355 = vcombine_f32(vget_low_f32(vaddq_f32(t353, t343)), vdup_n_f32(0));
                                    v4f t356 = vextq_f32(t344, t344, 2);
                                    v4f t357 = vcombine_f32(vpadd_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
                                    v4f t358 = vcombine_f32(vget_low_f32(vaddq_f32(t356, t344)), vdup_n_f32(0));
                                    v4f t359 = vextq_f32(t345, t345, 2);
                                    v4f t360 = vcombine_f32(vpadd_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
                                    v4f t361 = vcombine_f32(vget_low_f32(vaddq_f32(t359, t345)), vdup_n_f32(0));
                                    v4f t362 = vcombine_f32(vzip1_f32(vget_low_f32(t351), vget_low_f32(t357)), vdup_n_f32(0));
                                    v4f t363 = vcombine_f32(vpadd_f32(vget_low_f32(t358), vget_low_f32(t358)), vdup_n_f32(0));
                                    v4f t364 = vcombine_f32(vzip1_f32(vget_low_f32(t354), vget_low_f32(t360)), vdup_n_f32(0));
                                    At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t362), 0);
                                    v4f t365 = vcombine_f32(vpadd_f32(vget_low_f32(t361), vget_low_f32(t361)), vdup_n_f32(0));
                                    At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t363, 0);
                                    At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t364), 0);
                                    At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t365, 0);
                                } else {
                                    u32 v136 = (u32)self->mUnk3DE;
                                    if (!(v136 == 0)) {
                                        u64 v137 = At<u64>(self, 0x3A8);
                                        u64 v138 = self->mUnk3B0;
                                        v4f t366 = vcombine_f32(vzip1_f32(vget_low_f32(t131), vget_low_f32(t140)), vdup_n_f32(0));
                                        v4f t367 = vcombine_f32(vzip1_f32(vget_low_f32(t132), vget_low_f32(t142)), vdup_n_f32(0));
                                        u64 v139 = At<u64>(self, 0x3B8);
                                        u64 v140 = self->mUnk3C0;
                                        self->mUnk390 = vgetq_lane_f32(t148, 0);
                                        self->mUnk39C = vgetq_lane_f32(t150, 0);
                                        u64 v141 = self->mUnk3C8;
                                        u64 v142 = self->mUnk3D0;
                                        self->mUnk3DE = 0x0;
                                        At<f64>(self, 0x388) = vgetq_lane_f64(vreinterpretq_f64_f32(t366), 0);
                                        v4f t368 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))));
                                        At<f64>(self, 0x394) = vgetq_lane_f64(vreinterpretq_f64_f32(t367), 0);
                                        v4f t369 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))));
                                        u32 v143 = (u32)At<u8>((void*)v1, 0x42);
                                        v4f t370 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))));
                                        u32 t371 = (u32)(v143 | 0x8u);
                                        v4f t372 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))));
                                        At<u8>((void*)v1, 0x42) = (u8)t371;
                                        v4f t373 = vmulq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))));
                                        v4f t374 = vmulq_f32(t119, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))));
                                        v4f t375 = vminq_f32(t368, t369);
                                        v4f t376 = vmaxq_f32(t368, t369);
                                        v4f t377 = vminq_f32(t370, t372);
                                        v4f t378 = vmaxq_f32(t370, t372);
                                        v4f t379 = vminq_f32(t373, t374);
                                        v4f t380 = vmaxq_f32(t373, t374);
                                        v4f t381 = vextq_f32(t375, t375, 2);
                                        v4f t382 = vcombine_f32(vget_low_f32(vaddq_f32(t381, t375)), vdup_n_f32(0));
                                        v4f t383 = vextq_f32(t376, t376, 2);
                                        v4f t384 = vcombine_f32(vget_low_f32(vaddq_f32(t383, t376)), vdup_n_f32(0));
                                        v4f t385 = vextq_f32(t377, t377, 2);
                                        v4f t386 = vcombine_f32(vpadd_f32(vget_low_f32(t382), vget_low_f32(t382)), vdup_n_f32(0));
                                        v4f t387 = vcombine_f32(vget_low_f32(vaddq_f32(t385, t377)), vdup_n_f32(0));
                                        v4f t388 = vextq_f32(t378, t378, 2);
                                        v4f t389 = vcombine_f32(vpadd_f32(vget_low_f32(t384), vget_low_f32(t384)), vdup_n_f32(0));
                                        v4f t390 = vcombine_f32(vget_low_f32(vaddq_f32(t388, t378)), vdup_n_f32(0));
                                        v4f t391 = vextq_f32(t379, t379, 2);
                                        v4f t392 = vcombine_f32(vpadd_f32(vget_low_f32(t387), vget_low_f32(t387)), vdup_n_f32(0));
                                        v4f t393 = vcombine_f32(vget_low_f32(vaddq_f32(t391, t379)), vdup_n_f32(0));
                                        v4f t394 = vextq_f32(t380, t380, 2);
                                        v4f t395 = vcombine_f32(vpadd_f32(vget_low_f32(t390), vget_low_f32(t390)), vdup_n_f32(0));
                                        v4f t396 = vcombine_f32(vget_low_f32(vaddq_f32(t394, t380)), vdup_n_f32(0));
                                        v4f t397 = vcombine_f32(vzip1_f32(vget_low_f32(t386), vget_low_f32(t392)), vdup_n_f32(0));
                                        v4f t398 = vcombine_f32(vpadd_f32(vget_low_f32(t393), vget_low_f32(t393)), vdup_n_f32(0));
                                        v4f t399 = vcombine_f32(vzip1_f32(vget_low_f32(t389), vget_low_f32(t395)), vdup_n_f32(0));
                                        At<f64>((void*)v1, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t397), 0);
                                        v4f t400 = vcombine_f32(vpadd_f32(vget_low_f32(t396), vget_low_f32(t396)), vdup_n_f32(0));
                                        At<f32>((void*)v1, 0x64) = vgetq_lane_f32(t398, 0);
                                        At<f64>((void*)v1, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t399), 0);
                                        At<f32>((void*)v1, 0x70) = vgetq_lane_f32(t400, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v144 = (u32)self->mUnk30;
            u32 t401 = (u32)((v144 == 0x13u) ? 1 : 0);
            self->mUnk3DF = (u8)t401;
            if (!(v144 != 0x13u)) {
                u64 v145 = self->mUnk3E0;
                if (!(v145 != 0)) {
                    new ((loc20 + 0x0)) Result(Fn_7100169B38());
                    u64 v146 = self->mUnk3E0;
                    u64 v147 = At<u64>(loc20, 0x0);
                    u64 v148 = (u64)Got_7101822E08;
                    if (!(v146 == v147)) {
                        u64 v149 = self->mUnk3E8;
                        u32 m140;
                        u32 t403 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m140 = t403;
                        if ((s32)m140 <= (s32)0x0u) {
                            u64 v150 = self->mUnk3E8;  // cold
                            u64 v151 = At<u64>((void*)v150, 0x0);  // cold
                            u64 v152 = At<u64>((void*)v151, 0x8);  // cold
                            ((void (*)(u64))v152)(v150);  // cold
                        }
                        u64 v153 = At<u64>(loc20, 0x0);
                        u64 v154 = At<u64>(loc20, 0x8);
                        self->mUnk3E0 = v153;
                        self->mUnk3E8 = v154;
                        At<u64>(loc20, 0x0) = 0x0;
                        At<u64>(loc20, 0x8) = v148;
                        __atomic_add_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v155 = At<u64>(loc20, 0x8);
                    u32 m146;
                    u32 t411 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m146 = t411;
                    if ((s32)m146 <= (s32)0x0u) {
                        u64 v156 = At<u64>(loc20, 0x8);  // cold
                        u64 v157 = At<u64>((void*)v156, 0x0);  // cold
                        u64 v158 = At<u64>((void*)v157, 0x8);  // cold
                        ((void (*)(u64))v158)(v156);  // cold
                    }
                    new ((loc20 + 0x0)) Result(Fn_7100169B38());
                    u64 v159 = self->mUnk3F8;
                    u64 v160 = At<u64>(loc20, 0x0);
                    if (!(v159 == v160)) {
                        u64 v161 = self->mUnk400;
                        u32 m148;
                        u32 t415 = __atomic_sub_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m148 = t415;
                        if ((s32)m148 <= (s32)0x0u) {
                            u64 v162 = self->mUnk400;  // cold
                            u64 v163 = At<u64>((void*)v162, 0x0);  // cold
                            u64 v164 = At<u64>((void*)v163, 0x8);  // cold
                            ((void (*)(u64))v164)(v162);  // cold
                        }
                        u64 v165 = At<u64>(loc20, 0x0);
                        u64 v166 = At<u64>(loc20, 0x8);
                        self->mUnk3F8 = v165;
                        self->mUnk400 = v166;
                        At<u64>(loc20, 0x0) = 0x0;
                        At<u64>(loc20, 0x8) = v148;
                        __atomic_add_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v167 = At<u64>(loc20, 0x8);
                    u32 m154;
                    u32 t423 = __atomic_sub_fetch((u32*)((u8*)v167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m154 = t423;
                    if (!((s32)m154 > (s32)0x0u)) {
                        u64 v168 = At<u64>(loc20, 0x8);
                        u64 v169 = At<u64>((void*)v168, 0x0);
                        u64 v170 = At<u64>((void*)v169, 0x8);
                        ((void (*)(u64))v170)(v168);
                    }
                }
            }
        }
    }
}
