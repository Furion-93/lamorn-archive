// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71018DCB88[] __asm__("g_71018DCB88") __attribute__((aligned(8)));
void Fn_710016E8CC(u64, void*, void*, void*, f32) __asm__("Fn_710016E8CC") NOCAPTURE;
Result Fn_710016EEF4(void*, u64, void*, void*, void*, u64, f32) __asm__("Fn_710016EEF4") NOCAPTURE;
void Fn_71005F8C58(u64, void*, void*) __asm__("Fn_71005F8C58") NOCAPTURE;
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj16E2D0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x13];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x13];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x27];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x58];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x24];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0xF];
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x3];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mPad118[0xC];
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    u8 mPad140[0x20];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u8 mUnk178;  // 0x178
    u8 mUnk179;  // 0x179
    u8 mUnk17A;  // 0x17A
    u8 mUnk17B;  // 0x17B
    u8 mPad17C[0x5];
    u8 mUnk181;  // 0x181
};

void Fn_710016E2D0(Obj16E2D0* self, u64 a1, u8* a2, u8* a3, f32 f0, u64 a4) __asm__("Fn_710016E2D0");

// 0x710016E2D0
void Fn_710016E2D0(Obj16E2D0* self, u64 a1, u8* a2, u8* a3, f32 f0, u64 a4) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    if (!(r0 == 0)) {
        u8 t0 = __atomic_load_n((u8*)(G_71018DCB88 + 0x8), __ATOMIC_ACQUIRE);
        if ((((u32)t0 >> 0) & 1) == 0) {
            u64 r1 = Fn___cxa_guard_acquire(G_71018DCB88 + 0x8);  // cold
            if (!((u32)r1 == 0)) {  // cold
                At<u32>(G_71018DCB88, 0) = 0x4331D3F4;  // cold
                Fn___cxa_guard_release(G_71018DCB88 + 0x8);  // cold
            }
        }
        u8 t1 = __atomic_load_n((u8*)(G_71018DCB88 + 0x18), __ATOMIC_ACQUIRE);
        if ((((u32)t1 >> 0) & 1) == 0) {
            u64 r3 = Fn___cxa_guard_acquire(G_71018DCB88 + 0x18);  // warm 1
            if (!((u32)r3 == 0)) {  // warm 1
                f32 v2 = At<f32>(G_71018DCB88, 0);  // warm 1
                f32 t2 = 1.0f / v2;  // warm 1
                At<f32>(G_71018DCB88, 0x10) = t2;  // warm 1
                Fn___cxa_guard_release(G_71018DCB88 + 0x18);  // warm 1
            }
        }
        f32 v3 = At<f32>(a3, 0x0);
        f32 v4 = At<f32>(a3, 0x4);
        f32 v5 = At<f32>(G_71018DCB88, 0);
        f32 t3 = v3 * v5;
        f32 t4 = v4 * v5;
        f32 v6 = At<f32>(a3, 0x8);
        f32 t5 = v6 * v5;
        f32 v7 = At<f32>(G_71018DCB88, 0x10);
        f32 t6 = t3 + 0.5f;
        f32 t7 = t4 + 0.5f;
        f32 t8 = t5 + 0.5f;
        f32 t9 = __builtin_floorf(t6);
        f32 t10 = __builtin_floorf(t7);
        f32 t11 = __builtin_floorf(t8);
        f32 t12 = v7 * t9;
        f32 t13 = v7 * t10;
        f32 t14 = v7 * t11;
        At<f32>(self, 0xA4) = t12;
        At<f32>(self, 0xA8) = t13;
        u32 v8 = self->mUnk130;
        At<f32>(self, 0xAC) = t14;
        f32 m69;
        if (v8 != 0x1u) {
            if (v8 != 0x2u) {  // warm 2
                if (v8 == 0x3u) {  // warm 2
                    f64 v9 = At<f64>((void*)r0, 0x28);  // warm 2
                    f64 v10 = At<f64>((void*)r0, 0x30);  // warm 2
                    f32 v11 = At<f32>(self, 0x11C);  // warm 2
                    f64 v12 = At<f64>((void*)r0, 0x120);  // warm 2
                    f64 v13 = At<f64>((void*)r0, 0x128);  // warm 2
                    f64 t15 = v10 - v13;  // warm 2
                    f64 v14 = At<f64>((void*)r0, 0x130);  // warm 2
                    u64 v15 = At<u64>(self, 0x118);  // warm 2
                    f64 t16 = v9 - v12;  // warm 2
                    f64 v16 = At<f64>((void*)r0, 0x38);  // warm 2
                    self->mUnk00 = v15;  // warm 2
                    f32 t17 = (f32)t15;  // warm 2
                    u32 v17 = At<u32>(self, 0x120);  // warm 2
                    At<u32>(self, 0x8) = v17;  // warm 2
                    u32 v18 = (u32)self->mUnk10;  // warm 2
                    f64 t18 = v16 - v14;  // warm 2
                    f32 t19 = (f32)t16;  // warm 2
                    f32 v19 = At<f32>(self, 0x118);  // warm 2
                    f32 t20 = v11 * t17;  // warm 2
                    f32 v20 = At<f32>(self, 0x120);  // warm 2
                    f32 t21 = (f32)t18;  // warm 2
                    f32 t22 = __builtin_elementwise_fma(t19, v19, t20);  // warm 2
                    f32 t23 = __builtin_elementwise_fma(t21, v20, t22);  // warm 2
                    At<f32>(self, 0xC) = t23;  // warm 2
                    if (v18 == 0) {  // warm 2
                        self->mUnk10 = 0x1;  // warm 2
                    }
                    u32 v21 = (u32)self->mUnk17B;  // warm 3
                    if (!(v21 != 0)) {  // warm 3
                        f32 v22 = self->mUnk124;  // warm 3
                        f32 v23 = At<f32>(G_71013BEF24, 0);  // warm 3
                        f32 t24 = v22 * v23;  // warm 3
                        At<f32>(frame, 0x18) = t24;  // warm 3
                        Fn_710016E8CC(a1, a2, (u8*)self + 0x118, (frame + 0x18), f0);  // warm 3
                    }
                } else {
                    self->mUnk10 = 0x0;  // warm 4
                    self->mUnk38 = 0x0;  // warm 4
                    self->mUnk24 = 0x0;  // warm 4
                }
            } else {
                f64 v24 = At<f64>((void*)r0, 0x28);  // warm 5
                f64 v25 = At<f64>((void*)r0, 0x30);  // warm 5
                f64 v26 = At<f64>((void*)r0, 0x120);  // warm 5
                f64 v27 = At<f64>((void*)r0, 0x128);  // warm 5
                u64 v28 = At<u64>(G_71013BFA88, 0);  // warm 5
                f64 t25 = v25 - v27;  // warm 5
                f64 v29 = At<f64>((void*)r0, 0x130);  // warm 5
                u32 v30 = At<u32>(G_71013BFA88, 0x8);  // warm 5
                f64 t26 = v24 - v26;  // warm 5
                f64 v31 = At<f64>((void*)r0, 0x38);  // warm 5
                At<u32>(self, 0x8) = v30;  // warm 5
                self->mUnk00 = v28;  // warm 5
                f32 t27 = (f32)t25;  // warm 5
                u32 v32 = (u32)self->mUnk10;  // warm 5
                f64 t28 = v31 - v29;  // warm 5
                f32 t29 = (f32)t26;  // warm 5
                f32 t30 = (f32)t28;  // warm 5
                f32 t31 = __builtin_elementwise_fma(t29, 0.0f, t27);  // warm 5
                f32 t32 = __builtin_elementwise_fma(t30, 0.0f, t31);  // warm 5
                At<f32>(self, 0xC) = t32;  // warm 5
                if (v32 == 0) {  // warm 5
                    self->mUnk10 = 0x1;  // warm 5
                }
                u32 v33 = (u32)self->mUnk17B;  // warm 6
                if (!(v33 != 0)) {  // warm 6
                    f32 v34 = self->mUnk124;  // warm 6
                    f32 v35 = At<f32>(G_71013BEF24, 0);  // warm 6
                    f32 t33 = v34 * v35;  // warm 6
                    At<f32>(frame, 0x18) = t33;  // warm 6
                    Fn_710016E8CC(a1, a2, G_71013BFA88, (frame + 0x18), f0);  // warm 6
                }
            }
            m69 = 0.0f;  // warm 7
        } else {
            f32 v36 = At<f32>((void*)r0, 0x40);
            f32 v37 = At<f32>((void*)r0, 0x44);
            f32 v38 = At<f32>((void*)r0, 0x48);
            f32 v39 = At<f32>((void*)r0, 0x4C);
            f32 t34 = v37 + v37;
            f32 t35 = v39 + v39;
            f32 t36 = v38 + v38;
            f32 t37 = v37 * t34;
            f32 t38 = v36 * t34;
            f32 t39 = v36 * t35;
            f32 t40 = t34 * v38;
            f32 t41 = t36 * v39;
            f32 t42 = v39 * t35;
            f32 v40 = self->mUnk12C;
            f32 t43 = 1.0f - t37;
            f32 t44 = t40 - t39;
            f32 t45 = t38 + t41;
            f32 t46 = t43 - t42;
            f32 t47 = v40 * t44;
            f32 t48 = v40 * t45;
            f32 t49 = t45 * 0.25f;
            f32 t50 = t44 * 0.25f;
            f32 t51 = v40 * t46;
            f32 t52 = t46 * 0.25f;
            f32 t53 = t12 + t47;
            f32 t54 = t14 + t48;
            f32 t55 = t14 + t49;
            f32 t56 = t12 + t50;
            f32 t57 = t13 + t51;
            f32 t58 = t13 + t52;
            At<f32>(frame, 0x8) = t55;
            At<f32>(frame, 0xC) = t53;
            At<f32>(frame, 0x10) = t57;
            At<f32>(frame, 0x14) = t54;
            At<f32>(frame, 0x0) = t56;
            At<f32>(frame, 0x4) = t58;
            u32 v41 = At<u32>(frame, 0x14);
            At<u32>(self, 0xAC) = v41;
            u64 v42 = At<u64>(frame, 0xC);
            At<u64>(self, 0xA4) = v42;
            u32 v43 = (u32)self->mUnk17A;
            f32 m54;
            if (v43 == 0) {
                f32 v44 = self->mUnk128;  // warm 8
                m54 = v44;  // warm 8
            } else {
                f32 v45 = self->mUnk10C;
                f32 t59 = v45 * v45;
                f32 v46 = self->mUnk110;
                f32 t60 = __builtin_elementwise_fma(v46, v46, t59);
                f32 v47 = self->mUnk114;
                f32 t61 = __builtin_elementwise_fma(v47, v47, t60);
                f32 m48;
                if (!(t61 > 0.0f)) {
                    m48 = 0.0f;  // warm 9
                } else {
                    v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v48 = At<f64>(G_71013BF2E0, 0);
                    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t62, 0);
                    v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                    f32 t72 = t61 * vgetq_lane_f32(t71, 0);
                    f32 t73 = t72 * 0.5f;
                    m48 = t73;
                }
                m54 = m48;
            }
            At<u64>(self, 0x6C) = 0x0;
            u32 v49 = At<u32>(G_71013CB294, 0);
            self->mUnkC4 = 0x0;
            self->mUnk100 = 0x0;
            At<u64>(self, 0xBC) = 0x0;
            self->mUnk60 = v49;
            self->mUnk64 = v49;
            self->mUnk68 = v49;
            self->mUnk108 = 0x0;
            self->mUnkEC = 0x0;
            self->mUnkFC = 0x0;
            new ((frame + 0x18)) Result(Fn_710016EEF4(self, a1, a2, (frame + 0xC), (frame + 0x0), a4, m54));
            if (!((u64)(u64)((frame + 0x18)) == (u64)(u64)self)) {
                u32 v50 = (u32)At<u8>(frame, 0x28);
                if (v50 == 0) {
                    self->mUnk10 = (u8)v50;  // warm 10
                } else {
                    u32 v51 = (u32)self->mUnk10;
                    u64 v52 = At<u64>(frame, 0x18);
                    u64 v53 = At<u64>(frame, 0x20);
                    self->mUnk00 = v52;
                    At<u64>(self, 0x8) = v53;
                    if (v51 == 0) {
                        self->mUnk10 = 0x1;  // warm 11
                    }
                }
            }
            u32 v54 = (u32)self->mUnk38;
            u64 t74 = (u64)((v54 == 0x0u) ? (u64)(u64)self : (u64)((u64)self + 0x28));
            u32 v55 = (u32)At<u8>((void*)t74, 0x10);
            u32 m63;
            if (v55 == 0) {
                m63 = v54;
            } else {
                u32 v56 = (u32)self->mUnk179;
                u32 m62;
                if (v56 != 0) {
                    u64 v57 = At<u64>(self, 0xBC);  // warm 12
                    At<u64>(frame, 0x18) = v57;  // warm 12
                    u32 v58 = self->mUnkC4;  // warm 12
                    m62 = v58;  // warm 12
                } else {
                    u64 v59 = At<u64>((void*)t74, 0x0);
                    At<u64>(frame, 0x18) = v59;
                    u32 v60 = At<u32>((void*)t74, 0x8);
                    m62 = v60;
                }
                At<u32>(frame, 0x20) = m62;
                u32 v61 = (u32)self->mUnk181;
                if (v61 != 0) {
                    self->mUnk181 = 0x0;  // warm 13
                    Fn_71005F8C58(a1, a2, (frame + 0x18));  // warm 13
                } else {
                    u32 v62 = (u32)self->mUnk17B;
                    if (!(v62 != 0)) {
                        f32 v63 = self->mUnk124;
                        f32 v64 = At<f32>(G_71013BEF24, 0);
                        f32 t75 = v63 * v64;
                        At<f32>(frame, 0x6C) = t75;
                        Fn_710016E8CC(a1, a2, (frame + 0x18), (frame + 0x6C), f0);
                    }
                }
                u32 v65 = (u32)self->mUnk38;
                m63 = v65;
            }
            u64 t76 = (u64)((m63 == 0x0u) ? 0x0ull : 0x28ull);
            u64 t77 = (u64)((m63 == 0x0u) ? (u64)(u64)self : (u64)((u64)self + 0x28));
            u32 v66 = (u32)At<u8>((void*)t77, 0x10);
            f32 m65;
            if (v66 == 0) {
                m65 = 0.0f;  // warm 14
            } else {
                f64 v67 = At<f64>((void*)r0, 0x28);
                f64 v68 = At<f64>((void*)r0, 0x30);
                u64 t78 = (u64)(self) + t76;
                f32 v69 = At<f32>((void*)t78, 0x0);
                f64 v70 = At<f64>((void*)r0, 0x120);
                f64 v71 = At<f64>((void*)r0, 0x128);
                f64 t79 = v68 - v71;
                f64 v72 = At<f64>((void*)r0, 0x130);
                f32 v73 = At<f32>((void*)t77, 0x4);
                f32 v74 = At<f32>((void*)t77, 0x8);
                f64 t80 = v67 - v70;
                f64 v75 = At<f64>((void*)r0, 0x38);
                f32 t81 = (f32)t79;
                u32 v76 = (u32)self->mUnk24;
                f64 t82 = v75 - v72;
                f32 t83 = (f32)t80;
                f32 v77 = self->mUnk12C;
                f32 t84 = t51 + t81;
                f32 t85 = (f32)t82;
                f32 t86 = t47 + t83;
                f32 t87 = t84 * v73;
                f32 v78 = At<f32>((void*)t77, 0xC);
                u64 v79 = At<u64>((void*)t77, 0x0);
                u64 v80 = At<u64>((void*)t77, 0x8);
                f32 t88 = t48 + t85;
                f32 t89 = __builtin_elementwise_fma(v69, t86, t87);
                At<u64>(self, 0x14) = v79;
                At<u64>(self, 0x1C) = v80;
                f32 t90 = __builtin_elementwise_fma(v74, t88, t89);
                f32 t91 = t90 - v78;
                f32 v81 = self->mUnk128;
                f32 t92 = v77 - t91;
                f32 t93 = -(v81);
                f32 t94 = t93 - t92;
                f32 t95 = (t94 >= 0.0f) ? t93 : t92;
                f32 t96 = t95 - v81;
                f32 t97 = (t96 >= 0.0f) ? v81 : t95;
                if (v76 == 0) {
                    self->mUnk24 = 0x1;  // warm 15
                }
                m65 = t97;
            }
            m69 = m65;
        }
        f32 v82 = self->mUnk138;
        f32 t98 = v82 * f0;
        f32 v83 = self->mUnk13C;
        u64 v84 = self->mUnk160;
        f32 t99 = v83 - t98;
        f32 t100 = v83 + t98;
        f32 t101 = (m69 < t99) ? t99 : m69;
        f32 t103 = t101;
        if (!((!(v83 < m69))))  // cold
            t103 = (f32)((t100 < m69) ? t100 : m69);  // cold
        self->mUnk13C = t103;
        if (v84 != 0) {
            f32 l0 = t103;  // warm 16
            f32 l1 = v83;  // warm 16
            f32 l2 = t101;  // warm 16
            u64 l3 = v84;  // warm 16
            for (;;) {  // warm 16
                u64 v85 = At<u64>((void*)l3, 0x18);  // warm 16
                u64 v86 = At<u64>((void*)l3, 0x20);  // warm 16
                u64 v87 = At<u64>((void*)l3, 0x28);  // warm 16
                u64 t104 = (u64)(v85 + (u64)((s64)v87 >> 1));  // warm 16
                u64 m72;  // warm 16
                if ((((u32)v87 >> 0) & 1) == 0) {  // warm 16
                    m72 = v86;  // warm 16
                } else {
                    u64 v88 = At<u64>((void*)t104, 0x0);  // warm 17
                    u64 t105 = (u64)((u8*)v88) + v86;  // warm 17
                    u64 v89 = At<u64>((void*)t105, 0x0);  // warm 17
                    m72 = v89;  // warm 17
                }
                u64 v90 = At<u64>((void*)l3, 0x10);  // warm 18
                Floats3f r10 = ((Floats3f (*)(u64, u64, f32, f32, f32))m72)(t104, a1, f0, l1, l2);  // warm 18
                if (v90 == 0) {  // warm 18
                    break;
                } else {
                    f32 nl0 = r10.f0;  // warm 19
                    f32 nl1 = r10.f1;  // warm 19
                    f32 nl2 = r10.f2;  // warm 19
                    u64 nl3 = v90;  // warm 19
                    l0 = nl0;  // warm 19
                    l1 = nl1;  // warm 19
                    l2 = nl2;  // warm 19
                    l3 = nl3;  // warm 19
                    continue;
                }
            }
        }
        self->mUnk178 = 0x1;
    }
}
