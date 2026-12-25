// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71013C3794[] __asm__("g_71013C3794");
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
extern u8 G_71013C4574[] __asm__("g_71013C4574") __attribute__((aligned(4)));
extern u8 G_71013C457C[] __asm__("g_71013C457C") __attribute__((aligned(4)));
extern u8 G_71013C4584[] __asm__("g_71013C4584") __attribute__((aligned(4)));
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_7101822FD0 __asm__("g_7101822FD0");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101831758[] __asm__("g_7101831758");
void Fn_71000E76A0(void*, void*, void*, u64, void*, u64, void*, u32, u32) __asm__("Fn_71000E76A0");
void Fn_710011235C(void*, void*, u32, u32, u64) __asm__("Fn_710011235C");
u64 Fn_71001898A0() __asm__("Fn_71001898A0");
u64 Fn_7100B84EE4(void*, u64, void*, u32) __asm__("Fn_7100B84EE4");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjFD6AD8 {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0xB8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x10];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
};

u64 InitFD6AD8(ObjFD6AD8* self, u8* a1, u64 a2, u8* a3);

// 0x7100FD6AD8
u64 InitFD6AD8(ObjFD6AD8* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc10[0x7F0];
    u64 v0 = self->mUnk170;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(a1, 0x108);
        u64 v2 = self->mUnk58;
        u64 v3 = self->mUnk60;
        u64 v4 = self->mUnk68;
        u64 v5 = self->mUnk70;
        u64 v6 = self->mUnk78;
        u64 v7 = self->mUnk80;
        f32 v8 = At<f32>((void*)v1, 0x20);
        f32 v9 = At<f32>((void*)v1, 0x24);
        f32 v10 = At<f32>((void*)v1, 0x30);
        f32 v11 = At<f32>((void*)v1, 0x34);
        f32 t0 = -(v10 * v11);
        f32 v12 = At<f32>((void*)v1, 0x40);
        f32 v13 = At<f32>((void*)v1, 0x44);
        f32 t1 = __builtin_elementwise_fma(-(v9), v8, t0);
        f32 v14 = At<f32>((void*)v1, 0x18);
        f32 v15 = At<f32>((void*)v1, 0x1C);
        f32 t2 = -(v12);
        f32 v16 = At<f32>((void*)v1, 0x28);
        f32 v17 = At<f32>((void*)v1, 0x2C);
        f32 t3 = v17 * v11;
        f32 v18 = At<f32>((void*)v1, 0x38);
        f32 v19 = At<f32>((void*)v1, 0x3C);
        f32 t4 = __builtin_elementwise_fma(v9, v15, t3);
        v4f t5 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
        v4f t6 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0);
        f32 t7 = -(v8);
        f32 t8 = -(v16 * v11);
        At<u64>((void*)v0, 0x70) = 0x0;
        At<u64>((void*)v0, 0x78) = 0x3F80000000000000;
        f32 t9 = __builtin_elementwise_fma(-(v13), v19, -(t4));
        v4f t10 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0);
        v4f t11 = vfmsq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0);
        v4f t12 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0);
        f32 t13 = __builtin_elementwise_fma(-(v13), t2, -(t1));
        f32 t14 = __builtin_elementwise_fma(-(v9), v14, t8);
        f32 t15 = -(v14);
        v4f t16 = vfmsq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0);
        v4f t17 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0);
        f32 t18 = -(v18);
        v4f t19 = vfmsq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0);
        f32 t20 = __builtin_elementwise_fma(-(v13), t18, -(t14));
        v4f t21 = vfmsq_laneq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0);
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t25 = vaddq_f32(t23, t16);
        v4f t26 = vaddq_f32(t22, t21);
        f32 t27 = -(vgetq_lane_f32(t26, 0));
        v4f t28 = vaddq_f32(t24, t12);
        f32 t29 = -(vgetq_lane_f32(t28, 0));
        f32 t30 = vgetq_lane_f32(t28, 1);
        f32 t31 = vgetq_lane_f32(t26, 0) * vgetq_lane_f32(t28, 3);
        f32 t32 = vgetq_lane_f32(t28, 2);
        f32 t33 = t27 * vgetq_lane_f32(t28, 1);
        f32 t34 = vgetq_lane_f32(t25, 2);
        f32 t35 = vgetq_lane_f32(t26, 0) * vgetq_lane_f32(t28, 2);
        f32 t36 = vgetq_lane_f32(t26, 1);
        f32 t37 = t27 * vgetq_lane_f32(t25, 1);
        f32 t38 = vgetq_lane_f32(t25, 1);
        f32 t39 = __builtin_elementwise_fma(vgetq_lane_f32(t25, 0), vgetq_lane_f32(t26, 1), t37);
        f32 t40 = vgetq_lane_f32(t28, 3);
        f32 t41 = t29 * vgetq_lane_f32(t25, 2);
        f32 t42 = __builtin_elementwise_fma(vgetq_lane_f32(t25, 0), vgetq_lane_f32(t28, 2), t41);
        f32 t43 = t29 * vgetq_lane_f32(t26, 2);
        f32 t44 = -(t36);
        f32 t45 = t31 * vgetq_lane_f32(t25, 1);
        f32 t46 = t36 * vgetq_lane_f32(t28, 3);
        f32 t47 = __builtin_elementwise_fma(t33, vgetq_lane_f32(t25, 3), t45);
        f32 t48 = -(t36 * vgetq_lane_f32(t28, 0));
        f32 t49 = -(t30);
        f32 t50 = -(t32);
        f32 t51 = t44 * vgetq_lane_f32(t28, 2);
        f32 t52 = -(vgetq_lane_f32(t26, 0) * t40);
        f32 t53 = t44 * vgetq_lane_f32(t25, 2);
        f32 t54 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t26, 2), t53);
        f32 t55 = t46 * vgetq_lane_f32(t25, 2);
        f32 t56 = __builtin_elementwise_fma(t30, vgetq_lane_f32(t26, 0), t48);
        f32 t57 = t49 * vgetq_lane_f32(t25, 0);
        f32 t58 = t50 * vgetq_lane_f32(t25, 1);
        f32 t59 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t28, 1), t58);
        f32 t60 = t49 * vgetq_lane_f32(t26, 3);
        f32 t61 = t42 * vgetq_lane_f32(t26, 1);
        f32 t62 = __builtin_elementwise_fma(t51, vgetq_lane_f32(t25, 3), t55);
        f32 t63 = t30 * vgetq_lane_f32(t26, 2);
        f32 t64 = t52 * vgetq_lane_f32(t25, 2);
        f32 t65 = __builtin_elementwise_fma(t35, vgetq_lane_f32(t25, 3), t64);
        f32 t66 = vgetq_lane_f32(t28, 0) * vgetq_lane_f32(t26, 1);
        f32 t67 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t28, 0), t57);
        f32 t68 = __builtin_elementwise_fma(t43, vgetq_lane_f32(t25, 3), t65);
        f32 t69 = vgetq_lane_f32(t28, 0) * vgetq_lane_f32(t26, 3);
        f32 t70 = __builtin_elementwise_fma(t63, vgetq_lane_f32(t25, 3), t62);
        f32 t71 = __builtin_elementwise_fma(t66, vgetq_lane_f32(t25, 3), t47);
        f32 t72 = vgetq_lane_f32(t26, 2);
        f32 t73 = -(vgetq_lane_f32(t25, 0));
        f32 t74 = __builtin_elementwise_fma(t59, vgetq_lane_f32(t26, 0), t61);
        f32 t75 = t73 * vgetq_lane_f32(t26, 1);
        f32 t76 = __builtin_elementwise_fma(t60, vgetq_lane_f32(t25, 2), t70);
        f32 t77 = __builtin_elementwise_fma(-t69, vgetq_lane_f32(t25, 1), t71);
        f32 t78 = __builtin_elementwise_fma(t69, vgetq_lane_f32(t25, 2), t68);
        f32 t79 = -(t38);
        f32 t80 = __builtin_elementwise_fma(t67, vgetq_lane_f32(t26, 2), t74);
        f32 t81 = t79 * vgetq_lane_f32(t26, 2);
        f32 t82 = __builtin_elementwise_fma(t75, vgetq_lane_f32(t28, 3), t77);
        f32 t83 = vgetq_lane_f32(t25, 0) * vgetq_lane_f32(t26, 3);
        f32 t84 = __builtin_elementwise_fma(t81, vgetq_lane_f32(t28, 3), t76);
        f32 t85 = -(vgetq_lane_f32(t26, 0) * t32);
        f32 t86 = __builtin_elementwise_fma(t83, vgetq_lane_f32(t28, 1), t82);
        f32 t87 = 1.0f / t80;
        f32 t88 = vgetq_lane_f32(t25, 0) * vgetq_lane_f32(t26, 2);
        f32 t89 = -(vgetq_lane_f32(t25, 0) * t72);
        f32 t90 = -(t30 * t72);
        f32 t91 = __builtin_elementwise_fma(vgetq_lane_f32(t28, 0), vgetq_lane_f32(t26, 2), t85);
        f32 t92 = __builtin_elementwise_fma(t88, vgetq_lane_f32(t28, 3), t78);
        f32 t93 = t38 * vgetq_lane_f32(t26, 3);
        f32 t94 = __builtin_elementwise_fma(t32, vgetq_lane_f32(t26, 1), t90);
        f32 t95 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t26, 0), t89);
        f32 t96 = __builtin_elementwise_fma(-t83, vgetq_lane_f32(t28, 2), t92);
        f32 t97 = __builtin_elementwise_fma(t93, vgetq_lane_f32(t28, 2), t84);
        f32 t98 = t59 * t87;
        f32 t99 = t95 * t87;
        f32 t100 = t91 * t87;
        f32 t101 = t87 * t86;
        f32 t102 = t87 * t96;
        f32 t103 = t54 * t87;
        f32 t104 = t94 * t87;
        f32 t105 = t87 * t97;
        f32 t106 = t42 * t87;
        At<f32>((void*)v0, 0x40) = t98;
        At<f32>((void*)v0, 0x44) = t103;
        f32 t107 = t39 * t87;
        At<f32>((void*)v0, 0x58) = t100;
        At<f32>((void*)v0, 0x5C) = t102;
        At<f32>((void*)v0, 0x48) = t104;
        At<f32>((void*)v0, 0x4C) = t105;
        f32 t108 = t67 * t87;
        At<f32>((void*)v0, 0x50) = t106;
        At<f32>((void*)v0, 0x54) = t99;
        At<f32>((void*)v0, 0x60) = t108;
        At<f32>((void*)v0, 0x64) = t107;
        f32 t109 = t56 * t87;
        At<f32>((void*)v0, 0x68) = t109;
        At<f32>((void*)v0, 0x6C) = t101;
    }
    u64 v20 = At<u64>(a3, 0x18);
    u32 m9;
    if (v20 == 0) {
        m9 = 0xFFFFFFFE;
    } else {
        u32 v21 = At<u32>((void*)v20, 0x0);
        m9 = v21;
    }
    u8 t110 = __atomic_load_n((u8*)(G_7101831758 + 0x20), __ATOMIC_ACQUIRE);
    u64 m20;
    if ((((u32)t110 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101831758 + 0x20);  // cold
        u64 m14;  // cold
        if ((u32)r0 == 0) {  // cold
            m14 = r0;  // cold
        } else {
            u64 v22 = G_7101822FD0;  // warm 1
            Fn_710011235C(G_7101831758, G_71013C3794, 0x1, 0x0, v22);  // warm 1
            u64 r2 = Fn___cxa_guard_release(G_7101831758 + 0x20);  // warm 1
            m14 = r2;  // warm 1
        }
        m20 = m14;  // warm 2
    } else {
        m20 = (u64)(u64)self;
    }
    u64 m314;
    if ((((u32)(m9 + 0x3u) < m9) && (u32)(m9 + 0x3u) != 0)) {
        u64 v23 = At<u64>(a3, 0x368);
        u64 v24 = At<u64>(a3, 0x360);
        __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 m83;
        if (v24 == 0) {
            m83 = m20;
        } else {
            u64 v25 = self->mUnk150;
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            u64 r3 = ((u64 (*)(u64))v27)(v25);
            u64 m74;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m74 = r3;
            } else {
                u64 v28 = self->mUnk168;
                u64 v29 = At<u64>((void*)v28, 0x10);
                if (!(v29 == v24)) {
                    u64 v30 = At<u64>((void*)v28, 0x18);
                    u32 m25;
                    u32 t116 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m25 = t116;
                    if ((s32)m25 <= (s32)0x0u) {
                        u64 v31 = At<u64>((void*)v28, 0x18);  // warm 3
                        u64 v32 = At<u64>((void*)v31, 0x0);  // warm 3
                        u64 v33 = At<u64>((void*)v32, 0x8);  // warm 3
                        ((void (*)(u64))v33)(v31);  // warm 3
                    }
                    At<u64>((void*)v28, 0x10) = v24;
                    At<u64>((void*)v28, 0x18) = v23;
                    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                At<u64>(loc10, 0x44) = 0x0;
                At<u16>(loc10, 0x65) = 0xFFFF;
                At<u16>(loc10, 0xD0) = 0xFF0F;
                u64 v34 = G_71013C2D30;
                u64 v35 = G_71013C2D38;
                At<u16>(loc10, 0x34) = 0x2;
                At<u64>(loc10, 0x4C) = 0x0;
                At<u64>(loc10, 0x54) = 0x0;
                At<u64>(loc10, 0x5C) = 0x0;
                At<u8>(loc10, 0x64) = 0x0;
                At<u8>(loc10, 0x67) = 0x0;
                At<u32>(loc10, 0xD4) = 0x0;
                At<u32>(loc10, 0x118) = 0x1;
                At<u64>(loc10, 0x11C) = v34;
                u32 v36 = G_7101825398;
                At<u64>(loc10, 0x124) = v35;
                At<u64>(loc10, 0x12C) = 0x3F800000;
                At<u32>(loc10, 0x134) = v36;
                u32 v37 = G_710182EFB0;
                At<u32>(loc10, 0x138) = v37;
                At<u64>(loc10, 0x13C) = 0x3F80000000000000;
                At<u64>(loc10, 0x38) = 0x400000001;
                u64 v38 = G_71018238A0;
                At<u32>(loc10, 0x40) = 0x0;
                u64 v39 = At<u64>((void*)v38, 0x0);
                u64 v40 = At<u64>((void*)v38, 0x8);
                At<u64>(loc10, 0x8C) = v39;
                At<u64>(loc10, 0x94) = v40;
                At<u32>(loc10, 0x30) = 0x9;
                At<u32>(loc10, 0x9C) = 0xFFFFFFFF;
                At<u64>(loc10, 0x68) = 0x1FFFFFFFF;
                At<u64>(loc10, 0x70) = 0x2;
                At<u64>(loc10, 0x78) = 0x700000006;
                At<u64>(loc10, 0x80) = 0x100000000;
                At<u32>(loc10, 0x88) = 0x7;
                Fn_RenderDrawContext_ApplyStates(a2, (loc10 + 0x30));
                At<u32>(loc10, 0x590) = 0xFFFFFFFE;
                Fn_memset((loc10 + 0x598), 0x0, 0x1F8);
                u64 v41 = self->mUnk150;
                if (!(v41 == 0)) {
                    u64 v42 = At<u64>((void*)v41, 0x8);
                    u64 v43 = At<u64>((void*)v41, 0x10);
                    At<u64>(loc10, 0x598) = v42;
                    At<u64>(loc10, 0x5A0) = v43;
                    u32 v44 = At<u32>((void*)v41, 0x18);
                    u32 v45 = At<u32>((void*)v41, 0x1C);
                    At<u32>(loc10, 0x5A8) = v44;
                    At<u32>(loc10, 0x590) = v45;
                    u64 v46 = At<u64>((void*)v41, 0x8);
                    u64 v47 = At<u64>((void*)v41, 0x10);
                    At<u64>(loc10, 0x6F0) = v41;
                    At<u16>(loc10, 0x5AC) = 0x1;
                    At<u64>(loc10, 0x5B0) = v46;
                    At<u64>(loc10, 0x5B8) = v47;
                }
                u64 v48 = At<u64>(a3, 0x20);
                u64 v49 = At<u64>(G_71013C457C, 0);
                u64 v50 = At<u64>(G_71013C4584, 0);
                At<u64>(loc10, 0x548) = 0x400000000;
                u64 v51 = At<u64>(G_71013C456C, 0);
                u64 v52 = At<u64>(G_71013C4574, 0);
                At<u64>(loc10, 0x550) = v49;
                At<u64>(loc10, 0x558) = v50;
                At<u64>(loc10, 0x560) = v51;
                At<u64>(loc10, 0x568) = v52;
                At<u64>(loc10, 0x570) = v49;
                At<u64>(loc10, 0x578) = v50;
                At<u64>(loc10, 0x580) = v51;
                At<u64>(loc10, 0x588) = v52;
                At<u32>(loc10, 0x0) = 0x0;
                At<u32>(loc10, 0x28) = 0xFFFFFFFF;
                Fn_71000E76A0((loc10 + 0x30), a3, (loc10 + 0x590), v48, (loc10 + 0x548), 0x0, (loc10 + 0x0), 0x1, 0x0);
                u64 r8 = Fn_7100B84EE4((u8*)self + 0x50, a2, (loc10 + 0x30), 0x0);
                u64 v53 = self->mUnk168;
                u64 v54 = G_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v55 = At<u64>((void*)v53, 0x10);
                u64 m57;
                if (v55 == 0) {
                    m57 = r8;
                } else {
                    u64 v56 = At<u64>((void*)v53, 0x18);
                    u32 m44;
                    u32 t128 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m44 = t128;
                    u64 m49;
                    if ((s32)m44 <= (s32)0x0u) {
                        u64 v57 = At<u64>((void*)v53, 0x18);  // warm 4
                        u64 v58 = At<u64>((void*)v57, 0x0);  // warm 4
                        u64 v59 = At<u64>((void*)v58, 0x8);  // warm 4
                        u64 r9 = ((u64 (*)(u64))v59)(v57);  // warm 4
                        m49 = r9;  // warm 4
                    } else {
                        m49 = r8;
                    }
                    At<u64>((void*)v53, 0x10) = 0x0;
                    At<u64>((void*)v53, 0x18) = v54;
                    __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m57 = m49;
                }
                u32 m63;
                u32 t136 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m63 = t136;
                u64 m68;
                if ((s32)m63 <= (s32)0x0u) {
                    u64 v60 = At<u64>((void*)v54, 0x0);  // warm 5
                    u64 v61 = At<u64>((void*)v60, 0x8);  // warm 5
                    u64 r10 = ((u64 (*)(u64))v61)(v54);  // warm 5
                    m68 = r10;  // warm 5
                } else {
                    m68 = m57;
                }
                m74 = m68;
            }
            m83 = m74;
        }
        u32 m88;
        u32 t140 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m88 = t140;
        u64 m94;
        if ((s32)m88 <= (s32)0x0u) {
            u64 v62 = At<u64>((void*)v23, 0x0);  // warm 6
            u64 v63 = At<u64>((void*)v62, 0x8);  // warm 6
            u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v63)(v23, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 6
            m94 = r11;  // warm 6
        } else {
            m94 = m83;
        }
        m314 = m94;
    } else {
        u64 v64 = At<u64>(G_7101831758, 0x8);
        u64 v65 = At<u64>(G_7101831758, 0);
        u64 r12 = Fn_71001898A0();
        u64 t143 = (u64)(r12 + ((u64)(u32)m9 << 4));
        u64 v66 = At<u64>((void*)t143, 0x4);
        u64 m303;
        if (v65 == v66) {
            u64 v67 = At<u64>((void*)t143, 0xC);  // warm 7
            u64 m218;  // warm 7
            if (v64 != v67) {  // warm 7
                u64 v68 = At<u64>(a3, 0x368);  // warm 7
                u64 v69 = At<u64>(a3, 0x360);  // warm 7
                __atomic_add_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 7
                u64 m157;  // warm 7
                if (v69 == 0) {  // warm 7
                    m157 = r12;  // warm 7
                } else {
                    u64 v70 = self->mUnk150;  // warm 8
                    u64 v71 = At<u64>((void*)v70, 0x0);  // warm 8
                    u64 v72 = At<u64>((void*)v71, 0x10);  // warm 8
                    u64 r13 = ((u64 (*)(u64))v72)(v70);  // warm 8
                    u64 m148;  // warm 8
                    if ((((u32)r13 >> 0) & 1) == 0) {  // warm 8
                        m148 = r13;  // warm 8
                    } else {
                        u64 v73 = self->mUnk168;  // warm 9
                        u64 v74 = At<u64>((void*)v73, 0x10);  // warm 9
                        if (!(v74 == v69)) {  // warm 9
                            u64 v75 = At<u64>((void*)v73, 0x18);  // warm 9
                            u32 m99;  // warm 9
                            u32 t149 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
                            m99 = t149;  // warm 9
                            if ((s32)m99 <= (s32)0x0u) {  // warm 9
                                u64 v76 = At<u64>((void*)v73, 0x18);  // warm 9
                                u64 v77 = At<u64>((void*)v76, 0x0);  // warm 9
                                u64 v78 = At<u64>((void*)v77, 0x8);  // warm 9
                                ((void (*)(u64))v78)(v76);  // warm 9
                            }
                            At<u64>((void*)v73, 0x10) = v69;  // warm 10
                            At<u64>((void*)v73, 0x18) = v68;  // warm 10
                            __atomic_add_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                        }
                        At<u64>(loc10, 0x44) = 0x0;  // warm 11
                        At<u16>(loc10, 0x65) = 0xFFFF;  // warm 11
                        At<u16>(loc10, 0xD0) = 0xFF0F;  // warm 11
                        u64 v79 = G_71013C2D30;  // warm 11
                        u64 v80 = G_71013C2D38;  // warm 11
                        At<u16>(loc10, 0x34) = 0x2;  // warm 11
                        At<u64>(loc10, 0x4C) = 0x0;  // warm 11
                        At<u64>(loc10, 0x54) = 0x0;  // warm 11
                        At<u64>(loc10, 0x5C) = 0x0;  // warm 11
                        At<u8>(loc10, 0x64) = 0x0;  // warm 11
                        At<u8>(loc10, 0x67) = 0x0;  // warm 11
                        At<u32>(loc10, 0xD4) = 0x0;  // warm 11
                        At<u32>(loc10, 0x118) = 0x1;  // warm 11
                        At<u64>(loc10, 0x11C) = v79;  // warm 11
                        u32 v81 = G_7101825398;  // warm 11
                        At<u64>(loc10, 0x124) = v80;  // warm 11
                        At<u64>(loc10, 0x12C) = 0x3F800000;  // warm 11
                        At<u32>(loc10, 0x134) = v81;  // warm 11
                        u32 v82 = G_710182EFB0;  // warm 11
                        At<u32>(loc10, 0x138) = v82;  // warm 11
                        At<u64>(loc10, 0x13C) = 0x3F80000000000000;  // warm 11
                        At<u64>(loc10, 0x38) = 0x400000001;  // warm 11
                        u64 v83 = G_71018238A0;  // warm 11
                        At<u32>(loc10, 0x40) = 0x0;  // warm 11
                        u64 v84 = At<u64>((void*)v83, 0x0);  // warm 11
                        u64 v85 = At<u64>((void*)v83, 0x8);  // warm 11
                        At<u64>(loc10, 0x8C) = v84;  // warm 11
                        At<u64>(loc10, 0x94) = v85;  // warm 11
                        At<u32>(loc10, 0x30) = 0x9;  // warm 11
                        At<u32>(loc10, 0x9C) = 0xFFFFFFFF;  // warm 11
                        At<u64>(loc10, 0x68) = 0x1FFFFFFFF;  // warm 11
                        At<u64>(loc10, 0x70) = 0x2;  // warm 11
                        At<u64>(loc10, 0x78) = 0x700000006;  // warm 11
                        At<u64>(loc10, 0x80) = 0x100000000;  // warm 11
                        At<u32>(loc10, 0x88) = 0x7;  // warm 11
                        Fn_RenderDrawContext_ApplyStates(a2, (loc10 + 0x30));  // warm 11
                        At<u32>(loc10, 0x590) = 0xFFFFFFFE;  // warm 11
                        Fn_memset((loc10 + 0x598), 0x0, 0x1F8);  // warm 11
                        u64 v86 = self->mUnk150;  // warm 11
                        if (!(v86 == 0)) {  // warm 11
                            u64 v87 = At<u64>((void*)v86, 0x8);  // warm 11
                            u64 v88 = At<u64>((void*)v86, 0x10);  // warm 11
                            At<u64>(loc10, 0x598) = v87;  // warm 11
                            At<u64>(loc10, 0x5A0) = v88;  // warm 11
                            u32 v89 = At<u32>((void*)v86, 0x18);  // warm 11
                            u32 v90 = At<u32>((void*)v86, 0x1C);  // warm 11
                            At<u32>(loc10, 0x5A8) = v89;  // warm 11
                            At<u32>(loc10, 0x590) = v90;  // warm 11
                            u64 v91 = At<u64>((void*)v86, 0x8);  // warm 11
                            u64 v92 = At<u64>((void*)v86, 0x10);  // warm 11
                            At<u64>(loc10, 0x6F0) = v86;  // warm 11
                            At<u16>(loc10, 0x5AC) = 0x1;  // warm 11
                            At<u64>(loc10, 0x5B0) = v91;  // warm 11
                            At<u64>(loc10, 0x5B8) = v92;  // warm 11
                        }
                        u64 v93 = At<u64>(a3, 0x20);  // warm 12
                        u64 v94 = At<u64>(G_71013C457C, 0);  // warm 12
                        u64 v95 = At<u64>(G_71013C4584, 0);  // warm 12
                        At<u64>(loc10, 0x548) = 0x400000000;  // warm 12
                        u64 v96 = At<u64>(G_71013C456C, 0);  // warm 12
                        u64 v97 = At<u64>(G_71013C4574, 0);  // warm 12
                        At<u64>(loc10, 0x550) = v94;  // warm 12
                        At<u64>(loc10, 0x558) = v95;  // warm 12
                        At<u64>(loc10, 0x560) = v96;  // warm 12
                        At<u64>(loc10, 0x568) = v97;  // warm 12
                        At<u64>(loc10, 0x570) = v94;  // warm 12
                        At<u64>(loc10, 0x578) = v95;  // warm 12
                        At<u64>(loc10, 0x580) = v96;  // warm 12
                        At<u64>(loc10, 0x588) = v97;  // warm 12
                        At<u32>(loc10, 0x0) = 0x0;  // warm 12
                        At<u32>(loc10, 0x28) = 0xFFFFFFFF;  // warm 12
                        Fn_71000E76A0((loc10 + 0x30), a3, (loc10 + 0x590), v93, (loc10 + 0x548), 0x0, (loc10 + 0x0), 0x1, 0x0);  // warm 12
                        u64 r18 = Fn_7100B84EE4((u8*)self + 0x50, a2, (loc10 + 0x30), 0x0);  // warm 12
                        u64 v98 = self->mUnk168;  // warm 12
                        u64 v99 = G_7101822E08;  // warm 12
                        __atomic_add_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                        u64 v100 = At<u64>((void*)v98, 0x10);  // warm 12
                        u64 m131;  // warm 12
                        if (v100 == 0) {  // warm 12
                            m131 = r18;  // warm 12
                        } else {
                            u64 v101 = At<u64>((void*)v98, 0x18);  // warm 13
                            u32 m118;  // warm 13
                            u32 t161 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 13
                            m118 = t161;  // warm 13
                            u64 m123;  // warm 13
                            if ((s32)m118 <= (s32)0x0u) {  // warm 13
                                u64 v102 = At<u64>((void*)v98, 0x18);  // warm 13
                                u64 v103 = At<u64>((void*)v102, 0x0);  // warm 13
                                u64 v104 = At<u64>((void*)v103, 0x8);  // warm 13
                                u64 r19 = ((u64 (*)(u64))v104)(v102);  // warm 13
                                m123 = r19;  // warm 13
                            } else {
                                m123 = r18;  // warm 14
                            }
                            At<u64>((void*)v98, 0x10) = 0x0;  // warm 15
                            At<u64>((void*)v98, 0x18) = v99;  // warm 15
                            __atomic_add_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 15
                            m131 = m123;  // warm 15
                        }
                        u32 m137;  // warm 16
                        u32 t169 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                        m137 = t169;  // warm 16
                        u64 m142;  // warm 16
                        if ((s32)m137 <= (s32)0x0u) {  // warm 16
                            u64 v105 = At<u64>((void*)v99, 0x0);  // warm 16
                            u64 v106 = At<u64>((void*)v105, 0x8);  // warm 16
                            u64 r20 = ((u64 (*)(u64))v106)(v99);  // warm 16
                            m142 = r20;  // warm 16
                        } else {
                            m142 = m131;  // warm 17
                        }
                        m148 = m142;  // warm 18
                    }
                    m157 = m148;  // warm 19
                }
                u32 m162;  // warm 20
                u32 t173 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 20
                m162 = t173;  // warm 20
                u64 m168;  // warm 20
                if ((s32)m162 <= (s32)0x0u) {  // warm 20
                    u64 v107 = At<u64>((void*)v68, 0x0);  // warm 20
                    u64 v108 = At<u64>((void*)v107, 0x8);  // warm 20
                    u64 r21 = ((u64 (*)(u64))v108)(v68);  // warm 20
                    m168 = r21;  // warm 20
                } else {
                    m168 = m157;  // warm 21
                }
                m218 = m168;  // warm 22
            } else {
                At<u32>(loc10, 0x590) = 0xFFFFFFFE;  // warm 23
                Fn_memset((loc10 + 0x598), 0x0, 0x1F8);  // warm 23
                u32 m203;  // warm 23
                u64 m201;  // warm 23
                u64 m204;  // warm 23
                u32 m205;  // warm 23
                u32 m202;  // warm 23
                if (v20 == 0) {  // warm 23
                    m203 = 0xFFFFFFFE;  // warm 23
                    m201 = 0x0;  // warm 23
                    m204 = 0x0;  // warm 23
                    m205 = 0x0;  // warm 23
                    m202 = 0x0;  // warm 23
                } else {
                    u32 v109 = (u32)At<u16>((void*)v20, 0x1C);  // warm 24
                    u32 m197;  // warm 24
                    u64 m195;  // warm 24
                    u64 m198;  // warm 24
                    u32 m199;  // warm 24
                    u32 m196;  // warm 24
                    if (v109 == 0) {  // warm 24
                        u32 v110 = (u32)At<u16>((void*)v20, 0x1E);  // warm 24
                        u32 m182;  // warm 24
                        u64 m180;  // warm 24
                        u64 m183;  // warm 24
                        u32 m184;  // warm 24
                        u32 m181;  // warm 24
                        if (v110 != 0) {  // warm 24
                            u32 v111 = At<u32>((void*)v20, 0x0);  // warm 24
                            At<u32>(loc10, 0x590) = v111;  // warm 24
                            u32 v112 = At<u32>((void*)v20, 0x18);  // warm 24
                            u64 v113 = At<u64>((void*)v20, 0x8);  // warm 24
                            u64 v114 = At<u64>((void*)v20, 0x10);  // warm 24
                            At<u64>(loc10, 0x598) = v113;  // warm 24
                            At<u64>(loc10, 0x5A0) = v114;  // warm 24
                            At<u32>(loc10, 0x5A8) = v112;  // warm 24
                            u32 m172;  // warm 24
                            if (v109 == 0) {  // warm 24
                                m172 = v109;  // warm 24
                            } else {
                                u32 m170;  // warm 25
                                u64 l0 = 0x20;  // warm 25
                                u64 l1 = 0x2C;  // warm 25
                                for (;;) {  // warm 25
                                    u64 t176 = (u64)(v20 + l0);  // warm 25
                                    u64 t177 = (u64)((u64)(u64)((loc10 + 0x590)) + l0);  // warm 25
                                    u64 v115 = At<u64>((void*)t176, 0x0);  // warm 25
                                    u64 v116 = At<u64>((void*)t176, 0x8);  // warm 25
                                    At<u64>((void*)t177, 0x0) = v115;  // warm 25
                                    At<u64>((void*)t177, 0x8) = v116;  // warm 25
                                    u64 t178 = (u64)((u8*)v20) + (l1 << 3);  // warm 25
                                    u64 v117 = At<u64>((void*)t178, 0x0);  // warm 25
                                    u64 t179 = (u64)((loc10 + 0x590)) + (l1 << 3);  // warm 25
                                    At<u64>((void*)t179, 0x0) = v117;  // warm 25
                                    u32 v118 = (u32)At<u16>((void*)v20, 0x1C);  // warm 25
                                    if ((u64)((u64)l1 - 0x2B) < (u64)v118) {  // warm 25
                                        u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 25
                                        u64 nl1 = (u64)((u64)l1 + 0x1);  // warm 25
                                        l0 = nl0;  // warm 25
                                        l1 = nl1;  // warm 25
                                        continue;
                                    } else {
                                        m170 = v118;  // warm 26
                                        break;
                                    }
                                }
                                At<u16>(loc10, 0x5AC) = (u16)m170;  // warm 27
                                m172 = m170;  // warm 27
                            }
                            u32 v119 = (u32)At<u16>((void*)v20, 0x1E);  // warm 28
                            if (v119 != 0) {  // warm 28
                                u32 t180 = (u32)(0x14u - v119);  // warm 28
                                u64 l2 = (u64)t180;  // warm 28
                                for (;;) {  // warm 28
                                    u64 t181 = (u64)((u64)((u64)v20 + 0x20) + ((u64)(u32)(u32)l2 << 4));  // warm 28
                                    u64 v120 = At<u64>((void*)t181, 0x0);  // warm 28
                                    u64 v121 = At<u64>((void*)t181, 0x8);  // warm 28
                                    u64 t182 = (u64)((u64)(u64)((loc10 + 0x5B0)) + ((u64)(u32)(u32)l2 << 4));  // warm 28
                                    At<u64>((void*)t182, 0x0) = v120;  // warm 28
                                    At<u64>((void*)t182, 0x8) = v121;  // warm 28
                                    u64 t183 = (u64)((u8*)v20 + 0x160) + ((u64)(u32)(u32)l2 << 3);  // warm 28
                                    u64 v122 = At<u64>((void*)t183, 0x0);  // warm 28
                                    u64 t184 = (u64)((loc10 + 0x6F0)) + ((u64)(u32)(u32)l2 << 3);  // warm 28
                                    At<u64>((void*)t184, 0x0) = v122;  // warm 28
                                    u32 t185 = (u32)((u32)l2 + 0x1u);  // warm 28
                                    if (t185 != 0x14u) {  // warm 28
                                        l2 = (u64)t185;  // warm 28
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v123 = (u32)At<u16>((void*)v20, 0x1E);  // warm 29
                                At<u16>(loc10, 0x5AE) = (u16)v123;  // warm 29
                            }
                            m182 = v111;  // warm 30
                            m180 = v113;  // warm 30
                            m183 = v114;  // warm 30
                            m184 = v112;  // warm 30
                            m181 = m172;  // warm 30
                        } else {
                            m182 = 0xFFFFFFFE;  // warm 31
                            m180 = 0x0;  // warm 31
                            m183 = 0x0;  // warm 31
                            m184 = 0x0;  // warm 31
                            m181 = 0x0;  // warm 31
                        }
                        m197 = m182;  // warm 32
                        m195 = m180;  // warm 32
                        m198 = m183;  // warm 32
                        m199 = m184;  // warm 32
                        m196 = m181;  // warm 32
                    } else {
                        u32 v124 = At<u32>((void*)v20, 0x0);  // warm 33
                        At<u32>(loc10, 0x590) = v124;  // warm 33
                        u32 v125 = At<u32>((void*)v20, 0x18);  // warm 33
                        u64 v126 = At<u64>((void*)v20, 0x8);  // warm 33
                        u64 v127 = At<u64>((void*)v20, 0x10);  // warm 33
                        At<u64>(loc10, 0x598) = v126;  // warm 33
                        At<u64>(loc10, 0x5A0) = v127;  // warm 33
                        At<u32>(loc10, 0x5A8) = v125;  // warm 33
                        u32 m187;  // warm 33
                        if (v109 == 0) {  // warm 33
                            m187 = v109;  // warm 33
                        } else {
                            u32 m185;  // warm 34
                            u64 l3 = 0x20;  // warm 34
                            u64 l4 = 0x2C;  // warm 34
                            for (;;) {  // warm 34
                                u64 t186 = (u64)(v20 + l3);  // warm 34
                                u64 t187 = (u64)((u64)(u64)((loc10 + 0x590)) + l3);  // warm 34
                                u64 v128 = At<u64>((void*)t186, 0x0);  // warm 34
                                u64 v129 = At<u64>((void*)t186, 0x8);  // warm 34
                                At<u64>((void*)t187, 0x0) = v128;  // warm 34
                                At<u64>((void*)t187, 0x8) = v129;  // warm 34
                                u64 t188 = (u64)((u8*)v20) + (l4 << 3);  // warm 34
                                u64 v130 = At<u64>((void*)t188, 0x0);  // warm 34
                                u64 t189 = (u64)((loc10 + 0x590)) + (l4 << 3);  // warm 34
                                At<u64>((void*)t189, 0x0) = v130;  // warm 34
                                u32 v131 = (u32)At<u16>((void*)v20, 0x1C);  // warm 34
                                if ((u64)((u64)l4 - 0x2B) < (u64)v131) {  // warm 34
                                    u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 34
                                    u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 34
                                    l3 = nl3;  // warm 34
                                    l4 = nl4;  // warm 34
                                    continue;
                                } else {
                                    m185 = v131;  // warm 35
                                    break;
                                }
                            }
                            At<u16>(loc10, 0x5AC) = (u16)m185;  // warm 36
                            m187 = m185;  // warm 36
                        }
                        u32 v132 = (u32)At<u16>((void*)v20, 0x1E);  // warm 37
                        if (v132 != 0) {  // warm 37
                            u32 t190 = (u32)(0x14u - v132);  // warm 37
                            u64 l5 = (u64)t190;  // warm 37
                            for (;;) {  // warm 37
                                u64 t191 = (u64)((u64)((u64)v20 + 0x20) + ((u64)(u32)(u32)l5 << 4));  // warm 37
                                u64 v133 = At<u64>((void*)t191, 0x0);  // warm 37
                                u64 v134 = At<u64>((void*)t191, 0x8);  // warm 37
                                u64 t192 = (u64)((u64)(u64)((loc10 + 0x5B0)) + ((u64)(u32)(u32)l5 << 4));  // warm 37
                                At<u64>((void*)t192, 0x0) = v133;  // warm 37
                                At<u64>((void*)t192, 0x8) = v134;  // warm 37
                                u64 t193 = (u64)((u8*)v20 + 0x160) + ((u64)(u32)(u32)l5 << 3);  // warm 37
                                u64 v135 = At<u64>((void*)t193, 0x0);  // warm 37
                                u64 t194 = (u64)((loc10 + 0x6F0)) + ((u64)(u32)(u32)l5 << 3);  // warm 37
                                At<u64>((void*)t194, 0x0) = v135;  // warm 37
                                u32 t195 = (u32)((u32)l5 + 0x1u);  // warm 37
                                if (t195 != 0x14u) {  // warm 37
                                    l5 = (u64)t195;  // warm 37
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v136 = (u32)At<u16>((void*)v20, 0x1E);  // warm 38
                            At<u16>(loc10, 0x5AE) = (u16)v136;  // warm 38
                        }
                        m197 = v124;  // warm 39
                        m195 = v126;  // warm 39
                        m198 = v127;  // warm 39
                        m199 = v125;  // warm 39
                        m196 = m187;  // warm 39
                    }
                    m203 = m197;  // warm 40
                    m201 = m195;  // warm 40
                    m204 = m198;  // warm 40
                    m205 = m199;  // warm 40
                    m202 = m196;  // warm 40
                }
                u64 v137 = self->mUnk140;  // warm 41
                u32 m209;  // warm 41
                u64 m207;  // warm 41
                u64 m210;  // warm 41
                u32 m211;  // warm 41
                u32 m208;  // warm 41
                if (v137 == 0) {  // warm 41
                    m209 = m203;  // warm 41
                    m207 = m201;  // warm 41
                    m210 = m204;  // warm 41
                    m211 = m205;  // warm 41
                    m208 = m202;  // warm 41
                } else {
                    u32 m206;  // warm 42
                    if ((u32)(m203 + 0x2u) != 0) {  // warm 42
                        m206 = m203;  // warm 42
                    } else {
                        u32 v138 = At<u32>((void*)v137, 0x1C);  // warm 43
                        At<u32>(loc10, 0x590) = v138;  // warm 43
                        m206 = v138;  // warm 43
                    }
                    u64 v139 = At<u64>((void*)v137, 0x8);  // warm 44
                    u64 v140 = At<u64>((void*)v137, 0x10);  // warm 44
                    u64 t196 = (u64)(m201 | v139);  // warm 44
                    u32 v141 = At<u32>((void*)v137, 0x18);  // warm 44
                    u64 t197 = (u64)(m204 | v140);  // warm 44
                    u32 t198 = (u32)(m205 | v141);  // warm 44
                    At<u64>(loc10, 0x598) = t196;  // warm 44
                    At<u64>(loc10, 0x5A0) = t197;  // warm 44
                    At<u32>(loc10, 0x5A8) = t198;  // warm 44
                    u64 t199 = (u64)((u64)(u64)((loc10 + 0x590)) + ((u64)(u32)m202 << 4));  // warm 44
                    u64 v142 = At<u64>((void*)v137, 0x8);  // warm 44
                    u64 v143 = At<u64>((void*)v137, 0x10);  // warm 44
                    At<u64>((void*)t199, 0x20) = v142;  // warm 44
                    At<u64>((void*)t199, 0x28) = v143;  // warm 44
                    u64 t200 = (u64)((u64)(u64)((loc10 + 0x590)) + ((u64)(u32)m202 << 3));  // warm 44
                    u32 t201 = (u32)(m202 + 0x1u);  // warm 44
                    At<u16>(loc10, 0x5AC) = (u16)t201;  // warm 44
                    At<u64>((void*)t200, 0x160) = v137;  // warm 44
                    m209 = m206;  // warm 44
                    m207 = t196;  // warm 44
                    m210 = t197;  // warm 44
                    m211 = t198;  // warm 44
                    m208 = t201;  // warm 44
                }
                u64 v144 = self->mUnk148;  // warm 45
                if (!(v144 == 0)) {  // warm 45
                    if (!((u32)(m209 + 0x2u) != 0)) {  // warm 45
                        u32 v145 = At<u32>((void*)v144, 0x1C);  // warm 45
                        At<u32>(loc10, 0x590) = v145;  // warm 45
                    }
                    u64 v146 = At<u64>((void*)v144, 0x8);  // warm 46
                    u64 v147 = At<u64>((void*)v144, 0x10);  // warm 46
                    u64 t202 = (u64)(m207 | v146);  // warm 46
                    u32 v148 = At<u32>((void*)v144, 0x18);  // warm 46
                    u64 t203 = (u64)(m210 | v147);  // warm 46
                    At<u64>(loc10, 0x598) = t202;  // warm 46
                    At<u64>(loc10, 0x5A0) = t203;  // warm 46
                    u32 t204 = (u32)(m211 | v148);  // warm 46
                    u64 t205 = (u64)((u64)(u64)((loc10 + 0x590)) + ((u64)(u16)m208 << 4));  // warm 46
                    At<u32>(loc10, 0x5A8) = t204;  // warm 46
                    u64 v149 = At<u64>((void*)v144, 0x8);  // warm 46
                    u64 v150 = At<u64>((void*)v144, 0x10);  // warm 46
                    At<u64>((void*)t205, 0x20) = v149;  // warm 46
                    At<u64>((void*)t205, 0x28) = v150;  // warm 46
                    u64 t206 = (u64)((u64)(u64)((loc10 + 0x590)) + ((u64)(u16)m208 << 3));  // warm 46
                    At<u64>((void*)t206, 0x160) = v144;  // warm 46
                    u32 t207 = (u32)(m208 + 0x1u);  // warm 46
                    At<u16>(loc10, 0x5AC) = (u16)t207;  // warm 46
                }
                u64 v151 = At<u64>(a3, 0x20);  // warm 47
                u64 v152 = At<u64>(G_71013C457C, 0);  // warm 47
                u64 v153 = At<u64>(G_71013C4584, 0);  // warm 47
                At<u64>(loc10, 0x548) = 0x400000000;  // warm 47
                u64 v154 = At<u64>(G_71013C456C, 0);  // warm 47
                u64 v155 = At<u64>(G_71013C4574, 0);  // warm 47
                At<u64>(loc10, 0x568) = v155;  // warm 47
                At<u64>(loc10, 0x588) = v155;  // warm 47
                At<u64>(loc10, 0x550) = v152;  // warm 47
                At<u64>(loc10, 0x558) = v153;  // warm 47
                At<u64>(loc10, 0x560) = v154;  // warm 47
                At<u64>(loc10, 0x570) = v152;  // warm 47
                At<u64>(loc10, 0x578) = v153;  // warm 47
                At<u64>(loc10, 0x580) = v154;  // warm 47
                At<u32>(loc10, 0x0) = 0x0;  // warm 47
                At<u32>(loc10, 0x28) = 0xFFFFFFFF;  // warm 47
                Fn_71000E76A0((loc10 + 0x30), a3, (loc10 + 0x590), v151, (loc10 + 0x548), 0x0, (loc10 + 0x0), 0x1, 0x0);  // warm 47
                u64 r24 = Fn_7100B84EE4((u8*)self + 0x50, a2, (loc10 + 0x30), 0x0);  // warm 47
                m218 = r24;  // warm 47
            }
            m303 = m218;  // warm 48
        } else {
            u64 v156 = At<u64>(a3, 0x368);
            u64 v157 = At<u64>(a3, 0x360);
            __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 m286;
            if (v157 == 0) {
                m286 = r12;
            } else {
                u64 v158 = self->mUnk150;
                u64 v159 = At<u64>((void*)v158, 0x0);
                u64 v160 = At<u64>((void*)v159, 0x10);
                u64 r25 = ((u64 (*)(u64))v160)(v158);
                u64 m277;
                if ((((u32)r25 >> 0) & 1) == 0) {
                    m277 = r25;
                } else {
                    u64 v161 = self->mUnk168;
                    u64 v162 = At<u64>((void*)v161, 0x10);
                    if (!(v162 == v157)) {
                        u64 v163 = At<u64>((void*)v161, 0x18);
                        u32 m228;
                        u32 t213 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m228 = t213;
                        if ((s32)m228 <= (s32)0x0u) {
                            u64 v164 = At<u64>((void*)v161, 0x18);  // warm 49
                            u64 v165 = At<u64>((void*)v164, 0x0);  // warm 49
                            u64 v166 = At<u64>((void*)v165, 0x8);  // warm 49
                            ((void (*)(u64))v166)(v164);  // warm 49
                        }
                        At<u64>((void*)v161, 0x10) = v157;
                        At<u64>((void*)v161, 0x18) = v156;
                        __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    At<u64>(loc10, 0x44) = 0x0;
                    At<u16>(loc10, 0x65) = 0xFFFF;
                    At<u16>(loc10, 0xD0) = 0xFF0F;
                    u64 v167 = G_71013C2D30;
                    u64 v168 = G_71013C2D38;
                    At<u16>(loc10, 0x34) = 0x2;
                    At<u64>(loc10, 0x4C) = 0x0;
                    At<u64>(loc10, 0x54) = 0x0;
                    At<u64>(loc10, 0x5C) = 0x0;
                    At<u8>(loc10, 0x64) = 0x0;
                    At<u8>(loc10, 0x67) = 0x0;
                    At<u32>(loc10, 0xD4) = 0x0;
                    At<u32>(loc10, 0x118) = 0x1;
                    At<u64>(loc10, 0x11C) = v167;
                    u32 v169 = G_7101825398;
                    At<u64>(loc10, 0x124) = v168;
                    At<u64>(loc10, 0x12C) = 0x3F800000;
                    At<u32>(loc10, 0x134) = v169;
                    u32 v170 = G_710182EFB0;
                    At<u32>(loc10, 0x138) = v170;
                    At<u64>(loc10, 0x13C) = 0x3F80000000000000;
                    At<u64>(loc10, 0x38) = 0x400000001;
                    u64 v171 = G_71018238A0;
                    At<u32>(loc10, 0x40) = 0x0;
                    u64 v172 = At<u64>((void*)v171, 0x0);
                    u64 v173 = At<u64>((void*)v171, 0x8);
                    At<u64>(loc10, 0x8C) = v172;
                    At<u64>(loc10, 0x94) = v173;
                    At<u32>(loc10, 0x30) = 0x9;
                    At<u32>(loc10, 0x9C) = 0xFFFFFFFF;
                    At<u64>(loc10, 0x68) = 0x1FFFFFFFF;
                    At<u64>(loc10, 0x70) = 0x2;
                    At<u64>(loc10, 0x78) = 0x700000006;
                    At<u64>(loc10, 0x80) = 0x100000000;
                    At<u32>(loc10, 0x88) = 0x7;
                    Fn_RenderDrawContext_ApplyStates(a2, (loc10 + 0x30));
                    At<u32>(loc10, 0x590) = 0xFFFFFFFE;
                    Fn_memset((loc10 + 0x598), 0x0, 0x1F8);
                    u64 v174 = self->mUnk150;
                    if (!(v174 == 0)) {
                        u64 v175 = At<u64>((void*)v174, 0x8);
                        u64 v176 = At<u64>((void*)v174, 0x10);
                        At<u64>(loc10, 0x598) = v175;
                        At<u64>(loc10, 0x5A0) = v176;
                        u32 v177 = At<u32>((void*)v174, 0x18);
                        u32 v178 = At<u32>((void*)v174, 0x1C);
                        At<u32>(loc10, 0x5A8) = v177;
                        At<u32>(loc10, 0x590) = v178;
                        u64 v179 = At<u64>((void*)v174, 0x8);
                        u64 v180 = At<u64>((void*)v174, 0x10);
                        At<u64>(loc10, 0x6F0) = v174;
                        At<u16>(loc10, 0x5AC) = 0x1;
                        At<u64>(loc10, 0x5B0) = v179;
                        At<u64>(loc10, 0x5B8) = v180;
                    }
                    u64 v181 = At<u64>(a3, 0x20);
                    u64 v182 = At<u64>(G_71013C457C, 0);
                    u64 v183 = At<u64>(G_71013C4584, 0);
                    At<u64>(loc10, 0x548) = 0x400000000;
                    u64 v184 = At<u64>(G_71013C456C, 0);
                    u64 v185 = At<u64>(G_71013C4574, 0);
                    At<u64>(loc10, 0x550) = v182;
                    At<u64>(loc10, 0x558) = v183;
                    At<u64>(loc10, 0x560) = v184;
                    At<u64>(loc10, 0x568) = v185;
                    At<u64>(loc10, 0x570) = v182;
                    At<u64>(loc10, 0x578) = v183;
                    At<u64>(loc10, 0x580) = v184;
                    At<u64>(loc10, 0x588) = v185;
                    At<u32>(loc10, 0x0) = 0x0;
                    At<u32>(loc10, 0x28) = 0xFFFFFFFF;
                    Fn_71000E76A0((loc10 + 0x30), a3, (loc10 + 0x590), v181, (loc10 + 0x548), 0x0, (loc10 + 0x0), 0x1, 0x0);
                    u64 r30 = Fn_7100B84EE4((u8*)self + 0x50, a2, (loc10 + 0x30), 0x0);
                    u64 v186 = self->mUnk168;
                    u64 v187 = G_7101822E08;
                    __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v188 = At<u64>((void*)v186, 0x10);
                    u64 m260;
                    if (v188 == 0) {
                        m260 = r30;
                    } else {
                        u64 v189 = At<u64>((void*)v186, 0x18);
                        u32 m247;
                        u32 t225 = __atomic_sub_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m247 = t225;
                        u64 m252;
                        if ((s32)m247 <= (s32)0x0u) {
                            u64 v190 = At<u64>((void*)v186, 0x18);  // warm 50
                            u64 v191 = At<u64>((void*)v190, 0x0);  // warm 50
                            u64 v192 = At<u64>((void*)v191, 0x8);  // warm 50
                            u64 r31 = ((u64 (*)(u64))v192)(v190);  // warm 50
                            m252 = r31;  // warm 50
                        } else {
                            m252 = r30;
                        }
                        At<u64>((void*)v186, 0x10) = 0x0;
                        At<u64>((void*)v186, 0x18) = v187;
                        __atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m260 = m252;
                    }
                    u32 m266;
                    u32 t233 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m266 = t233;
                    u64 m271;
                    if ((s32)m266 <= (s32)0x0u) {
                        u64 v193 = At<u64>((void*)v187, 0x0);  // warm 51
                        u64 v194 = At<u64>((void*)v193, 0x8);  // warm 51
                        u64 r32 = ((u64 (*)(u64))v194)(v187);  // warm 51
                        m271 = r32;  // warm 51
                    } else {
                        m271 = m260;
                    }
                    m277 = m271;
                }
                m286 = m277;
            }
            u32 m291;
            u32 t237 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m291 = t237;
            u64 m297;
            if ((s32)m291 <= (s32)0x0u) {
                u64 v195 = At<u64>((void*)v156, 0x0);  // warm 52
                u64 v196 = At<u64>((void*)v195, 0x8);  // warm 52
                u64 r33 = ((u64 (*)(u64))v196)(v156);  // warm 52
                m297 = r33;  // warm 52
            } else {
                m297 = m286;
            }
            m303 = m297;
        }
        m314 = m303;
    }
    return m314;
}
