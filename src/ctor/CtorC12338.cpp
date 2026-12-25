// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Result Fn_71005BAC60(void*, void*, void*) __asm__("Fn_71005BAC60");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjC12338 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x6C];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

void InitC12338(ObjC12338* self, u8* a1, u8* a2);

// 0x7100C12338
void InitC12338(ObjC12338* self, u8* a1, u8* a2) {
    alignas(16) u8 loc60[0xB0];
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u32 v0 = self->mUnk98;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if (!((u32)r0 != 0x949E5BBEu)) {
                        u32 v6 = At<u32>((void*)v1, 0x1E0);
                        if (v6 != 0) {
                            u32 t4 = (u32)(v6 - 0x1u);
                            u64 v7 = At<u64>((void*)v1, 0x390);
                            u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x28u);
                            u64 t6 = (u64)((u8*)v7) + t5;
                            u64 v8 = At<u64>((void*)t6, 0x0);
                            if (!(v8 == 0)) {
                                u64 v9 = At<u64>((void*)v8, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x110);
                                u64 r1 = ((u64 (*)(u64))v10)(v8);
                                u32 v11 = At<u32>(a2, 0x10);
                                u64 v12 = self->mUnkA0;
                                if (!(v12 == 0)) {
                                    u64 v13 = At<u64>((void*)v12, 0x0);
                                    u32 v14 = At<u32>(a2, 0x14);
                                    u64 v15 = At<u64>((void*)v13, 0x38);
                                    ((void (*)(u64, u32))v15)(v12, (u64)v14);
                                }
                                u32 v16 = self->mUnk88;
                                if (!((u32)(v16 + 0x1u) == 0)) {
                                    u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
                                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                                    u64 v17 = At<u64>((void*)t9, 0x0);
                                    if (!(v17 == 0)) {
                                        u32 v18 = At<u32>((void*)v17, 0x18);
                                        if (!(v18 != v16)) {
                                            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                            u32 t10 = (u32)(v19 & 0x6u);
                                            if (!(t10 != 0x2u)) {
                                                u64 v20 = At<u64>((void*)v17, 0x0);
                                                u64 v21 = At<u64>((void*)v20, 0x10);
                                                u64 r3 = ((u64 (*)(u64))v21)(v17);
                                                if (!((u32)r3 != 0xBCA078F7u)) {
                                                    u64 v22 = At<u64>((void*)v17, 0x260);
                                                    u64 v23 = At<u64>((void*)v22, 0xF8);
                                                    Fn_71000A79A0(v23);
                                                }
                                            }
                                        }
                                    }
                                    u32 v24 = self->mUnk88;
                                    if (!((u32)(v24 + 0x1u) == 0)) {
                                        u64 t11 = (u64)((u64)v24 & 0x1FFFFull);
                                        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                                        u64 v25 = At<u64>((void*)t13, 0x0);
                                        if (!(v25 == 0)) {
                                            u32 v26 = At<u32>((void*)v25, 0x18);
                                            if (!(v26 != v24)) {
                                                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                                u32 t14 = (u32)(v27 & 0x6u);
                                                if (!(t14 != 0x2u)) {
                                                    u64 v28 = At<u64>((void*)v25, 0x0);
                                                    u64 v29 = At<u64>((void*)v28, 0x10);
                                                    u64 r5 = ((u64 (*)(u64))v29)(v25);
                                                    if (!((u32)r5 != 0xBCA078F7u)) {
                                                        u64 v30 = At<u64>((void*)v25, 0x2E8);
                                                        u64 v31 = At<u64>((void*)v30, 0x0);
                                                        u64 v32 = At<u64>((void*)v31, 0x8);
                                                        new ((loc30 + 0x0)) Result(Fn_NodeMatrixA7714(v32, (u64)v11));
                                                        f32 v33 = At<f32>(loc30, 0x0);
                                                        f32 v34 = At<f32>(loc30, 0x10);
                                                        f32 v35 = At<f32>(loc30, 0x20);
                                                        f32 v36 = At<f32>(loc30, 0x28);
                                                        f32 v37 = At<f32>(loc30, 0x8);
                                                        f32 t15 = -(v33);
                                                        f32 t16 = -(v34);
                                                        f32 t17 = -(v35);
                                                        f32 v38 = At<f32>(loc30, 0x18);
                                                        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                                                        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 1);
                                                        v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                                                        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t20, 1);
                                                        v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t22)), vdup_n_f32(0));
                                                        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t23, 2);
                                                        f32 t26 = -(v38);
                                                        v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                                        v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
                                                        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                                                        v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
                                                        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
                                                        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                                                        v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
                                                        f32 t34 = -(v37);
                                                        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                                                        f32 t36 = -(v36);
                                                        v4f t37 = vmulxq_laneq_f32(t25, t35, 0);
                                                        f32 t38 = t36 * vgetq_lane_f32(t37, 0);
                                                        f32 t39 = t26 * vgetq_lane_f32(t37, 2);
                                                        f32 t40 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t37, 1), t39);
                                                        f32 t41 = t34 * vgetq_lane_f32(t37, 1);
                                                        f32 t42 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t37, 0), t41);
                                                        f32 t43 = __builtin_elementwise_fma(v37, vgetq_lane_f32(t37, 2), t38);
                                                        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                                                        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);
                                                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                                                        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t46, 1);
                                                        v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t48)), vdup_n_f32(0));
                                                        v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t49, 2);
                                                        v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                                        f32 t53 = vgetq_lane_f32(t37, 2);
                                                        v4f t54 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t52)), vdup_n_f32(0));
                                                        v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                                                        v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t55)), vdup_n_f32(0));
                                                        v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                                                        f32 t58 = -(vgetq_lane_f32(t37, 0));
                                                        v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                                                        v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t52, t59)), vdup_n_f32(0));
                                                        f32 t61 = vgetq_lane_f32(t37, 1);
                                                        f32 t62 = -(t61);
                                                        v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t60)), vdup_n_f32(0));
                                                        At<f32>(loc30, 0x10) = t62;
                                                        v4f t64 = vmulxq_laneq_f32(t51, t63, 0);
                                                        f32 t65 = -(t53);
                                                        At<f32>(loc30, 0x20) = t65;
                                                        f32 t66 = t65 * vgetq_lane_f32(t64, 0);
                                                        f32 t67 = t62 * vgetq_lane_f32(t64, 2);
                                                        f32 t68 = __builtin_elementwise_fma(t53, vgetq_lane_f32(t64, 1), t67);
                                                        f32 t69 = t58 * vgetq_lane_f32(t64, 1);
                                                        f32 t70 = __builtin_elementwise_fma(t61, vgetq_lane_f32(t64, 0), t69);
                                                        At<f32>(loc30, 0x14) = vgetq_lane_f32(t64, 1);
                                                        At<f32>(loc30, 0x0) = t58;
                                                        At<f32>(loc30, 0x4) = vgetq_lane_f32(t64, 0);
                                                        At<f32>(loc30, 0x24) = vgetq_lane_f32(t64, 2);
                                                        f32 t71 = __builtin_elementwise_fma(vgetq_lane_f32(t37, 0), vgetq_lane_f32(t64, 2), t66);
                                                        At<f32>(loc30, 0x8) = t68;
                                                        At<f32>(loc30, 0x28) = t70;
                                                        At<f32>(loc30, 0x18) = t71;
                                                        new ((loc0 + 0x0)) Result(Fn_71005BAC60(self, a1, (loc30 + 0x0)));
                                                        u64 v39 = self->mUnk10;
                                                        u64 v40 = At<u64>((void*)v39, 0x38);
                                                        u64 v41 = (u64)(s32)At<u32>((void*)v39, 0x30);
                                                        u64 m34;
                                                        u64 m33;
                                                        if ((u32)v41 == 0) {
                                                            m34 = 0x0;
                                                            m33 = v40;
                                                        } else {
                                                            u64 t72 = (u64)(v40 + (v41 << 6));
                                                            u64 t73 = (u64)(v41 << 6);
                                                            u64 m32;
                                                            u64 l0 = t73;
                                                            u64 l1 = v40;
                                                            for (;;) {
                                                                u32 v42 = At<u32>((void*)l1, 0x0);
                                                                if (v42 == 0x8B60A4FBu) {
                                                                    m32 = l1;
                                                                    break;
                                                                } else {
                                                                    u64 t74 = (u64)(l0 - 0x40ull);
                                                                    if (l0 != 0x40ull) {
                                                                        u64 nl0 = t74;
                                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                                                                        l0 = nl0;
                                                                        l1 = nl1;
                                                                        continue;
                                                                    } else {
                                                                        m32 = t72;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m34 = v41;
                                                            m33 = m32;
                                                        }
                                                        u64 t75 = (u64)(v40 + (m34 << 6));
                                                        if (!((u8*)m33 == (u8*)t75)) {
                                                            u64 v43 = (u64)Got_7101822E08;
                                                            u64 l2 = m33;
                                                            for (;;) {
                                                                u64 v44 = At<u64>((void*)l2, 0x20);
                                                                u32 v45 = At<u32>((void*)r1, 0x0);
                                                                u32 v46 = At<u32>((void*)v44, 0x8);
                                                                if (v46 == v45) {
                                                                    At<u64>(loc60, 0x38) = 0x0;
                                                                    At<u64>(loc60, 0x40) = v43;
                                                                    for (;;) {
                                                                        u32 t76 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                                                        u32 t77 = (u32)(t76 + 0x1u);
                                                                        u32 t78 = t76;
                                                                        u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                        if (t79 != 0) {
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    u32 v47 = self->mUnk18;
                                                                    At<u8>(loc60, 0x34) = 0x1;
                                                                    At<u32>(loc60, 0x0) = v47;
                                                                    Fn_memcpy((loc60 + 0x4), (loc0 + 0x0), 0x30);
                                                                    Fn_FireConnection(self, a1, l2, (loc60 + 0x38), (loc60 + 0x0));
                                                                    u64 v48 = At<u64>(loc60, 0x40);
                                                                    u32 m38;
                                                                    for (;;) {
                                                                        u32 t80 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                                                                        u32 t81 = (u32)(t80 - 0x1u);
                                                                        u32 t82 = t80;
                                                                        u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                        if (t83 != 0) {
                                                                            continue;
                                                                        } else {
                                                                            m38 = t81;
                                                                            break;
                                                                        }
                                                                    }
                                                                    if (!((s32)m38 > (s32)0x0u)) {
                                                                        u64 v49 = At<u64>(loc60, 0x40);
                                                                        u64 v50 = At<u64>((void*)v49, 0x0);
                                                                        u64 v51 = At<u64>((void*)v50, 0x8);
                                                                        ((void (*)(u64))v51)(v49);
                                                                    }
                                                                }
                                                                u64 v52 = At<u64>((void*)v39, 0x38);
                                                                u64 v53 = (u64)(s32)At<u32>((void*)v39, 0x30);
                                                                u64 t84 = (u64)(v52 + (v53 << 6));
                                                                u64 m47;
                                                                if ((u64)(u64)((u8*)l2 + 0x40) == t84) {
                                                                    m47 = (u64)(u64)(u8*)l2 + 0x40;
                                                                } else {
                                                                    u64 m45;
                                                                    u64 l3 = (u64)(u64)(u8*)l2 + 0x40;
                                                                    for (;;) {
                                                                        u32 v54 = At<u32>((void*)l3, 0x0);
                                                                        if (v54 == 0x8B60A4FBu) {
                                                                            m45 = l3;
                                                                            break;
                                                                        } else {
                                                                            if ((u64)(u64)((u8*)l3 + 0x40) != t84) {
                                                                                l3 = (u64)(u64)(u8*)l3 + 0x40;
                                                                                continue;
                                                                            } else {
                                                                                m45 = t84;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m47 = m45;
                                                                }
                                                                if (m47 != t75) {
                                                                    l2 = m47;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
