// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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

extern const f32 G_71013BED9C __asm__("g_71013BED9C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101850E00[] __asm__("g_7101850E00");
extern u8 G_7101850E88[] __asm__("g_7101850E88");
void Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_7100B65C9C(u64) __asm__("Fn_7100B65C9C");
f32 Fn_7100B65CE0(u64) __asm__("Fn_7100B65CE0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB65848 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x20];
    u32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    f32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
};

void InitB65848(ObjB65848* self, u8* a1, f32 f0);

// 0x7100B65848
void InitB65848(ObjB65848* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x54);
    f32 m27;
    void* m32;
    if (v1 == 0) {
        u32 v2 = self->mUnkA8;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
        u64 r1 = Fn_7100B65C9C(r0);
        f32 m0;
        if (r1 == 0) {
            f32 v3 = G_71013BED9C;
            m0 = v3;
        } else {
            f32 r2 = Fn_7100B65CE0(r1);
            m0 = r2;
        }
        m27 = m0;
        m32 = a1;
    } else {
        u64 v4 = self->mUnk20;
        u32 v5 = At<u32>(G_7101850E00, 0);
        u64 t0 = (u64)((v4 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v4 + 0x18));
        f32 m23;
        if ((s32)v5 < (s32)0x1u) {
            m23 = 0.0f;
        } else {
            u32 v6 = At<u32>((void*)t0, 0x0);
            f32 m20;
            if (v5 != 0x1u) {
                u64 t1 = (u64)((u64)v5 & 0xFFFFFFFEull);
                u64 t2 = (u64)(-t1);
                f32 m8;
                f32 l0 = 0.0f;
                u64 l1 = 0x0;
                u64 l2 = (u64)(u64)G_7101850E88;
                for (;;) {
                    u32 v7 = At<u32>((void*)l2, -0x84);
                    f32 m6;
                    if (v7 == v6) {
                        f32 v8 = At<f32>((void*)l2, 0x0);
                        f32 t3 = l0 + v8;
                        m6 = t3;
                    } else {
                        m6 = l0;
                    }
                    u32 v9 = At<u32>((void*)l2, -0x80);
                    f32 m7;
                    if (v9 == v6) {
                        f32 v10 = At<f32>((void*)l2, 0x4);
                        f32 t4 = m6 + v10;
                        m7 = t4;
                    } else {
                        m7 = m6;
                    }
                    if (t2 != (u64)(u64)((u8*)l1 - 0x2)) {
                        f32 nl0 = m7;
                        u64 nl1 = (u64)(u64)(u8*)l1 - 0x2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m8 = m7;
                        break;
                    }
                }
                u64 t5 = (u64)(-(u64)(u64)((u8*)l1 - 0x2));
                f32 m11;
                if (((v5 >> 0) & 1) == 0) {
                    m11 = m8;
                } else {
                    u64 t6 = (u64)((u64)(u64)G_7101850E00 + (t5 << 2));
                    u32 v11 = At<u32>((void*)t6, 0x4);
                    f32 m10;
                    if (v11 == v6) {
                        f32 v12 = At<f32>((void*)t6, 0x88);
                        f32 t7 = m8 + v12;
                        m10 = t7;
                    } else {
                        m10 = m8;
                    }
                    m11 = m10;
                }
                m20 = m11;
            } else {
                f32 m16;
                if (((v5 >> 0) & 1) != 0) {
                    u64 t8 = (u64)((u64)(u64)G_7101850E00 + (0x0ull << 2));
                    u32 v13 = At<u32>((void*)t8, 0x4);
                    f32 m14;
                    if (v13 == v6) {
                        f32 v14 = At<f32>((void*)t8, 0x88);
                        f32 t9 = 0.0f + v14;
                        m14 = t9;
                    } else {
                        m14 = 0.0f;
                    }
                    m16 = m14;
                } else {
                    m16 = 0.0f;
                }
                m20 = m16;
            }
            m23 = m20;
        }
        m27 = m23;
        m32 = a1;
    }
    f32 v15 = self->mUnkAC;
    f32 m40;
    if (m27 < v15) {
        m40 = 0.0f;
    } else {
        f32 v16 = self->mUnkB0;
        f32 m37;
        if (m27 > v16) {
            m37 = 1.0f;
        } else {
            f32 v17 = self->mUnkB4;
            f32 m34;
            if (!(v17 > 0.0f)) {
                m34 = 1.0f;
            } else {
                f32 t10 = m27 - v15;
                f32 t11 = t10 * v17;
                m34 = t11;
            }
            m37 = m34;
        }
        m40 = m37;
    }
    f32 v18 = self->mUnkB8;
    if (m40 > v18) {
        if (v18 == 0.0f) {
            u64 v19 = self->mUnk20;
            u32 v20 = self->mUnk18;
            At<u32>(frame, 0x8) = v20;
            u64 v21 = At<u64>((void*)v19, 0x38);
            At<u8>(frame, 0x3C) = 0x1;
            Floats4f r3 = Fn_memcpy((frame + 0xC), v21, 0x30);
            At<u64>(frame, 0x40) = 0x0;
            At<void*>(frame, 0x48) = G_7101825338;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 + 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v22 = self->mUnk10;
            u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x30);
            if (!((u32)v23 == 0)) {
                u64 v24 = At<u64>((void*)v22, 0x38);
                u64 t16 = (u64)(v23 << 6);
                f32 l3 = r3.f0;
                f32 l4 = r3.f1;
                f32 l5 = r3.f2;
                f32 l6 = r3.f3;
                u64 l7 = 0x0;
                u64 l8 = v24;
                u64 l9 = t16;
                for (;;) {
                    u32 v25 = At<u32>((void*)l8, 0x0);
                    u64 m47;
                    if (v25 == 0x318B886Au) {
                        Pair2 p4 = Fn_FireConnection(self, m32, l8, (frame + 0x40), (frame + 0x8));
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m47 = y4;
                    } else {
                        m47 = l7;
                    }
                    u64 t17 = (u64)(l9 - 0x40ull);
                    if (l9 != 0x40ull) {
                        u64 nl7 = m47;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x40;
                        u64 nl9 = t17;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v26 = At<u64>(frame, 0x48);
            u32 m60;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 0x1u);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 != 0) {
                    continue;
                } else {
                    m60 = t19;
                    break;
                }
            }
            if (!((s32)m60 > (s32)0x0u)) {
                u64 v27 = At<u64>(frame, 0x48);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64))v29)(v27);
            }
        }
        f32 v30 = At<f32>((void*)v0, 0x48);
        f32 m75;
        if (!(v30 > 0.0f)) {
            m75 = m40;
        } else {
            v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v31 = self->mUnkB8;
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0), t22, 0);
            v4f t24 = vcombine_f32(vget_low_f32(vrecpeq_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vrecpsq_f32(t24, t23)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vget_low_f32(vrecpsq_f32(t26, t23)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t27)), vdup_n_f32(0));
            f32 t29 = f0 * vgetq_lane_f32(t28, 0);
            f32 t30 = v31 + t29;
            f32 t31 = m40 - t30;
            f32 t32 = (t31 >= 0.0f) ? t30 : m40;
            m75 = t32;
        }
        self->mUnkB8 = m75;
        f32 v32 = At<f32>((void*)v0, 0x4C);
        At<f32>(self, 0xBC) = v32;
    } else {
        if (m40 < v18) {
            f32 v33 = At<f32>(self, 0xBC);
            f32 t33 = v33 - f0;
            At<f32>(self, 0xBC) = t33;
            if (!(!(t33 < 0.0f))) {
                At<u32>(self, 0xBC) = 0x0;
                f32 v34 = At<f32>((void*)v0, 0x50);
                f32 m80;
                if (!(v34 > 0.0f)) {
                    m80 = m40;
                } else {
                    v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0), t34, 0);
                    v4f t36 = vcombine_f32(vget_low_f32(vrecpeq_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vrecpsq_f32(t36, t35)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vget_low_f32(vrecpsq_f32(t38, t35)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t39)), vdup_n_f32(0));
                    f32 t41 = f0 * vgetq_lane_f32(t40, 0);
                    f32 t42 = v18 - t41;
                    f32 t43 = m40 - t42;
                    f32 t44 = (t43 >= 0.0f) ? m40 : t42;
                    m80 = t44;
                }
                self->mUnkB8 = m80;
                if (!(!(m80 == 0.0f))) {
                    u64 v35 = self->mUnk20;
                    u32 v36 = self->mUnk18;
                    At<u32>(frame, 0x8) = v36;
                    u64 v37 = At<u64>((void*)v35, 0x38);
                    At<u8>(frame, 0x3C) = 0x1;
                    Floats4f r6 = Fn_memcpy((frame + 0xC), v37, 0x30);
                    At<u64>(frame, 0x40) = 0x0;
                    At<void*>(frame, 0x48) = G_7101825338;
                    for (;;) {
                        u32 t45 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t46 = (u32)(t45 + 0x1u);
                        u32 t47 = t45;
                        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t48 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v38 = self->mUnk10;
                    u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
                    if (!((u32)v39 == 0)) {
                        u64 v40 = At<u64>((void*)v38, 0x38);
                        u64 t49 = (u64)(v39 << 6);
                        f32 l10 = r6.f0;
                        f32 l11 = r6.f1;
                        f32 l12 = r6.f2;
                        f32 l13 = r6.f3;
                        u64 l14 = 0x0;
                        u64 l15 = v40;
                        u64 l16 = t49;
                        for (;;) {
                            u32 v41 = At<u32>((void*)l15, 0x0);
                            u64 m87;
                            if (v41 == 0x6A8B3F2Fu) {
                                Pair2 p7 = Fn_FireConnection(self, m32, l15, (frame + 0x40), (frame + 0x8));
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m87 = y7;
                            } else {
                                m87 = l14;
                            }
                            u64 t50 = (u64)(l16 - 0x40ull);
                            if (l16 != 0x40ull) {
                                u64 nl14 = m87;
                                u64 nl15 = (u64)(u64)(u8*)l15 + 0x40;
                                u64 nl16 = t50;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v42 = At<u64>(frame, 0x48);
                    u32 m101;
                    for (;;) {
                        u32 t51 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t52 = (u32)(t51 - 0x1u);
                        u32 t53 = t51;
                        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t54 != 0) {
                            continue;
                        } else {
                            m101 = t52;
                            break;
                        }
                    }
                    if (!((s32)m101 > (s32)0x0u)) {
                        u64 v43 = At<u64>(frame, 0x48);
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x8);
                        ((void (*)(u64))v45)(v43);
                    }
                }
            }
        }
    }
    u64 v46 = self->mUnk80;
    if (!(v46 == 0)) {
        u64 v47 = self->mUnk20;
        u32 v48 = self->mUnk18;
        At<u8>(frame, 0x3C) = 0x1;
        At<u32>(frame, 0x8) = v48;
        u64 v49 = At<u64>((void*)v47, 0x38);
        Fn_memcpy((frame + 0xC), v49, 0x30);
        f32 v50 = self->mUnkB8;
        u32 v51 = (u32)self->mUnkC4;
        if (v51 == 0) {
            Fn_71000C3ED4(v46, m32, self, (frame + 0x8), v50);
            f32 v52 = self->mUnkB8;
            self->mUnkC4 = 0x1;
            self->mUnkC0 = v52;
        } else {
            f32 v53 = self->mUnkC0;
            if (!(v50 == v53)) {
                Fn_71000C3ED4(v46, m32, self, (frame + 0x8), v50);
                f32 v54 = self->mUnkB8;
                self->mUnkC4 = 0x1;
                self->mUnkC0 = v54;
            }
        }
    }
}
