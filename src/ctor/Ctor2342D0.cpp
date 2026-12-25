// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_7100232BF8(void*, void*, void*) __asm__("Fn_7100232BF8");
Pair2 Fn_71002331A4(u64, void*) __asm__("Fn_71002331A4");
u64 Fn_7100234170(void*, void*) __asm__("Fn_7100234170");
u64 Fn_7100F284DC(void*, void*) __asm__("Fn_7100F284DC");
void Fn_Init232950(void*, u64, u64, u64, void*) __asm__("_Z10Init232950P9Obj232950PhmmS1_mmmffffffff");
u64 Fn_Init233760(u64, u64, void*, void*) __asm__("_Z10Init233760P9Obj233760PhS1_S1_");
u64 Fn_Init233C50(u64, u64, void*, void*) __asm__("_Z10Init233C50P9Obj233C50PhS1_S1_");
Result Fn_ResourceRegistry_Find(u64, void*) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memmove(void*, u64, u64) __asm__("memmove");

struct Obj2342D0 {
    u8 mData[1];
};

void Init2342D0(Obj2342D0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u8* a8, u64 a9);

// 0x71002342D0
void Init2342D0(Obj2342D0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u8* a8, u64 a9) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0xE8];
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x90);
    u32 v2 = At<u32>((void*)v1, 0xC);
    if (!(v2 != (u32)a4)) {
        u64 r0 = Fn_7100234170(a2, a1);
        if (!(r0 == 0)) {
            u64 r1 = Fn_7100F284DC(a2, a1);
            if (r1 == 0) {
                Pair2 p2 = Fn_71002331A4(r0, a1);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                At<u64>(loc8, 0x0) = r2;
                At<u64>(loc8, 0x8) = y2;
                u64 t0 = (u64)(a1) + 0x6F0260ull;
                u64 v3 = At<u64>((void*)t0, 0x0);
                new ((loc8 + 0x50)) Result(Fn_ResourceRegistry_Find(v3, (loc8 + 0x0)));
                u64 v4 = At<u64>(loc8, 0x50);
                u64 v5 = At<u64>(loc8, 0x58);
                u32 m1;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1 = t2;
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v6 = At<u64>(loc8, 0x58);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                    if (v4 != 0) {  // cold
                        u64 t5 = (u64)(v4 + 0x3ED2ull);  // cold
                        u32 v9 = (u32)At<u8>((void*)t5, 0x0);  // cold
                        if (!(v9 != 0)) {  // cold
                            At<u8>((void*)t5, 0x0) = 0x1;  // cold
                        }
                        Fn_Init232950(a1, v4, 0x2, 0x1, a5);  // cold
                    }
                } else {
                    if (!(v4 == 0)) {
                        u64 t6 = (u64)(v4 + 0x3ED2ull);
                        u32 v10 = (u32)At<u8>((void*)t6, 0x0);
                        if (!(v10 != 0)) {
                            At<u8>((void*)t6, 0x0) = 0x1;
                        }
                        Fn_Init232950(a1, v4, 0x2, 0x1, a5);
                    }
                }
            } else {
                u64 v11 = At<u64>((void*)r1, 0x20);
                u64 v12 = At<u64>((void*)v11, 0x90);
                if (v12 == 0) {
                    Pair2 p7 = Fn_71002331A4(r0, a1);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    At<u64>(loc8, 0x0) = r7;
                    At<u64>(loc8, 0x8) = y7;
                    u64 t7 = (u64)(a1) + 0x6F0260ull;
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    new ((loc8 + 0x50)) Result(Fn_ResourceRegistry_Find(v13, (loc8 + 0x0)));
                    u64 v14 = At<u64>(loc8, 0x50);
                    u64 v15 = At<u64>(loc8, 0x58);
                    u32 m11;
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m11 = t9;
                    if ((s32)m11 <= (s32)0x0u) {
                        u64 v16 = At<u64>(loc8, 0x58);  // cold
                        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                        ((void (*)(u64))v18)(v16);  // cold
                        if (v14 != 0) {  // cold
                            u64 t12 = (u64)(v14 + 0x3ED2ull);  // cold
                            u32 v19 = (u32)At<u8>((void*)t12, 0x0);  // cold
                            if (!(v19 != 0)) {  // cold
                                At<u8>((void*)t12, 0x0) = 0x1;  // cold
                            }
                            Fn_Init232950(a1, v14, 0x2, 0x1, a5);  // cold
                        }
                    } else {
                        if (!(v14 == 0)) {
                            u64 t13 = (u64)(v14 + 0x3ED2ull);
                            u32 v20 = (u32)At<u8>((void*)t13, 0x0);
                            if (!(v20 != 0)) {
                                At<u8>((void*)t13, 0x0) = 0x1;
                            }
                            Fn_Init232950(a1, v14, 0x2, 0x1, a5);
                        }
                    }
                } else {
                    u32 v21 = At<u32>((void*)v12, 0x3DB4);
                    if (!(v21 != 0x3u)) {
                        u64 v22 = At<u64>((void*)v12, 0x90);
                        At<u64>(loc8, 0x70) = v22;
                        if (!(v22 == 0)) {
                            u64 v23 = (u64)(s32)At<u32>(a5, 0x0);
                            At<u64>(loc8, 0x0) = v12;
                            u64 m27;
                            if ((u32)v23 == 0) {
                                At<u32>(loc8, 0x50) = 0x2;
                                Fn_7100232BF8(a5, (loc8 + 0x0), (loc8 + 0x50));
                                u64 v24 = (u64)(s32)At<u32>(a5, 0x0);
                                u64 v25 = At<u64>(a5, 0x320);
                                u64 t14 = (u64)(v25 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x18u);
                                u64 t15 = (u64)(t14 - 0x18ull);
                                m27 = t15;
                            } else {
                                u64 v26 = At<u64>(a5, 0x320);
                                u64 t16 = (u64)(v23 + (v23 << 1));
                                u64 t17 = (u64)(t16 << 3);
                                u64 m22;
                                u64 l0 = v26;
                                u64 l1 = t17;
                                for (;;) {
                                    u64 v27 = At<u64>((void*)l0, 0x0);
                                    if (v27 == v12) {
                                        m22 = l0;
                                        break;
                                    } else {
                                        u64 t18 = (u64)(l1 - 0x18ull);
                                        if (l1 != 0x18ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x18);
                                            u64 nl1 = t18;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            At<u32>(loc8, 0x50) = 0x2;
                                            Fn_7100232BF8(a5, (loc8 + 0x0), (loc8 + 0x50));
                                            u64 v28 = (u64)(s32)At<u32>(a5, 0x0);
                                            u64 v29 = At<u64>(a5, 0x320);
                                            u64 t19 = (u64)(v29 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x18u);
                                            u64 t20 = (u64)(t19 - 0x18ull);
                                            m22 = t20;
                                            break;
                                        }
                                    }
                                }
                                m27 = m22;
                            }
                            u32 v30 = (u32)At<u8>(a2, 0x3C);
                            u32 v31 = At<u32>((void*)m27, 0x8);
                            f32 t21 = (v30 == 0x0u) ? 1.0f : 0.0f;
                            f32 v32 = At<f32>((void*)m27, 0x10);
                            f32 t22 = v32 - t21;
                            f32 t23 = (t22 >= 0.0f) ? t21 : v32;
                            At<f32>((void*)m27, 0x10) = t23;
                            if (!(v31 == 0)) {
                                u32 v33 = (u32)At<u8>(a2, 0x3C);
                                At<u32>(loc4, 0x0) = v33;
                                u32 t24 = (u32)((v33 == 0x0u) ? 1 : 0);
                                u32 t25 = (u32)(t24 << 1);
                                u32 t26 = (u32)(((u32)((u32)(u8)(u64)a9 & 0x1u) != 0) ? 0x2u : t25);
                                Fn_Init232950(a1, v12, (u64)t26, 0x0, a5);
                                u32 v34 = At<u32>(loc4, 0x0);
                                At<u32>((void*)m27, 0x8) = t25;
                                if (!(v34 == 0)) {
                                    u64 v35 = At<u64>((void*)r0, 0x20);
                                    u64 v36 = At<u64>((void*)v35, 0x38);
                                    f32 v37 = At<f32>((void*)v36, 0x38);
                                    f32 v38 = At<f32>((void*)v36, 0x30);
                                    f32 v39 = At<f32>((void*)v36, 0x34);
                                    f32 v40 = At<f32>((void*)v36, 0x0);
                                    f32 v41 = At<f32>((void*)v36, 0x4);
                                    f32 t27 = v39 * v41;
                                    f32 v42 = At<f32>((void*)v36, 0x8);
                                    f32 v43 = At<f32>((void*)v36, 0xC);
                                    f32 t28 = v38 * v40;
                                    f32 t29 = v37 * v42;
                                    f32 v44 = At<f32>((void*)v36, 0x10);
                                    f32 v45 = At<f32>((void*)v36, 0x14);
                                    f32 t30 = v39 * v45;
                                    f32 v46 = At<f32>((void*)v36, 0x20);
                                    f32 v47 = At<f32>((void*)v36, 0x24);
                                    f32 t31 = v38 * v44;
                                    f32 v48 = At<f32>((void*)v36, 0x18);
                                    f32 v49 = At<f32>((void*)v36, 0x1C);
                                    f32 t32 = v39 * v47;
                                    f32 t33 = v38 * v46;
                                    f32 v50 = At<f32>((void*)v36, 0x28);
                                    f32 v51 = At<f32>((void*)v36, 0x2C);
                                    f32 t34 = v37 * v48;
                                    f32 t35 = t28 * 0.5f;
                                    f32 t36 = t29 * 0.5f;
                                    f32 t37 = t31 * 0.5f;
                                    f32 t38 = t27 * 0.5f;
                                    f32 t39 = t30 * 0.5f;
                                    f32 t40 = t32 * 0.5f;
                                    f32 t41 = v37 * v50;
                                    f32 t42 = t33 * 0.5f;
                                    f32 t43 = t34 * 0.5f;
                                    f32 t44 = t35 + t36;
                                    f32 t45 = t41 * 0.5f;
                                    f32 t46 = t37 + t43;
                                    f32 t47 = t38 + t44;
                                    f32 t48 = t42 + t45;
                                    f32 t49 = t39 + t46;
                                    f32 t50 = t40 + t48;
                                    f32 t51 = v43 - t47;
                                    f32 t52 = t47 + v43;
                                    f32 t53 = v49 - t49;
                                    f32 t54 = t49 + v49;
                                    f32 t55 = t51 - t52;
                                    f32 t56 = v51 - t50;
                                    f32 t57 = v51 + t50;
                                    f32 t58 = t53 - t54;
                                    f32 t59 = (t55 >= 0.0f) ? t52 : t51;
                                    f32 t60 = (t55 >= 0.0f) ? t51 : t52;
                                    f32 t61 = t56 - t57;
                                    f32 t62 = (t58 >= 0.0f) ? t54 : t53;
                                    f32 t63 = (t58 >= 0.0f) ? t53 : t54;
                                    At<f32>(loc8, 0x50) = t59;
                                    At<f32>(loc8, 0x54) = t62;
                                    f32 t64 = t63 + t62;
                                    f32 t65 = (t61 >= 0.0f) ? t57 : t56;
                                    f32 t66 = (t61 >= 0.0f) ? t56 : t57;
                                    At<f32>(loc8, 0x58) = t65;
                                    At<f32>(loc8, 0x5C) = t60;
                                    At<f32>(loc8, 0x60) = t63;
                                    At<f32>(loc8, 0x64) = t66;
                                    f32 t67 = t59 + t60;
                                    f32 t68 = t66 + t65;
                                    f32 t69 = t64 * 0.5f;
                                    f32 v52 = At<f32>((void*)v36, 0x8);
                                    f32 t70 = t67 * 0.5f;
                                    f32 t71 = t68 * 0.5f;
                                    f32 t72 = -(v52);
                                    u32 t73 = __builtin_bit_cast(u32, t72);
                                    f32 m50;
                                    v4f m48;
                                    f32 m49;
                                    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                                        m50 = 0.0f;  // cold
                                        m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                        m49 = 0.0f;  // cold
                                    } else {
                                        f32 t74 = -(v48);
                                        u32 t75 = __builtin_bit_cast(u32, t74);
                                        f32 m42;
                                        v4f m40;
                                        f32 m41;
                                        if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                                            m42 = 0.0f;  // cold
                                            m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                            m41 = 0.0f;  // cold
                                        } else {
                                            f32 t76 = -(v50);
                                            u32 t77 = __builtin_bit_cast(u32, t76);
                                            f32 m36;
                                            v4f m34;
                                            f32 m35;
                                            if ((u32)(0x7F800000u & (u32)~t77) == 0) {
                                                m36 = 0.0f;  // cold
                                                m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                m35 = 0.0f;  // cold
                                            } else {
                                                f32 t78 = v48 * v48;
                                                f32 t79 = __builtin_elementwise_fma(v52, v52, t78);
                                                f32 t80 = __builtin_elementwise_fma(v50, v50, t79);
                                                f32 v53 = G_71013BE960;
                                                f32 m32;
                                                v4f m30;
                                                f32 m31;
                                                if (!(t80 >= v53)) {
                                                    m32 = 0.0f;
                                                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m31 = 0.0f;
                                                } else {
                                                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 1);
                                                    f64 t82 = __builtin_bit_cast(f64, (u64)t77);
                                                    v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                                                    v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t81), 1));
                                                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t83)), vdup_n_f32(0));
                                                    v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                                    v4f t88 = vcombine_f32(vrsqrte_f32(vget_low_f32(t87)), vdup_n_f32(0));
                                                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                                                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                                    v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                                    v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t92)), vdup_n_f32(0));
                                                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                                                    v4f t95 = vmulxq_laneq_f32(t84, t94, 0);
                                                    f32 t96 = vgetq_lane_f32(t95, 2);
                                                    f32 t97 = vgetq_lane_f32(t95, 1);
                                                    m32 = t97;
                                                    m30 = t95;
                                                    m31 = t96;
                                                }
                                                m36 = m32;
                                                m34 = m30;
                                                m35 = m31;
                                            }
                                            m42 = m36;
                                            m40 = m34;
                                            m41 = m35;
                                        }
                                        m50 = m42;
                                        m48 = m40;
                                        m49 = m41;
                                    }
                                    f32 t98 = t69 * m50;
                                    f32 t99 = __builtin_elementwise_fma(t70, vgetq_lane_f32(m48, 0), t98);
                                    u64 t100 = (u64)(self) + 0xA7B8ull;
                                    u32 v54 = (u32)At<u8>((void*)t100, 0x0);
                                    At<f32>(loc8, 0x40) = vgetq_lane_f32(m48, 0);
                                    At<f32>(loc8, 0x44) = m50;
                                    At<u8>(loc8, 0x3C) = 0x0;
                                    f32 t101 = __builtin_elementwise_fma(t71, m49, t99);
                                    At<f32>(loc8, 0x48) = m49;
                                    At<f32>(loc8, 0x4C) = t101;
                                    u64 m54;
                                    if (v54 == 0) {
                                        u64 r15 = Fn_Init233C50(a3, a7, (loc8 + 0x40), (loc8 + 0x50));
                                        m54 = r15;
                                    } else {
                                        u64 v55 = At<u64>((void*)v35, 0x38);
                                        f32 v56 = At<f32>((void*)v55, 0x30);
                                        f32 v57 = At<f32>((void*)v55, 0x34);
                                        f32 t102 = v57 * 0.5f;
                                        f32 t103 = v56 * 0.5f;
                                        f32 v58 = At<f32>((void*)v55, 0x38);
                                        f32 t104 = v58 * 0.5f;
                                        Fn_memmove((loc8 + 0x0), v55, 0x30);
                                        At<f32>(loc8, 0x30) = t103;
                                        At<f32>(loc8, 0x34) = t102;
                                        At<u8>(loc8, 0x3C) = 0x1;
                                        At<f32>(loc8, 0x38) = t104;
                                        u64 r17 = Fn_Init233760(a3, a7, (loc8 + 0x40), (loc8 + 0x0));
                                        m54 = r17;
                                    }
                                    u64 v59 = At<u64>(loc8, 0x70);
                                    u32 v60 = (u32)At<u8>((void*)v59, 0x61);
                                    if ((u64)(m54 & 0x5ull) == 0) {
                                        u64 v61 = (u64)(s32)At<u32>(a8, 0x0);
                                        u64 t105 = (u64)((u64)(u64)a8 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x5Cu);
                                        At<u8>((void*)t105, 0x4) = (u8)v60;
                                        At<u8>((void*)t105, 0x5) = 0x10;
                                        u64 v62 = At<u64>(a6, 0x8);
                                        u64 v63 = At<u64>(a6, 0x10);
                                        u64 v64 = At<u64>(a6, 0x0);
                                        At<u8>((void*)t105, 0x5C) = 0x0;
                                        At<u64>((void*)t105, 0x8) = v64;
                                        At<u64>((void*)t105, 0x10) = v62;
                                        At<u64>((void*)t105, 0x18) = v63;
                                    } else {
                                        u64 t106 = (u64)(m54 & 0xFFull);
                                        u64 t107 = (u64)(t106 & 0xDull);
                                        u64 v65 = (u64)(s32)At<u32>(a8, 0x0);
                                        u64 t108 = (u64)((u64)((u64)a8 + 0x4) + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x5Cu);
                                        u64 t109 = (u64)((t107 == 0x1ull) ? (u64)(u64)((loc8 + 0x50)) : (u64)(u64)a6);
                                        At<u8>((void*)t108, 0x0) = (u8)v60;
                                        At<u8>((void*)t108, 0x1) = (u8)(u32)m54;
                                        u64 v66 = At<u64>((void*)t109, 0x8);
                                        u64 v67 = At<u64>((void*)t109, 0x10);
                                        u64 v68 = At<u64>((void*)t109, 0x0);
                                        At<u64>((void*)t108, 0x14) = v67;
                                        u32 v69 = (u32)At<u8>(loc8, 0x3C);
                                        At<u64>((void*)t108, 0x4) = v68;
                                        At<u64>((void*)t108, 0xC) = v66;
                                        At<u8>((void*)t108, 0x58) = (u8)v69;
                                        if (!(v69 == 0)) {
                                            u64 t110 = (u64)((u64)((u64)a8 + 0x4) + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x5Cu);
                                            u64 t111 = (u64)(t110 + 0x1Cull);
                                            Fn_memcpy(t111, (loc8 + 0x0), 0x38);
                                            u32 v70 = At<u32>(loc8, 0x38);
                                            At<u32>((void*)t110, 0x54) = v70;
                                        }
                                    }
                                    u32 v71 = At<u32>(a8, 0x0);
                                    u32 t112 = (u32)(v71 + 0x1u);
                                    At<u32>(a8, 0x0) = t112;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
