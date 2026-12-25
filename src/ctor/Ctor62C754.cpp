// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013D0950 __asm__("g_71013D0950");
extern const u32 G_71013D095C __asm__("g_71013D095C");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern f32 G_71019D0380 __asm__("g_71019D0380");
void Fn_71000EC1A0(u64, void*, u64, void*) __asm__("Fn_71000EC1A0");
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
void Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");
f32 Fn_710022F59C(u64, void*) __asm__("Fn_710022F59C");
void Fn_710062C440(u64) __asm__("Fn_710062C440");
Pair2 Fn_7100711F58(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100711F58");
void Fn_710073FD10(u64, void*) __asm__("Fn_710073FD10");
void Fn_710073FD20(u64, void*) __asm__("Fn_710073FD20");
u64 Fn_FindLinkedObject73FD40(u64, void*, void*) __asm__("_Z22FindLinkedObject73FD40P15LinkTable73FD40P11ObjectTablePKj");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj62C754 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mPad7[0x81];
    u16 mUnk88;  // 0x88
    u16 mUnk8A;  // 0x8A
};

u32 Fn_710062C754(Obj62C754* self, u8* a1, u8* a2, u8* a3, u32 a4, u8* a5) __asm__("Fn_710062C754");

// 0x710062C754
u32 Fn_710062C754(Obj62C754* self, u8* a1, u8* a2, u8* a3, u32 a4, u8* a5) {
    alignas(16) u8 frame[0x190];
    u64 v0 = At<u64>(a2, 0x30);
    u64 v1 = At<u64>(a2, 0x20);
    u32 v2 = (u32)At<u8>((void*)v0, 0x2BB);
    u64 m13;
    if (v2 == 0) {
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>((void*)v3, 0x8);
        u64 t0 = (u64)((u8*)v4) + 0x7F5D0ull;
        u64 v5 = At<u64>((void*)t0, 0x0);
        f32 v6 = At<f32>((void*)v5, 0x130);
        f32 m0;
        if (v6 <= 0.0f) {
            m0 = 55.0f;  // cold
        } else {
            m0 = v6;
        }
        f32 v7 = At<f32>((void*)v5, 0xAC);
        f32 t1 = v7 * v7;
        f32 v8 = At<f32>((void*)v5, 0xBC);
        f32 v9 = At<f32>((void*)v5, 0xCC);
        f32 t2 = __builtin_elementwise_fma(v8, v8, t1);
        f32 t3 = __builtin_elementwise_fma(v9, v9, t2);
        f32 m2;
        if (!(t3 > 0.0f)) {
            m2 = 0.0f;  // cold
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v10 = G_71013BF2E0;
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t12)), vdup_n_f32(0));
            f32 t14 = t3 * vgetq_lane_f32(t13, 0);
            m2 = t14;
        }
        u64 v11 = At<u64>(a1, 0x6F0298);
        f32 v12 = G_71013BEA10;
        f32 t15 = v12 - m2;
        f32 t16 = (t15 >= 0.0f) ? v12 : m2;
        f32 r0 = Fn_710022F59C(v11, a1);
        f32 v13 = G_71013BE4D4;
        f32 t17 = r0 * v13;
        f32 t18 = t17 / 45.0f;
        f32 v14 = G_71013BEF24;
        f32 v15 = G_71013BEE04;
        f32 v16 = G_71013BE478;
        f32 t19 = m0 * v14;
        f32 t20 = t19 * v15;
        f32 t21 = __builtin_bit_cast(f32, (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20));
        f32 t22 = (f32)__builtin_bit_cast(s32, t21);
        f32 t23 = __builtin_elementwise_fma(-(t22), v16, t19);
        f32 t24 = t23 + v16;
        f32 t25 = (t23 < 0.0f) ? t24 : t23;
        f32 r1 = Fn_tanf(t25);
        f32 t26 = t16 * r1;
        u64 v17 = At<u64>(a2, 0x30);
        f32 v18 = G_71019D0380;
        At<u32>(frame, 0x4C) = 0x3F800000;
        f32 t27 = t26 * t18;
        f32 t28 = v18 * t27;
        At<f32>(frame, 0x44) = t28;
        At<f32>(frame, 0x48) = t27;
        m13 = v17;
    } else {
        At<u64>(frame, 0x44) = 0x3F8000003F800000;  // cold
        At<u32>(frame, 0x4C) = 0x3F800000;  // cold
        m13 = v0;  // cold
    }
    u64 v19 = At<u64>((void*)v1, 0x90);
    u32 v20 = (u32)At<u8>(a5, 0x38);
    At<u8>(frame, 0x38) = (u8)v20;
    if (v20 != 0) {
        f32 v21 = At<f32>(a5, 0x0);  // cold
        At<f32>(frame, 0x0) = v21;  // cold
        Fn_710013FF44((frame + 0x8), (u8*)a5 + 0x8);  // cold
    }
    At<u32>(frame, 0x50) = 0x0;
    u32 v22 = G_71013D095C;
    At<u8>(frame, 0x54) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>(frame, 0xE8) = 0x0;
    At<void*>(frame, 0xF0) = (frame + 0x5C);
    Fn_71001FB630(a2, (u8*)a1 + 0x38, (u64)v22, (frame + 0x50));
    u32 v23 = At<u32>(frame, 0x50);
    u64 m21;
    if (v23 != 0) {
        u64 v24 = At<u64>(frame, 0xF0);  // cold
        m21 = v24;  // cold
    } else {
        m21 = (u64)(u64)G_71013CE3C0;
    }
    u32 v25 = At<u32>((void*)m21, 0x0);
    u64 v26 = At<u64>(frame, 0xE8);
    if (v26 != 0) {
        u64 v27 = G_710182C358;  // cold
        u64 v28 = G_710182C348;  // cold
        u64 t29 = (u64)(v26 - v28);  // cold
        u64 t30 = (u64)(t29 >> 17);  // cold
        u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t32 = (u64)((u8*)v27) + t31;  // cold
        u64 v29 = At<u64>((void*)t32, 0x0);  // cold
        u64 v30 = G_710182C368;  // cold
        u64 t33 = (u64)((v29 == 0x0ull) ? v30 : v29);  // cold
        if (!(t33 == 0)) {  // cold
            u64 v31 = At<u64>((void*)t33, 0x0);  // cold
            u64 v32 = At<u64>((void*)v31, 0x30);  // cold
            ((void (*)(u64, u64))v32)(t33, v26);  // cold
        }
    }
    At<u32>(frame, 0x50) = v25;
    Pair2 p5 = Fn_7100711F58((u8*)m13 + 0x8, (frame + 0x44), (u8*)v19 + 0x10, (u8*)v19 + 0x10, (u8*)a3 + 0x18, (frame + 0x0), (frame + 0x50));
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    u32 v33 = (u32)At<u8>(frame, 0x38);
    u64 m41;
    if (v33 != 0) {
        u64 v34 = At<u64>(frame, 0x20);  // cold
        u64 v35 = At<u64>(frame, 0x10);  // cold
        u64 m39;  // cold
        if (v35 != v34) {  // cold
            u64 m37;  // cold
            if (v34 == 0) {  // cold
                m37 = v34;  // cold
            } else {
                u64 v36 = G_710182C358;  // cold
                u64 v37 = G_710182C348;  // cold
                u64 t34 = (u64)(v34 - v37);  // cold
                u64 t35 = (u64)(t34 >> 17);  // cold
                u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t37 = (u64)((u8*)v36) + t36;  // cold
                u64 v38 = At<u64>((void*)t37, 0x0);  // cold
                u64 v39 = G_710182C368;  // cold
                u64 t38 = (u64)((v38 == 0x0ull) ? v39 : v38);  // cold
                u64 m35;  // cold
                if (t38 == 0) {  // cold
                    m35 = v34;  // cold
                } else {
                    u64 v40 = At<u64>((void*)t38, 0x0);  // cold
                    u64 v41 = At<u64>((void*)v40, 0x30);  // cold
                    Pair2 p6 = ((Pair2 (*)(u64, u64))v41)(t38, v34);  // cold
                    u64 r6 = p6.x;  // cold
                    u64 y6 = p6.y;  // cold
                    m35 = y6;  // cold
                }
                m37 = m35;  // cold
            }
            m39 = m37;  // cold
        } else {
            At<void*>(frame, 0x10) = (frame + 0x8);  // cold
            m39 = v34;  // cold
        }
        m41 = m39;  // cold
    } else {
        m41 = y5;
    }
    u32 m88;
    if (r5 == 0) {
        m88 = 0xFFFFFFFF;
    } else {
        u32 v42 = (u32)self->mUnk88;
        u64 t39 = (u64)((u64)((u64)self + 0x8) + ((u64)(u32)v42 << 1));
        u32 v43 = (u32)At<u16>((void*)t39, 0x40);
        self->mUnk88 = (u16)v43;
        At<u16>((void*)t39, 0x40) = 0x20;
        u32 v44 = (u32)self->mUnk8A;
        if (v42 == v44) {
            self->mUnk8A = 0x20;  // cold
        }
        u64 t40 = (u64)((u8*)self + 0x8) + ((u64)v42 << 1);
        u32 v45 = (u32)At<u16>((void*)t40, 0x0);
        u32 t41 = (u32)(v45 + 0x1u);
        u64 t42 = (u64)((u8*)self + 0x8) + ((u64)v42 << 1);
        At<u16>((void*)t42, 0x0) = (u16)t41;
        u32 t43 = (u32)(v42 | (t41 << 16));
        u32 v46 = self->mUnk00;
        u32 t44 = (u32)(v46 + 0x1u);
        self->mUnk00 = t44;
        At<u32>((void*)r5, 0x12C) = t43;
        At<u32>(a2, 0x38) = t43;
        u64 t45 = (u64)((u64)(u64)self + (u64)(u64)(u32)v42 * (u64)(u64)(u32)0x18u);
        u64 v47 = At<u64>((void*)t45, 0x90);
        if (!(v47 == r5)) {
            At<u64>((void*)t45, 0x90) = r5;
            if (!(v47 == 0)) {
                Fn_710062C440(v47);
                u64 v48 = G_710182C358;
                u64 v49 = G_710182C348;
                u64 t46 = (u64)(v47 - v49);
                u64 t47 = (u64)(t46 >> 17);
                u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                u64 t49 = (u64)((u8*)v48) + t48;
                u64 v50 = At<u64>((void*)t49, 0x0);
                u64 v51 = G_710182C368;
                u64 t50 = (u64)((v50 == 0x0ull) ? v51 : v50);
                if (!(t50 == 0)) {
                    u64 v52 = At<u64>((void*)t50, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x30);
                    ((void (*)(u64, u64))v53)(t50, v47);
                }
            }
        }
        u32 v54 = At<u32>(a2, 0x18);
        u64 t51 = (u64)((u64)(u64)self + (u64)(u64)(u32)v42 * (u64)(u64)(u32)0x18u);
        At<u32>((void*)t51, 0x98) = v54;
        u64 v55 = At<u64>(a2, 0x20);
        u64 v56 = At<u64>((void*)v55, 0x90);
        u32 v57 = (u32)self->mUnk04;
        u32 v58 = At<u32>((void*)v56, 0xC);
        At<u16>((void*)t51, 0xA2) = (u16)v57;
        At<u32>((void*)t51, 0x9C) = v58;
        if (!((u64)v57 == 0xFFFFull)) {
            u64 t52 = (u64)((u64)(u64)self + (u64)(u64)(u32)v57 * (u64)(u64)(u32)0x18u);
            At<u16>((void*)t52, 0xA0) = (u16)v42;
        }
        self->mUnk04 = (u16)v42;
        self->mUnk06 = 0x1;
        Fn_71000EC1A0(r5, a1, v1, (u8*)self + 0x4A0);
        u64 v59 = At<u64>(a2, 0x20);
        u32 v60 = G_71013D0950;
        At<u8>(frame, 0x84) = 0x1;
        u32 v61 = At<u32>(a2, 0x18);
        At<u32>(frame, 0x50) = v61;
        u64 v62 = At<u64>((void*)v59, 0x38);
        Floats4f r10 = Fn_memcpy((frame + 0x54), v62, 0x30);
        At<u64>(frame, 0xF8) = 0x0;
        At<void*>(frame, 0x100) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v63 = At<u64>(a2, 0x10);
        u64 v64 = (u64)(s32)At<u32>((void*)v63, 0x30);
        if (!((u32)v64 == 0)) {
            u64 v65 = At<u64>((void*)v63, 0x38);
            u64 t57 = (u64)(v64 << 6);
            f32 l0 = r10.f0;
            f32 l1 = r10.f1;
            f32 l2 = r10.f2;
            f32 l3 = r10.f3;
            u64 l4 = 0x0;
            u64 l5 = v65;
            u64 l6 = t57;
            for (;;) {
                u64 nl5 = (u64)((u64)l5 + 0x40);
                u32 v66 = At<u32>((void*)l5, 0x0);
                u64 m60;
                if (v66 != v60) {
                    m60 = l4;
                } else {
                    Pair2 p11 = Fn_FireConnection(a2, a1, l5, (frame + 0xF8), (frame + 0x50));
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    m60 = y11;
                }
                u64 t58 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl4 = m60;
                    u64 nl6 = t58;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        ReleaseRefAtWarm100((u8*)frame + 0x100);
        if (!((u32)a4 != 0x1u)) {
            u32 v71 = At<u32>((void*)r5, 0xC);
            if (!(v71 == 0x2u)) {
                At<u32>((void*)r5, 0x118) = 0x3E4CCCCD;
                At<u32>((void*)r5, 0xC) = 0x2;
                u64 v72 = At<u64>(a1, 0x6F02F0);
                u64 r13 = Fn_FindLinkedObject73FD40(v72, a1, (u8*)r5 + 0x12C);
                if (!(r13 == 0)) {
                    Fn_710073FD10(r13, a1);
                    Fn_710073FD20(r13, a1);
                }
            }
        }
        u32 v73 = At<u32>((void*)r5, 0x12C);
        m88 = v73;
    }
    return m88;
}
