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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_710002D280(u64, void*, u64, void*, void*, void*, f32) __asm__("Fn_710002D280");
void Fn_7100195C98(u64, void*) __asm__("Fn_7100195C98");
void Fn_7100195E98(u64) __asm__("Fn_7100195E98");
Result Fn_71001960E0(u64, void*) __asm__("Fn_71001960E0");
Pair2 Fn_71008CDDA0(void*, u64, void*) __asm__("Fn_71008CDDA0");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj195890 {
    u8 mData[1];
};

void Fn_7100195890(Obj195890* self, u64 a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_7100195890");

// 0x7100195890
void Fn_7100195890(Obj195890* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x30];
    alignas(16) u8 loc80[0x140];
    Fn_memcpy((loc80 + 0x68), a2, 0x30);
    u64 v0 = At<u64>(a3, 0x0);
    At<u64>(loc80, 0xA4) = 0x0;
    At<u32>(loc80, 0xAC) = 0x0;
    At<u64>(loc0, 0x38) = a1;
    At<u64>(loc80, 0x98) = v0;
    u32 v1 = At<u32>(a3, 0x8);
    At<u32>(loc80, 0xA0) = v1;
    new ((loc80 + 0x0)) Result(Fn_71001960E0(a1, (loc80 + 0x68)));
    Fn_memcpy((loc50 + 0x0), a2, 0x30);
    u64 v2 = At<u64>(a3, 0x0);
    u32 v3 = At<u32>(a3, 0x8);
    At<u64>(loc0, 0x40) = v2;
    At<u32>(loc0, 0x48) = v3;
    u64 v4 = (u64)Got_7101822E08;
    u64 l0 = 0x48;
    u64 l1 = a4;
    u64 l2 = 0x0;
    u64 l3 = 0x18;
    for (;;) {
        u64 t0 = (u64)(l2 * 0x50ull);
        u64 t1 = (u64)(self) + t0;
        u32 v5 = At<u32>((void*)t1, 0x0);
        u64 m34;
        u64 m35;
        u64 m36;
        if (v5 != 0x2u) {
            m34 = l0;
            m35 = l1;
            m36 = l3;
        } else {
            u64 t2 = (u64)((u64)(u64)self + l2 * 0x50ull);
            u32 v6 = At<u32>((void*)t2, 0x18);
            f64 v7 = At<f64>((void*)t2, 0x10);
            f64 t3 = __builtin_bit_cast(f64, (u64)v6);
            u32 v8 = At<u32>(loc80, 0x14);
            f64 t4 = __builtin_bit_cast(f64, (u64)v8);
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
            f64 v9 = At<f64>(loc80, 0xC);
            v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0))), 1));
            u64 v10 = At<u64>((void*)t2, 0x4);
            u64 v11 = At<u64>((void*)t2, 0xC);
            v4f t7 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t6));
            u64 v12 = At<u64>(loc80, 0x0);
            u64 v13 = At<u64>(loc80, 0x8);
            v4f t8 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t5));
            v4f t9 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t7), vreinterpretq_u32_f32(t8)));
            v4f t10 = vsetq_lane_f32(0.0f, t9, 3);
            v4f t11 = vextq_f32(t10, t10, 2);
            v4f t12 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t11), vreinterpretq_u32_f32(t9)))), vdup_n_f32(0));
            v4f t13 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t12)), vget_low_u32(vreinterpretq_u32_f32(t12))), vdup_n_u32(0)));
            u32 t14 = __builtin_bit_cast(u32, vgetq_lane_f32(t13, 0));
            u64 m31;
            u64 m32;
            u64 m33;
            if (t14 != 0) {
                m31 = l0;
                m32 = l1;
                m33 = l3;
            } else {
                u64 t15 = (u64)((u64)(u64)self + l2 * 0x50ull);
                u32 v14 = At<u32>((void*)t15, 0x30);
                u64 m28;
                u64 m29;
                u64 m30;
                if ((s32)v14 < (s32)0x1u) {
                    m28 = l0;
                    m29 = l1;
                    m30 = l3;
                } else {
                    At<void*>(loc0, 0x18) = (loc80 + 0xA4);
                    At<void*>(loc0, 0x20) = (loc80 + 0x98);
                    At<void*>(loc0, 0x8) = (loc80 + 0x5C);
                    At<void*>(loc0, 0x10) = (loc80 + 0x50);
                    u64 t16 = (u64)((u64)(u64)self + l2 * 0x50ull);
                    u64 t17 = (u64)(t16 + 0x38ull);
                    u64 t18 = (u64)(t16 + 0x48ull);
                    u64 t19 = (u64)(t16 + 0x28ull);
                    At<u64>(loc0, 0x28) = l1;
                    At<u64>(loc0, 0x30) = t18;
                    At<u64>(loc0, 0x0) = t19;
                    u64 m25;
                    u64 m26;
                    u64 m27;
                    v4f l4 = t13;
                    u64 l5 = l0;
                    u64 l6 = l1;
                    u64 l7 = 0x0;
                    u64 l8 = l3;
                    for (;;) {
                        u64 v15 = At<u64>((void*)t17, 0x0);
                        u64 t20 = (u64)(v15 + l7 * l8);
                        u32 v16 = At<u32>(loc80, 0x14);
                        f64 v17 = At<f64>(loc80, 0xC);
                        f64 t21 = __builtin_bit_cast(f64, (u64)v16);
                        u32 v18 = At<u32>((void*)t20, 0x14);
                        v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
                        f64 v19 = At<f64>((void*)t20, 0xC);
                        f64 t23 = __builtin_bit_cast(f64, (u64)v18);
                        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0))), 1));
                        u64 v20 = At<u64>(loc80, 0x0);
                        u64 v21 = At<u64>(loc80, 0x8);
                        v4f t25 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t24));
                        u64 v22 = At<u64>((void*)t20, 0x0);
                        u64 v23 = At<u64>((void*)t20, 0x8);
                        v4f t26 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t22));
                        v4f t27 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t25), vreinterpretq_u32_f32(t26)));
                        v4f t28 = vsetq_lane_f32(0.0f, t27, 3);
                        v4f t29 = vextq_f32(t28, t28, 2);
                        v4f t30 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t29), vreinterpretq_u32_f32(t27)))), vdup_n_f32(0));
                        v4f t31 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t30)), vget_low_u32(vreinterpretq_u32_f32(t30))), vdup_n_u32(0)));
                        u32 t32 = __builtin_bit_cast(u32, vgetq_lane_f32(t31, 0));
                        u64 m22;
                        u64 m23;
                        u64 m24;
                        if (t32 == 0) {
                            u64 v24 = At<u64>(loc0, 0x30);
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 t33 = (u64)(v25 + l7 * l5);
                            u64 v26 = At<u64>((void*)t33, 0x0);
                            u64 m19;
                            u64 m20;
                            if (v26 == 0) {
                                u64 t34 = (u64)(v25 + l7 * 0x48ull);
                                f32 v27 = At<f32>((void*)t34, 0x14);
                                f32 v28 = At<f32>((void*)t34, 0x24);
                                f32 v29 = At<f32>((void*)t34, 0x34);
                                At<f32>(loc80, 0x20) = v27;
                                At<f32>(loc80, 0x24) = v28;
                                At<f32>(loc80, 0x28) = v29;
                                Fn_memcpy((loc80 + 0x68), (u64)(u64)(loc50 + 0x0), 0x30);
                                u64 v30 = At<u64>(loc0, 0x38);
                                u64 v31 = At<u64>(loc0, 0x40);
                                At<u64>(loc80, 0xA4) = 0x0;
                                At<u32>(loc80, 0xAC) = 0x0;
                                At<u64>(loc80, 0x98) = v31;
                                u32 v32 = At<u32>(loc0, 0x48);
                                At<u32>(loc80, 0xA0) = v32;
                                Pair2 p4 = Fn_71008CDDA0((loc80 + 0x20), v30, (loc80 + 0x68));
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                u64 v33 = At<u64>(loc0, 0x28);
                                if (!((((u32)r4 >> 0) & 1) == 0)) {
                                    u64 v34 = At<u64>(loc0, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x0);
                                    u64 t35 = (u64)((u8*)v35) + (l7 << 2);
                                    u32 v36 = At<u32>((void*)t35, 0x0);
                                    At<u32>(loc80, 0x68) = v36;
                                    Fn_7100195E98(v33);
                                    Fn_7100195C98(v33, (loc80 + 0x68));
                                }
                                m19 = l5;
                                m20 = v33;
                            } else {
                                Fn_memcpy((loc80 + 0x68), (u64)(u64)(loc50 + 0x0), 0x30);
                                u64 v37 = At<u64>(loc0, 0x40);
                                u64 t36 = (u64)(v25 + l7 * l5);
                                u64 v38 = At<u64>(loc0, 0x20);
                                At<u64>((void*)v38, 0x0) = v37;
                                u32 v39 = At<u32>(loc0, 0x48);
                                u64 t37 = (u64)(t36 + 0x8ull);
                                At<u32>((void*)v38, 0x8) = v39;
                                u64 v40 = At<u64>(loc0, 0x18);
                                At<u64>((void*)v40, 0x0) = 0x0;
                                At<u32>((void*)v40, 0x8) = 0x0;
                                u64 v41 = At<u64>((void*)t33, 0x0);
                                f32 r8 = Fn_memcpy((loc80 + 0x20), t37, 0x30);
                                u32 v42 = At<u32>((void*)t36, 0x40);
                                u64 v43 = At<u64>((void*)t36, 0x38);
                                At<u64>(loc80, 0xC0) = 0x0;
                                At<u64>(loc80, 0xC8) = v4;
                                u64 v44 = At<u64>(loc0, 0x8);
                                u64 v45 = At<u64>(loc0, 0x10);
                                At<u64>((void*)v44, 0x0) = 0x0;
                                At<u64>((void*)v45, 0x0) = v43;
                                At<u32>((void*)v45, 0x8) = v42;
                                At<u32>((void*)v44, 0x8) = 0x0;
                                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v46 = At<u64>(loc0, 0x28);
                                At<u64>(loc80, 0xB0) = 0x0;
                                At<u64>(loc80, 0xB8) = v4;
                                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v47 = At<u64>(loc0, 0x38);
                                Pair2 p9 = Fn_710002D280(v47, (loc80 + 0x68), v41, (loc80 + 0x20), (loc80 + 0xC0), (loc80 + 0xB0), r8);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 v48 = At<u64>(loc80, 0xB8);
                                u32 m8;
                                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m8 = t47;
                                u64 m10;
                                if ((s32)m8 <= (s32)0x0u) {
                                    u64 v49 = At<u64>(loc80, 0xB8);
                                    u64 v50 = At<u64>((void*)v49, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0x8);
                                    Pair2 p10 = ((Pair2 (*)(u64))v51)(v49);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    m10 = y10;
                                } else {
                                    m10 = y9;
                                }
                                u64 v52 = At<u64>(loc80, 0xC8);
                                u32 m12;
                                u32 t51 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m12 = t51;
                                u64 m14;
                                if ((s32)m12 <= (s32)0x0u) {
                                    u64 v53 = At<u64>(loc80, 0xC8);
                                    u64 v54 = At<u64>((void*)v53, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x8);
                                    Pair2 p11 = ((Pair2 (*)(u64))v55)(v53);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    m14 = y11;
                                } else {
                                    m14 = m10;
                                }
                                if (!((((u32)r9 >> 0) & 1) == 0)) {
                                    u64 v56 = At<u64>(loc0, 0x0);
                                    u64 v57 = At<u64>((void*)v56, 0x0);
                                    u64 t54 = (u64)((u8*)v57) + (l7 << 2);
                                    u32 v58 = At<u32>((void*)t54, 0x0);
                                    At<u32>(loc80, 0x68) = v58;
                                    Fn_7100195E98(v46);
                                    Fn_7100195C98(v46, (loc80 + 0x68));
                                }
                                m19 = 0x48;
                                m20 = v46;
                            }
                            m22 = m19;
                            m23 = m20;
                            m24 = 0x18;
                        } else {
                            m22 = l5;
                            m23 = l6;
                            m24 = l8;
                        }
                        if ((u64)((u64)l7 + 0x1) != (u64)v14) {
                            u64 nl5 = m22;
                            u64 nl6 = m23;
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            u64 nl8 = m24;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m25 = m22;
                            m26 = m23;
                            m27 = m24;
                            break;
                        }
                    }
                    m28 = m25;
                    m29 = m26;
                    m30 = m27;
                }
                m31 = m28;
                m32 = m29;
                m33 = m30;
            }
            m34 = m31;
            m35 = m32;
            m36 = m33;
        }
        if ((u64)((u64)l2 + 0x1) == 0x20ull) {
            break;
        } else {
            u64 nl0 = m34;
            u64 nl1 = m35;
            u64 nl2 = (u64)((u64)l2 + 0x1);
            u64 nl3 = m36;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            continue;
        }
    }
}
