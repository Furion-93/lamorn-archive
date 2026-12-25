// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_710026BA10; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_710026A370(void*, u64, void*, u64, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710026A370");
void Fn_710026BA10(void*, u64, void*, u64, u64, u64, void*, void*, f32, f32, f32, u64, u64) __asm__("Fn_710026BA10");
u64 Fn_710041C540(void*, u64) __asm__("Fn_710041C540");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_GrowBoxD5B69C(void*, void*) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");
u64 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");

struct ObjF042D0 {
    u8 mData[1];
};

void Fn_7100F042D0(ObjF042D0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1) __asm__("Fn_7100F042D0");

// 0x7100F042D0
void Fn_7100F042D0(ObjF042D0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x5D0];
    if (!((u32)((u32)a1 + 0x1u) == 0)) {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)self, a1);
        if (ent0) {
            u64 v0 = (u64)ent0;
            u64 v3 = At<u64>((void*)v0, 0x20);
            if (!(v3 == 0)) {
                u32 v4 = At<u32>(a3, 0x30);
                if (!(v4 == 0)) {
                    f32 v5 = At<f32>(a2, 0x3E0);
                    f32 v6 = At<f32>(a2, 0x3E4);
                    f32 t4 = v5 - v6;
                    f32 t5 = (t4 >= 0.0f) ? v5 : v6;
                    f32 v7 = G_71013BEEAC;
                    f32 t6 = __builtin_fabsf(t5);
                    if (!(t6 < v7)) {
                        At<u64>(frame, 0x20) = v3;
                        At<u64>(frame, 0x28) = a6;
                        u64 v8 = At<u64>(G_71013C2E70, 0);
                        u64 v9 = At<u64>(G_71013C2E70, 0x8);
                        u64 v10 = At<u64>(G_71013C2E70, 0x10);
                        f32 t7 = f1 - f0;
                        f32 t8 = -(t5);
                        At<u64>(frame, 0x510) = v8;
                        At<u64>(frame, 0x518) = v9;
                        At<u64>(frame, 0x520) = v10;
                        u64 r0 = Fn_KeyIndex492D58(a3, f0);
                        f32 t9 = (!(t7 >= 0.0f)) ? t8 : t5;
                        u32 m0;
                        if (t7 >= 0.0f) {
                            m0 = (u32)r0;
                        } else {
                            u32 v11 = At<u32>(a3, 0x40);
                            u32 t10 = (u32)((u32)r0 + 0x1u);
                            u32 t11 = (u32)(v11 - 0x1u);
                            u32 t12 = (u32)((t11 < t10) ? t11 : (u32)r0 + 1);
                            m0 = t12;
                        }
                        u32 t13 = (u32)((f0 <= f1) ? 1 : 0);
                        u32 t14 = (u32)((f0 >= f1) ? 1 : 0);
                        u32 t15 = (u32)((!(t7 >= 0.0f)) ? t14 : t13);
                        At<u32>(frame, 0x1C) = t15;
                        if (!(t15 != 0x1u)) {
                            v4f t16 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
                            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
                            v4f l0 = t16;
                            v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            f32 l2 = f0;
                            v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            u64 l9 = 0xD368D4A5;
                            u64 l10 = (u64)m0;
                            for (;;) {
                                Floats3f r1 = Fn_710009BEF8(a3, l2);
                                u64 v12 = At<u64>(frame, 0x40);
                                u64 v13 = At<u64>(frame, 0x48);
                                f32 t17 = t9 + l2;
                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0), 1);
                                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t19)), vdup_n_f32(0));
                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f1, vdupq_n_f32(0), 0), 0), t18, 1);
                                f64 t22 = __builtin_bit_cast(f64, (u64)(u32)l9);
                                u64 t23 = (u64)((u64)(u64)((frame + 0x510)) | 0x8ull);
                                v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)))), 1));
                                u64 v14 = At<u64>(frame, 0x510);
                                u64 v15 = At<u64>(frame, 0x518);
                                At<f64>(frame, 0x51C) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
                                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
                                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f2, vdupq_n_f32(0), 0), 0), t21, 2);
                                v4f t26 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t25);
                                At<f32>((void*)t23, 0x0) = vgetq_lane_f32(t26, 2);
                                v4f t27 = vmaxq_f32(t24, t25);
                                At<f64>(frame, 0x510) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
                                At<f32>(frame, 0x524) = vgetq_lane_f32(t27, 2);
                                v4f m20;
                                f32 m19;
                                u64 m23;
                                if (t7 >= 0.0f) {
                                    u32 v16 = At<u32>(a3, 0x40);
                                    u32 t28 = (u32)(v16 - 0x1u);
                                    v4f m5;
                                    f32 m4;
                                    u64 m8;
                                    if ((u32)l10 >= t28) {
                                        m5 = t27;
                                        m4 = t17;
                                        m8 = l10;
                                    } else {
                                        u32 t29 = (u32)((u32)l10 + 0x1u);
                                        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
                                        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
                                        u64 r2 = Fn_710041C540(a3, (u64)t29);
                                        u64 v17 = At<u64>(a3, 0x58);
                                        u64 v18 = At<u64>(frame, 0x30);
                                        u64 v19 = At<u64>(frame, 0x38);
                                        u64 t30 = (u64)&((f32*)(v17))[(u64)(u32)(u32)r2];
                                        f32 v20 = At<f32>((void*)t30, 0x0);
                                        f32 t31 = (v20 < t17) ? v20 : t17;
                                        u32 t32 = (u32)((v20 < t17) ? (u32)l10 + 1 : (u32)l10);
                                        m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19)));
                                        m4 = t31;
                                        m8 = (u64)t32;
                                    }
                                    m20 = m5;
                                    m19 = m4;
                                    m23 = m8;
                                } else {
                                    v4f m12;
                                    f32 m11;
                                    u64 m15;
                                    if ((u32)l10 == 0) {
                                        m12 = t27;
                                        m11 = t17;
                                        m15 = l10;
                                    } else {
                                        u32 t33 = (u32)((u32)l10 - 0x1u);
                                        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
                                        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
                                        u64 r3 = Fn_710041C540(a3, (u64)t33);
                                        u64 v21 = At<u64>(a3, 0x58);
                                        u64 v22 = At<u64>(frame, 0x30);
                                        u64 v23 = At<u64>(frame, 0x38);
                                        u64 t34 = (u64)&((f32*)(v21))[(u64)(u32)(u32)r3];
                                        f32 v24 = At<f32>((void*)t34, 0x0);
                                        f32 t35 = (v24 > t17) ? v24 : t17;
                                        u32 t36 = (u32)((v24 > t17) ? t33 : (u32)l10);
                                        m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23)));
                                        m11 = t35;
                                        m15 = (u64)t36;
                                    }
                                    m20 = m12;
                                    m19 = m11;
                                    m23 = m15;
                                }
                                f32 t37 = vgetq_lane_f32(m20, 2);
                                u32 t38 = (u32)((m19 <= f1) ? 1 : 0);
                                u32 t39 = (u32)((m19 >= f1) ? 1 : 0);
                                u32 t40 = (u32)((!(t7 >= 0.0f)) ? t39 : t38);
                                u32 t41 = __builtin_bit_cast(u32, t37);
                                if (((t40 >> 0) & 1) != 0) {
                                    v4f nl0 = vsetq_lane_f32(t37, vdupq_n_f32(0), 0);
                                    f32 nl2 = m19;
                                    v4f nl3 = m20;
                                    u64 nl9 = (u64)t41;
                                    u64 nl10 = m23;
                                    l0 = nl0;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<f32>(frame, 0x108) = t5;
                        At<f32>(frame, 0x10C) = t5;
                        At<f32>(frame, 0x110) = t5;
                        new ((frame + 0x30C)) Result(Fn_GrowBoxD5B69C((frame + 0x510), (frame + 0x108)));
                        u64 v25 = At<u64>(frame, 0x30C);
                        u64 v26 = At<u64>(frame, 0x314);
                        At<u64>(frame, 0x510) = v25;
                        At<u64>(frame, 0x518) = v26;
                        u64 v27 = At<u64>(frame, 0x31C);
                        At<u64>(frame, 0x520) = v27;
                        Floats3f r5 = Fn_710009BEF8(a3, f0);
                        u64 v28 = At<u64>(frame, 0x20);
                        At<u32>(frame, 0x30C) = 0x0;
                        At<u32>(frame, 0x108) = 0x0;
                        At<u64>(frame, 0x60) = 0x0;
                        At<u64>(frame, 0x68) = 0x0;
                        Fn_710026A370(self, v28, a2, a4, (frame + 0x510), (frame + 0x30C), (frame + 0x108), (frame + 0x60), r5.f0, r5.f1, r5.f2);
                        At<u32>(frame, 0x60) = 0x0;
                        At<u8>(frame, 0x64) = 0x0;
                        At<u32>(frame, 0x68) = 0x0;
                        At<void*>(frame, 0x100) = (frame + 0x6C);
                        At<u64>(frame, 0xF0) = 0x0;
                        At<u64>(frame, 0xF8) = 0x0;
                        u64 r7 = Fn_KeyIndex492D58(a3, f0);
                        u32 m46;
                        if (t7 >= 0.0f) {
                            m46 = (u32)r7;
                        } else {
                            u32 v29 = At<u32>(a3, 0x40);
                            u32 t42 = (u32)((u32)r7 + 0x1u);
                            u32 t43 = (u32)(v29 - 0x1u);
                            u32 t44 = (u32)((t43 < t42) ? t43 : (u32)r7 + 1);
                            m46 = t44;
                        }
                        u64 v30 = At<u64>(frame, 0x28);
                        u32 v31 = At<u32>(frame, 0x1C);
                        if (!(v31 == 0)) {
                            u64 t45 = (u64)((u64)a1 & 0xFFFFFFFFull);
                            v4f l11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                            f32 l18 = f0;
                            u64 l19 = (u64)m46;
                            u64 l20 = v30;
                            for (;;) {
                                Floats3f r8 = Fn_710009BEF8(a3, l18);
                                At<u64>(frame, 0x50) = 0x0;
                                At<u64>(frame, 0x58) = 0x0;
                                At<void*>(frame, 0x0) = (frame + 0x60);
                                At<void*>(frame, 0x8) = (frame + 0x50);
                                Fn_710026BA10(self, t45, a2, a4, a5, l20, (frame + 0x30C), (frame + 0x108), r8.f0, r8.f1, r8.f2, (u64)At<void*>(frame, 0x0), (u64)At<void*>(frame, 0x8));
                                f32 t46 = t9 + l18;
                                f32 m72;
                                u64 m75;
                                u64 m76;
                                if (t7 >= 0.0f) {
                                    u32 v32 = At<u32>(a3, 0x40);
                                    u32 t47 = (u32)(v32 - 0x1u);
                                    f32 m53;
                                    u64 m56;
                                    if ((u32)l19 >= t47) {
                                        m53 = t46;
                                        m56 = l19;
                                    } else {
                                        u32 t48 = (u32)((u32)l19 + 0x1u);
                                        u64 r10 = Fn_710041C540(a3, (u64)t48);
                                        u64 v33 = At<u64>(a3, 0x58);
                                        u64 t49 = (u64)((u8*)v33) + ((u64)(u32)(u32)r10 << 2);
                                        f32 v34 = At<f32>((void*)t49, 0x0);
                                        f32 t50 = (v34 < t46) ? v34 : t46;
                                        u32 t51 = (u32)((v34 < t46) ? (u32)l19 + 1 : (u32)l19);
                                        m53 = t50;
                                        m56 = (u64)t51;
                                    }
                                    m72 = m53;
                                    m75 = m56;
                                    m76 = l20;
                                } else {
                                    f32 m62;
                                    u64 m65;
                                    u64 m66;
                                    if ((u32)l19 == 0) {
                                        m62 = t46;
                                        m65 = l19;
                                        m66 = l20;
                                    } else {
                                        u32 t52 = (u32)((u32)l19 - 0x1u);
                                        u64 r11 = Fn_710041C540(a3, (u64)t52);
                                        u64 v35 = At<u64>(a3, 0x58);
                                        u64 t53 = (u64)&((f32*)(v35))[(u64)(u32)(u32)r11];
                                        f32 v36 = At<f32>((void*)t53, 0x0);
                                        u32 t54 = (u32)((v36 > t46) ? t52 : (u32)l19);
                                        u64 v37 = At<u64>(frame, 0x28);
                                        f32 t55 = (v36 > t46) ? v36 : t46;
                                        m62 = t55;
                                        m65 = (u64)t54;
                                        m66 = v37;
                                    }
                                    m72 = m62;
                                    m75 = m65;
                                    m76 = m66;
                                }
                                u32 t56 = (u32)((m72 <= f1) ? 1 : 0);
                                u32 t57 = (u32)((m72 >= f1) ? 1 : 0);
                                u32 t58 = (u32)((!(t7 >= 0.0f)) ? t57 : t56);
                                if (((t58 >> 0) & 1) != 0) {
                                    f32 nl18 = m72;
                                    u64 nl19 = m75;
                                    u64 nl20 = m76;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v38 = At<u64>(frame, 0xF8);
                        Fn_Free(v38);
                    }
                }
            }
        }
    }
}
