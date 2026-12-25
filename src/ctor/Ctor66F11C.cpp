// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE89C[] __asm__("g_71013BE89C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
void Fn_710063E680(void*, void*, void*) __asm__("Fn_710063E680");
f32 Fn_710066FC7C(void*, void*, void*, void*, void*) __asm__("Fn_710066FC7C");
f32 Fn_7100670A44(void*, void*, void*, void*) __asm__("Fn_7100670A44");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
u64 Fn_CastEntity605458(u64) __asm__("_Z16CastEntity605458P10EntityBase");
f32 Fn_Init670370(u64, void*, void*) __asm__("_Z10Init670370P9Obj670370PhS1_");
f32 Fn_Init670698(void*, void*, void*) __asm__("_Z10Init670698P9Obj670698PhS1_");
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_exp2f(f32) __asm__("exp2f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj66F11C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x24];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

void Init66F11C(Obj66F11C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710066F11C
void Init66F11C(Obj66F11C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x180];
    u64 v0 = self->mUnk10;
    u32 v1 = (u32)At<u8>((void*)v0, 0x9C);
    void* m23;
    if (v1 != 0) {
        u32 v2 = At<u32>(a2, 0x1C0);  // cold
        u64 m4;  // cold
        if ((u32)(v2 + 0x1u) == 0) {  // cold
            goto tail0;  // cold
        }
        {
            u64 t0 = (u64)((u64)v2 & 0x1FFFFull);  // cold
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
            u64 v3 = At<u64>((void*)t2, 0x0);  // cold
            if (v3 == 0) {  // cold
                goto tail0;  // cold
            }
            u32 v4 = At<u32>((void*)v3, 0x18);  // cold
            if (v4 != v2) {  // cold
                goto tail0;  // cold
            }
            u32 v5 = (u32)At<u8>((void*)v3, 0x1C);  // cold
            u32 t3 = (u32)(v5 & 0x6u);  // cold
            if (t3 != 0x2u) {  // cold
                goto tail0;  // cold
            }
            m4 = v3;  // cold
            goto tail2;  // cold
        }
        tail0:;
        {
            m4 = 0x0;  // cold
        }
        tail2:;
        u64 r0 = Fn_CastEntity605458(m4);  // cold
        if (!(r0 == 0)) {  // cold
            u64 v6 = At<u64>((void*)r0, 0x20);  // cold
            u64 v7 = At<u64>((void*)v6, 0x38);  // cold
            f32 v8 = At<f32>((void*)v7, 0xC);  // cold
            f32 v9 = At<f32>((void*)v7, 0x1C);  // cold
            f32 v10 = At<f32>((void*)v7, 0x2C);  // cold
            self->mUnk48 = v8;  // cold
            self->mUnk4C = v9;  // cold
            self->mUnk50 = v10;  // cold
        }
        m23 = a2;  // cold
    } else {
        m23 = a2;
    }
    f32 t4 = f0 * -5.0f;
    f32 r1 = Fn_exp2f(t4);
    f32 t5 = r1 + -1.0f;
    f32 t6 = 1.0f - r1;
    f32 t7 = (t5 >= 0.0f) ? 0.0f : t6;
    f32 r2 = Fn_7100670A44(self, a1, m23, a3);
    f32 v11 = At<f32>(self, 0x58);
    At<f32>(self, 0x54) = r2;
    f32 v12 = At<f32>(G_71013BE4D4, 0);
    f32 t8 = v11 * v12;
    f32 t9 = r2 * v12;
    f32 t10 = t9 - t8;
    f32 t11 = __builtin_elementwise_fma(t10, t7, t8);
    f32 v13 = At<f32>(G_71013BEF24, 0);
    At<f32>(frame, 0x34) = v13;
    f32 t12 = t11 * v13;
    f32 v14 = At<f32>(G_71013BEE04, 0);
    f32 v15 = At<f32>(G_71013BE478, 0);
    At<f32>(frame, 0x38) = v14;
    f32 t13 = t12 * v14;
    f32 t14 = __builtin_bit_cast(f32, (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13));
    f32 t15 = (f32)__builtin_bit_cast(s32, t14);
    f32 t16 = __builtin_elementwise_fma(-(t15), v15, t12);
    f32 t17 = t16 + v15;
    f32 t18 = (t16 < 0.0f) ? t17 : t16;
    At<f32>(self, 0x58) = t18;
    f32 r3 = Fn_710066FC7C(self, a1, m23, a3, (u8*)self + 0x38);
    u64 v16 = self->mUnk10;
    self->mUnk40 = r3;
    u32 v17 = At<u32>(self, 0x38);
    At<u32>(frame, 0x68) = 0x0;
    f32 v18 = At<f32>((void*)v16, 0x88);
    At<u32>(frame, 0x60) = 0x0;
    At<u32>(frame, 0x64) = v17;
    new ((frame + 0xA0)) Result(Fn_71001F3570((frame + 0x60), G_71013BFA7C));
    f32 v19 = At<f32>(frame, 0xA8);
    At<f32>(frame, 0x2C) = t7;
    f32 t19 = v18 * v19;
    f32 v20 = At<f32>(frame, 0xC8);
    f32 v21 = self->mUnk48;
    f32 v22 = self->mUnk4C;
    f32 v23 = At<f32>(frame, 0xB8);
    f32 t20 = v18 * v20;
    f32 t21 = v18 * v23;
    u32 v24 = (u32)At<u8>(a3, 0x34);
    f32 t22 = t19 + v21;
    f32 v25 = self->mUnk50;
    f32 t23 = t21 + v22;
    f32 t24 = t20 + v25;
    At<f32>(frame, 0x54) = t22;
    At<f32>(frame, 0x58) = t23;
    At<f32>(frame, 0x8) = t23;
    At<f32>(frame, 0x5C) = t24;
    f32 m55;
    f32 m56;
    f32 m54;
    if (v24 != 0) {
        f32 v26 = At<f32>(a3, 0x28);  // cold
        f32 v27 = At<f32>(a3, 0x2C);  // cold
        f32 v28 = At<f32>(a3, 0x30);  // cold
        m55 = v28;  // cold
        m56 = v26;  // cold
        m54 = v27;  // cold
    } else {
        u32 v29 = At<u32>(a3, 0x0);
        f32 m43;
        f32 m44;
        f32 m42;
        if ((u32)(v29 + 0x1u) == 0) {
            goto tail3;  // cold
        }
        {
            u64 t25 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t26 = (u64)((Stride<16>*)(u64)a1 + t25);
            u64 t27 = (u64)((u8*)t26) + 0x570160ull;
            u64 v30 = At<u64>((void*)t27, 0x0);
            if (v30 == 0) {
                goto tail3;  // cold
            }
            u32 v31 = At<u32>((void*)v30, 0x18);
            if (v31 != v29) {
                goto tail3;  // cold
            }
            u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
            u32 t28 = (u32)(v32 & 0x6u);
            if (t28 != 0x2u) {
                goto tail3;  // cold
            }
            u64 v33 = At<u64>((void*)v30, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x18);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v34)(v30, t24, t23, v20, v21, v22, t20);
            f32 m31;
            f32 m32;
            f32 m30;
            if ((u32)r5 != 0x7AA90231u) {
                m31 = 0.0f;
                m32 = 0.0f;
                m30 = 0.0f;
            } else {
                u64 v35 = At<u64>((void*)v30, 0x0);
                u64 v36 = At<u64>((void*)v35, 0xA8);
                u64 r6 = ((u64 (*)(u64, void*, f32, f32))v36)(v30, a1, 0.0f, 0.0f);
                f32 v37 = At<f32>((void*)r6, 0xC);
                f32 v38 = At<f32>((void*)r6, 0x1C);
                f32 t29 = v37 + 0.0f;
                f32 v39 = At<f32>((void*)r6, 0x2C);
                f32 v40 = At<f32>(G_71013BECC4, 0);
                f32 t30 = v38 + v40;
                f32 t31 = v39 + 0.0f;
                m31 = t31;
                m32 = t29;
                m30 = t30;
            }
            m43 = m31;
            m44 = m32;
            m42 = m30;
            goto tail6;
        }
        tail3:;
        {
            m43 = 0.0f;
            m44 = 0.0f;
            m42 = 0.0f;
        }
        tail6:;
        m55 = m43;
        m56 = m44;
        m54 = m42;
    }
    At<f32>(frame, 0xC) = m55;
    At<f32>(frame, 0x10) = m56;
    At<f32>(frame, 0x48) = m56;
    At<f32>(frame, 0x4C) = m54;
    At<f32>(frame, 0x50) = m55;
    At<u64>(frame, 0xA0) = 0x0;
    At<u64>(frame, 0xA8) = 0x0;
    Fn_710063E680(m23, a1, (frame + 0xA0));
    u64 v41 = At<u64>(frame, 0xA8);
    u64 v42 = (u64)(s32)At<u32>(frame, 0xA0);
    u64 m86;
    f32 m82;
    f32 m80;
    f32 m81;
    if ((u32)v42 == 0) {
        goto tail7;  // cold
    }
    {
        u64 t32 = (u64)(v42 << 3);
        u64 m74;
        f32 m70;
        f32 m68;
        f32 m69;
        u64 l0 = 0x0;
        for (;;) {
            u64 t33 = (u64)((u8*)v41) + l0;
            u64 v43 = At<u64>((void*)t33, 0x0);
            if (v43 == 0) {
                if (t32 != (u64)((u64)l0 + 0x8)) {  // cold
                    l0 = (u64)((u64)l0 + 0x8);  // cold
                    continue;
                } else {
                    goto tail7;  // cold
                }
            } else {
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0xA8);
                u64 r8 = ((u64 (*)(u64, void*))v45)(v43, a1);
                f32 v46 = At<f32>((void*)r8, 0xC);
                f32 v47 = At<f32>((void*)r8, 0x1C);
                f32 v48 = At<f32>((void*)r8, 0x2C);
                u64 v49 = At<u64>(frame, 0xA8);
                m74 = v49;
                m70 = v46;
                m68 = v47;
                m69 = v48;
                break;
            }
        }
        m86 = m74;
        m82 = m70;
        m80 = m68;
        m81 = m69;
        goto tail8;
    }
    tail7:;
    {
        m86 = v41;
        m82 = 0.0f;
        m80 = 0.0f;
        m81 = 0.0f;
    }
    tail8:;
    if (m86 != 0) {
        HeapFree((void*)m86);  // cold
    }
    At<f32>(frame, 0x3C) = m82;
    At<f32>(frame, 0x40) = m80;
    At<f32>(frame, 0x44) = m81;
    Fn_710066FC7C(self, a1, m23, a3, (u8*)self + 0x38);
    u32 v56 = At<u32>(self, 0x54);
    u64 t39 = (u64)(a1) + 0x6F0298ull;
    u64 v57 = At<u64>((void*)t39, 0x0);
    f32 t40 = __builtin_bit_cast(f32, v56);
    At<u32>(frame, 0x138) = v56;
    u64 v58 = At<u64>((void*)v57, 0x10);
    f32 t41 = t40 * 0.5f;
    f32 v59 = At<f32>((void*)v58, 0x98);
    f32 r11 = Fn_tanf(t41);
    f32 t42 = v59 * r11;
    f32 r12 = Fn_atanf(t42);
    f32 t43 = r12 + r12;
    f32 v60 = At<f32>(frame, 0x38);
    f32 v61 = At<f32>(frame, 0x8);
    f32 t44 = m81 - t24;
    f32 t45 = t43 * v60;
    f32 t46 = m80 - v61;
    f32 t47 = __builtin_bit_cast(f32, (u32)(t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45));
    f32 t48 = (f32)__builtin_bit_cast(s32, t47);
    f32 t49 = __builtin_elementwise_fma(-(t48), v15, t43);
    f32 t50 = t49 + v15;
    f32 t51 = (t49 < 0.0f) ? t50 : t49;
    f32 v62 = At<f32>(G_71013BE89C, 0);
    u64 v63 = self->mUnk10;
    f32 t52 = t51 * v62;
    f32 t53 = m82 - t22;
    f32 t54 = t53 * t53;
    f32 t55 = __builtin_elementwise_fma(t46, t46, t54);
    At<f32>(frame, 0x30) = t52;
    f32 v64 = At<f32>((void*)v63, 0x98);
    f32 t56 = __builtin_elementwise_fma(t44, t44, t55);
    f32 m105;
    if (!(t56 > 0.0f)) {
        m105 = 0.0f;  // cold
    } else {
        v4f t57 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v65 = At<f64>(G_71013BF2E0, 0);
        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t57, 0);
        v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        f32 t67 = t56 * vgetq_lane_f32(t66, 0);
        m105 = t67;
    }
    f32 t68 = v64 / m105;
    f32 r13 = Fn_atanf(t68);
    u32 v66 = At<u32>(self, 0x38);
    f32 t69 = r13 + r13;
    f32 r14 = Fn_Init670370((u64)v66, (frame + 0x54), (frame + 0x48));
    f32 v67 = At<f32>(frame, 0x30);
    f32 t70 = __builtin_fabsf(r14);
    u32 v68 = At<u32>(self, 0x38);
    f32 t71 = v67 - t70;
    f32 r15 = Fn_Init670370((u64)v68, (frame + 0x54), (frame + 0x3C));
    u64 xj15_0 = JUNK_X(0);
    f32 t72 = (r15 >= 0.0f) ? 0.5f : -0.5f;
    f32 t73 = t69 * t72;
    f32 t74 = r15 + t73;
    f32 t75 = __builtin_fabsf(t74);
    f32 t76 = v67 - t75;
    f32 t77 = t71 * v12;
    f32 m123;
    f32 m124;
    f32 m140;
    f32 m127;
    f32 m145;
    f32 m122;
    f32 m139;
    f32 m117;
    f32 m121;
    f32 m116;
    if (!(t77 < 0.0f)) {
        f32 t78 = t76 * v12;  // cold
        f32 v69 = At<f32>(frame, 0x34);  // cold
        f32 v70 = At<f32>(frame, 0xC);  // cold
        f32 m111;  // cold
        if (!(t78 < 0.0f)) {  // cold
            m111 = 0.0f;  // cold
        } else {
            f32 t79 = (r14 >= 0.0f) ? 1.0f : -1.0f;  // cold
            f32 t80 = (t74 >= 0.0f) ? 1.0f : -1.0f;  // cold
            if (t79 == t80) {  // cold
                m123 = t80;  // cold
                m124 = t79;  // cold
                m127 = v69;  // cold
                m122 = v70;  // cold
                goto tail9;  // cold
            }
            f32 t81 = __builtin_fabsf(t77);  // cold
            f32 t82 = __builtin_fabsf(t78);  // cold
            f32 t83 = t81 - t82;  // cold
            f32 t84 = (t83 >= 0.0f) ? t82 : t81;  // cold
            f32 t85 = t80 * t84;  // cold
            m111 = t85;  // cold
        }
        m117 = m111;  // cold
        m121 = v69;  // cold
        m116 = v70;  // cold
    } else {
        f32 v71 = At<f32>(frame, 0x34);
        f32 v72 = At<f32>(frame, 0xC);
        f32 t86 = (r14 >= 0.0f) ? 1.0f : -1.0f;
        f32 t87 = (t74 >= 0.0f) ? 1.0f : -1.0f;
        if (!(!(t86 == t87))) {
            m123 = t87;
            m124 = t86;
            m127 = v71;
            m122 = v72;
            goto tail9;
        }
        f32 t88 = __builtin_fabsf(t77);
        f32 t89 = t86 * t88;
        m117 = t89;
        m121 = v71;
        m116 = v72;
    }
    m140 = m117;
    m145 = m121;
    m139 = m116;
    goto tail10;
    tail9:;
    {
        f32 t90 = __builtin_fabsf(t71);
        f32 t91 = __builtin_fabsf(t76);
        f32 m134;
        if ((!(t76 >= 0.0f)) ? !(t90 > t91) : 0) {
            f32 t92 = t76 * v12;  // cold
            f32 t93 = r14 * v12;  // cold
            f32 t94 = __builtin_fabsf(t92);  // cold
            f32 t95 = t94 * m123;  // cold
            f32 t96 = __builtin_fabsf(t93 - t95);  // cold
            f32 v73 = At<f32>(frame, 0x30);  // cold
            f32 t97 = v73 * v12;  // cold
            f32 m129;  // cold
            if (!(t96 > t97)) {  // cold
                m129 = t95;  // cold
            } else {
                f32 t98 = t96 - t97;  // cold
                f32 t99 = (t95 >= 0.0f) ? 1.0f : -1.0f;  // cold
                f32 t100 = __builtin_elementwise_fma(-(t99), t98, t95);  // cold
                m129 = t100;  // cold
            }
            m134 = m129;  // cold
        } else {
            f32 t101 = __builtin_fabsf(t77);
            f32 t102 = t101 * m124;
            m134 = t102;
        }
        m140 = m134;
        m145 = m127;
        m139 = m122;
    }
    tail10:;
    f32 t103 = m140 * m145;
    f32 v74 = self->mUnk48;
    f32 v75 = self->mUnk50;
    u32 v76 = At<u32>(frame, 0x5C);
    At<void*>(frame, 0x70) = a1;
    At<void*>(frame, 0x78) = m23;
    u64 v77 = At<u64>(frame, 0x54);
    At<void*>(frame, 0x80) = a3;
    At<u32>(frame, 0x98) = v76;
    f32 t104 = t103 * v12;
    f32 v78 = At<f32>(frame, 0x10);
    f32 t105 = m139 - v75;
    f32 t106 = m82 - v74;
    f32 t107 = v78 - v74;
    At<void*>(frame, 0x60) = self;
    At<void*>(frame, 0x68) = (frame + 0x90);
    At<void*>(frame, 0x88) = (frame + 0x138);
    At<u64>(frame, 0x90) = v77;
    u32 t108 = __builtin_bit_cast(u32, t106);
    f32 t109 = __builtin_elementwise_fma(t107, t107, 0.0f);
    u32 t110 = __builtin_bit_cast(u32, t107);
    f32 t111 = __builtin_elementwise_fma(t105, t105, t109);
    f32 m181;
    f32 m178;
    f32 m182;
    if ((u32)(0x7F800000u & (u32)~t110) == 0) {
        m181 = m145;
        m178 = t106;
        m182 = 0.0f;
    } else {
        u32 t112 = __builtin_bit_cast(u32, t105);
        u32 t113 = (u32)(t112 & 0x7F800000u);
        f32 m167;
        f32 m164;
        f32 m168;
        if (t113 == 0x7F800000u) {
            m167 = m145;
            m164 = t106;
            m168 = 0.0f;
        } else {
            f32 v79 = At<f32>(G_71013BE960, 0);
            f32 m153;
            f32 m150;
            f32 m154;
            if (t111 >= v79) {
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t106);  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                f64 t115 = __builtin_bit_cast(f64, (u64)t112);  // cold
                v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));  // cold
                v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t114), 1));  // cold
                v4f t119 = vcombine_f32(vget_low_f32(vaddq_f32(t116, t117)), vdup_n_f32(0));  // cold
                v4f t120 = vcombine_f32(vpadd_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));  // cold
                v4f t121 = vcombine_f32(vrsqrte_f32(vget_low_f32(t120)), vdup_n_f32(0));  // cold
                v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));  // cold
                v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));  // cold
                v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));  // cold
                v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));  // cold
                v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t125)), vdup_n_f32(0));  // cold
                v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));  // cold
                v4f t128 = vmulxq_laneq_f32(t118, t127, 0);  // cold
                At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t128), 0);  // cold
                At<f32>(frame, 0xA8) = vgetq_lane_f32(t128, 2);  // cold
                f32 r16 = Fn_710069F440((frame + 0xA0));  // cold
                u64 xj16_0 = JUNK_X(0);  // cold
                u64 v80 = At<u64>(frame, 0x10);  // cold
                f32 v82 = At<f32>(frame, 0x34);  // cold
                m153 = v82;  // cold
                m150 = __builtin_bit_cast(f32, (u32)v80);  // cold
                m154 = r16;  // cold
            } else {
                m153 = m145;
                m150 = t106;
                m154 = 0.0f;
            }
            m167 = m153;
            m164 = m150;
            m168 = m154;
        }
        m181 = m167;
        m178 = m164;
        m182 = m168;
    }
    f32 t129 = t104 * m181;
    f32 m204;
    f32 m211;
    f32 m212;
    if ((u32)(0x7F800000u & (u32)~t108) == 0) {
        goto tail11;  // cold
    }
    {
        f32 t130 = m81 - v75;
        u32 t131 = __builtin_bit_cast(u32, t130);
        u32 t132 = (u32)(t131 & 0x7F800000u);
        if (t132 == 0x7F800000u) {
            goto tail11;  // cold
        }
        f32 v83 = At<f32>(G_71013BE960, 0);
        f32 t133 = __builtin_elementwise_fma(m178, m178, 0.0f);
        f32 v84 = At<f32>(frame, 0x38);
        f32 t134 = __builtin_elementwise_fma(t130, t130, t133);
        f32 m188;
        f32 m195;
        if (t134 >= v83) {
            v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m178, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
            f64 t136 = __builtin_bit_cast(f64, (u64)t131);  // cold
            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
            v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));  // cold
            v4f t139 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t138)), vdup_n_f32(0));  // cold
            v4f t140 = vcombine_f32(vpadd_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));  // cold
            v4f t141 = vcombine_f32(vrsqrte_f32(vget_low_f32(t140)), vdup_n_f32(0));  // cold
            v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));  // cold
            v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));  // cold
            v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));  // cold
            v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));  // cold
            v4f t146 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t145)), vdup_n_f32(0));  // cold
            v4f t147 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t135), 1));  // cold
            v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));  // cold
            v4f t149 = vmulxq_laneq_f32(t147, t148, 0);  // cold
            At<f64>(frame, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t149), 0);  // cold
            At<f32>(frame, 0xA8) = vgetq_lane_f32(t149, 2);  // cold
            f32 r17 = Fn_710069F440((frame + 0xA0));  // cold
            u64 xj17_0 = JUNK_X(0);  // cold
            f32 v85 = At<f32>(frame, 0x34);  // cold
            m188 = r17;  // cold
            m195 = v85;  // cold
        } else {
            m188 = 0.0f;
            m195 = m181;
        }
        m204 = m188;
        m211 = m195;
        m212 = v84;
        goto tail12;
    }
    tail11:;
    {
        f32 v86 = At<f32>(frame, 0x38);
        m204 = 0.0f;
        m211 = m181;
        m212 = v86;
    }
    tail12:;
    f32 t150 = t129 * v12;
    At<f32>(frame, 0xC) = m204;
    f32 t151 = __builtin_fabsf(t111);
    f32 v87 = At<f32>(G_71013BEEAC, 0);
    At<f32>(frame, 0x10) = t151;
    f32 m230;
    f32 m236;
    f32 m237;
    f32 l2 = t150;
    f32 l3 = m211;
    f32 l4 = m212;
    u64 l6 = 0xA;
    for (;;) {
        f32 v88 = At<f32>(self, 0x38);
        f32 t152 = l2 * l3;
        u64 v89 = self->mUnk10;
        At<u32>(frame, 0xD4) = 0x0;
        At<u32>(frame, 0xDC) = 0x0;
        f32 t153 = t152 + v88;
        f32 t154 = t153 * l4;
        f32 v90 = At<f32>((void*)v89, 0x88);
        f32 t155 = __builtin_bit_cast(f32, (u32)(t154 != t154 ? 0 : t154 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t154 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t154));
        f32 t156 = (f32)__builtin_bit_cast(s32, t155);
        f32 t157 = __builtin_elementwise_fma(-(t156), v15, t153);
        f32 t158 = t157 + v15;
        f32 t159 = (t157 < 0.0f) ? t158 : t157;
        At<f32>(frame, 0x13C) = t159;
        At<f32>(frame, 0xD8) = t159;
        new ((frame + 0xA0)) Result(Fn_71001F3570((frame + 0xD4), G_71013BFA7C));
        f32 v91 = At<f32>(frame, 0xA8);
        f32 v92 = At<f32>(frame, 0xB8);
        f32 t160 = v90 * v91;
        f32 v93 = At<f32>(frame, 0xC8);
        f32 v94 = self->mUnk48;
        f32 v95 = self->mUnk4C;
        f32 t161 = v90 * v92;
        f32 v96 = self->mUnk50;
        f32 t162 = v90 * v93;
        f32 t163 = t160 + v94;
        f32 t164 = t161 + v95;
        At<f32>(frame, 0x90) = t163;
        At<f32>(frame, 0x94) = t164;
        f32 t165 = t162 + v96;
        At<f32>(frame, 0x98) = t165;
        f32 r19 = Fn_Init670698((frame + 0x60), (frame + 0x13C), (frame + 0x48));
        f32 t166 = __builtin_fabsf(r19);
        f32 r20 = Fn_Init670698((frame + 0x60), (frame + 0x13C), (frame + 0x3C));
        if (!(t166 < v87)) {
            goto tail13;  // cold
        } else {
            f32 t167 = __builtin_fabsf(r20);
            if (!(t167 < v87)) {
                goto tail13;  // cold
            } else {
                f32 v97 = At<f32>(frame, 0x34);
                f32 v98 = At<f32>(frame, 0x38);
                m230 = l2;
                m236 = v97;
                m237 = v98;
                break;
            }
        }
        tail13:;
        {
            f32 v99 = At<f32>(frame, 0x10);
            f32 v100 = At<f32>(G_71013BEA10, 0);
            if (v99 < v100) {
                f32 v101 = At<f32>(frame, 0x34);
                f32 v102 = At<f32>(frame, 0x38);
                m230 = t150;
                m236 = v101;
                m237 = v102;
                break;
            } else {
                u32 t168 = __builtin_bit_cast(u32, t159);
                f32 r21 = Fn_Init670370((u64)t168, (frame + 0x90), (frame + 0x48));
                u64 xj21_0 = JUNK_X(0);
                if (!(t166 < v87)) {
                    f32 t169 = (r21 >= 0.0f) ? 1.0f : -1.0f;
                    f32 t170 = t166 + -30.0f;
                    f32 t171 = (t170 >= 0.0f) ? 30.0f : t166;
                    f32 v103 = At<f32>(frame, 0x34);
                    f32 v104 = At<f32>(frame, 0x38);
                    u32 t172 = (u32)((u32)l6 - 0x1u);
                    f32 t173 = __builtin_elementwise_fma(t169, t171, l2);
                    if ((u32)l6 != 0x1u) {
                        f32 nl2 = t173;
                        f32 nl3 = v103;
                        f32 nl4 = v104;
                        u64 nl6 = (u64)t172;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l6 = nl6;
                        continue;
                    } else {
                        m230 = t173;
                        m236 = v103;
                        m237 = v104;
                        break;
                    }
                } else {
                    f32 v105 = At<f32>(frame, 0x30);
                    f32 v106 = At<f32>(frame, 0x34);
                    f32 t174 = __builtin_fabsf(r21);
                    f32 m223;
                    f32 m227;
                    if (!(t174 < v105)) {
                        f32 v107 = At<f32>(frame, 0x38);
                        m223 = l2;
                        m227 = v107;
                    } else {
                        f32 v108 = At<f32>(frame, 0xC);
                        f32 v109 = At<f32>(frame, 0x38);
                        f32 t175 = (v108 < m182) ? -1.0f : 1.0f;
                        f32 t176 = __builtin_fabsf(v108 - m182);
                        f32 v110 = At<f32>(G_71013BED30, 0);
                        f32 m219;
                        f32 m220;
                        if (t176 > v110) {
                            f32 t177 = v15 - t176;
                            f32 t178 = -(t175);
                            m219 = t178;
                            m220 = t177;
                        } else {
                            m219 = t175;
                            m220 = t176;
                        }
                        f32 t179 = m219 * m220;
                        f32 t180 = t179 * v12;
                        f32 t181 = (t179 >= 0.0f) ? 1.0f : -1.0f;
                        f32 v111 = At<f32>(frame, 0x30);
                        f32 t182 = __builtin_fabsf(t180);
                        f32 t183 = v111 * v12;
                        f32 t184 = -(t181 * t183);
                        f32 t185 = t183 * 1.75f;
                        f32 t186 = t182 - t185;
                        f32 t187 = (t186 >= 0.0f) ? t185 : t182;
                        f32 t188 = __builtin_elementwise_fma(t181, t187, t184);
                        f32 t189 = l2 + t188;
                        m223 = t189;
                        m227 = v109;
                    }
                    m230 = m223;
                    m236 = v106;
                    m237 = m227;
                    break;
                }
            }
        }
    }
    f32 t190 = m230 * m236;
    f32 t191 = t190 * v12;
    f32 t192 = __builtin_fabsf(t191);
    f32 m247;
    if (t192 < v87) {
        m247 = m236;
    } else {
        f32 v112 = At<f32>(self, 0x38);
        f32 t193 = t191 * m236;
        f32 t194 = t193 + v112;
        f32 t195 = t194 * m237;
        f32 t196 = __builtin_bit_cast(f32, (u32)(t195 != t195 ? 0 : t195 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t195 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t195));
        f32 t197 = (f32)__builtin_bit_cast(s32, t196);
        f32 t198 = __builtin_elementwise_fma(-(t197), v15, t194);
        f32 t199 = t198 + v15;
        f32 t200 = (t198 < 0.0f) ? t199 : t198;
        At<f32>(self, 0x38) = t200;
        f32 r22 = Fn_710066FC7C(self, a1, m23, a3, (u8*)self + 0x38);
        f32 v113 = At<f32>(frame, 0x34);
        self->mUnk40 = r22;
        m247 = v113;
    }
    f32 v114 = At<f32>(frame, 0x2C);
    f32 v115 = At<f32>(self, 0x38);
    f32 v116 = self->mUnk3C;
    At<u32>(frame, 0xDC) = 0x0;
    f32 t201 = v116 * v12;
    At<u32>(frame, 0x60) = 0x0;
    At<u32>(frame, 0x68) = 0x0;
    f32 t202 = 0.0f - v114;
    f32 t203 = t201 + 360.0f;
    f32 t204 = v115 * v12;
    f32 t205 = (t202 >= 0.0f) ? 0.0f : v114;
    f32 t206 = t204 + 360.0f;
    f32 t207 = t205 + -1.0f;
    f32 t208 = t206 - t201;
    f32 t209 = t204 - t201;
    f32 t210 = t204 - t203;
    f32 t211 = (t207 >= 0.0f) ? 1.0f : t205;
    f32 t212 = __builtin_elementwise_fma(t208, t211, t201);
    f32 t213 = __builtin_elementwise_fma(t209, t211, t201);
    f32 t214 = __builtin_elementwise_fma(t210, t211, t203);
    u64 v117 = self->mUnk10;
    f32 t215 = (!(t209 >= -180.0f)) ? t212 : t213;
    f32 t216 = (!(t209 <= 180.0f)) ? t214 : t213;
    f32 v118 = At<f32>(G_71013BED30, 0);
    f32 t217 = (!(t209 > 0.0f)) ? t215 : t216;
    f32 v119 = self->mUnk40;
    f32 v120 = self->mUnk44;
    f32 t218 = t217 * m247;
    f32 t219 = v120 * v12;
    f32 t220 = v119 * v12;
    f32 t221 = t218 * m237;
    f32 t222 = t220 - t219;
    f32 t223 = __builtin_bit_cast(f32, (u32)(t221 != t221 ? 0 : t221 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t221 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t221));
    f32 t224 = __builtin_elementwise_fma(t222, v114, t219);
    f32 t225 = (f32)__builtin_bit_cast(s32, t223);
    f32 t226 = __builtin_elementwise_fma(-(t225), v15, t218);
    f32 t227 = t226 + v15;
    f32 t228 = (t226 < 0.0f) ? t227 : t226;
    f32 t229 = t228 + v118;
    self->mUnk3C = t228;
    At<f32>(frame, 0x64) = t228;
    f32 t230 = t229 * m237;
    f32 t231 = __builtin_bit_cast(f32, (u32)(t230 != t230 ? 0 : t230 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t230 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t230));
    f32 t232 = (f32)__builtin_bit_cast(s32, t231);
    f32 t233 = __builtin_elementwise_fma(-(t232), v15, t229);
    f32 t234 = t224 * m247;
    self->mUnk44 = t234;
    f32 v121 = At<f32>((void*)v117, 0x88);
    f32 t235 = t233 + v15;
    f32 t236 = (t233 < 0.0f) ? t235 : t233;
    At<f32>(frame, 0xD4) = t234;
    At<f32>(frame, 0xD8) = t236;
    new ((frame + 0xA0)) Result(Fn_71001F3570((frame + 0x60), G_71013BFA7C));
    f32 v122 = At<f32>(frame, 0xA8);
    f32 v123 = At<f32>(frame, 0xB8);
    f32 t237 = v121 * v122;
    f32 v124 = At<f32>(frame, 0xC8);
    f32 v125 = self->mUnk48;
    f32 v126 = self->mUnk4C;
    f32 t238 = v121 * v123;
    f32 v127 = self->mUnk50;
    f32 t239 = v121 * v124;
    f32 t240 = t237 + v125;
    f32 t241 = t238 + v126;
    At<f32>(frame, 0x60) = t240;
    At<f32>(frame, 0x64) = t241;
    f32 t242 = t239 + v127;
    At<f32>(frame, 0x68) = t242;
    new ((frame + 0xA0)) Result(Fn_71001F3570((frame + 0xD4), (frame + 0x60)));
    Fn_memcpy((u8*)a3 + 0x48, (frame + 0xA0), 0x30);
    u32 v128 = At<u32>(self, 0x58);
    At<u32>(a3, 0x78) = v128;
}
