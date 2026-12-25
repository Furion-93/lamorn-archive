// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_7101788140[] __asm__("g_7101788140");
extern u8 G_710179FD70[] __asm__("g_710179FD70");
extern u8 G_710179FF70[] __asm__("g_710179FF70");
extern u8 G_710179FFA8[] __asm__("g_710179FFA8");
extern u8 G_7101823D08[] __asm__("g_7101823D08");
extern u8 G_71018746D8[] __asm__("g_71018746D8") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002D157C(void*, u64, void*, u64, u64) __asm__("Fn_71002D157C");
u64 Fn_AllocGameMemory(u64, u32, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2D22C8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x4];
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    void* mUnk58;  // 0x58
    u8 mPad60[0x70];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0xC8];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x8];
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x14];
    u8 mUnk1DC;  // 0x1DC
    u8 mPad1DD[0x1F];
    u32 mUnk1FC;  // 0x1FC
    f32 mUnk200;  // 0x200
    u8 mPad204[0x8];
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mPad211[0x7];
    u64 mUnk218;  // 0x218
    u8 mPad220[0x18];
    void* mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
};

u64 Fn_71002D22C8(Obj2D22C8* self, u64 a1, u8* a2, u64 a3, u32 a4) __asm__("Fn_71002D22C8");

// 0x71002D22C8
u64 Fn_71002D22C8(Obj2D22C8* self, u64 a1, u8* a2, u64 a3, u32 a4) {
    alignas(16) u8 frame[0xC0];
    Fn_AssetRef_C1ERKS_((frame + 0x0), a2);
    u64 r1 = Fn_AssetRef_Get((frame + 0x0));
    u64 v0 = At<u64>((void*)r1, 0x8);
    At<u64>(frame, 0x10) = v0;
    Fn_71002D157C(self, a1, (frame + 0x0), 0x53575348, a3);
    Fn_7100019F00((frame + 0x0));
    At<void*>(self, 0x0) = G_710179FD70;
    u64 v1 = At<u64>(a2, 0x10);
    At<u64>(self, 0x1EC) = 0x0;
    self->mUnk1DC = 0x0;
    At<u64>(self, 0x1F4) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1B0 = 0x0;
    At<u64>(self, 0x1B8) = 0x0;
    self->mUnk1FC = 0x80;
    u32 v2 = (u32)At<u8>(self, 0xCC);
    self->mUnk1C0 = 0x0;
    At<u64>(self, 0x1C8) = 0x0;
    self->mUnk1A0 = v1;
    At<u64>(self, 0x1A8) = 0xFFFFFFFF00000000;
    f32 v3 = At<f32>((void*)v1, 0x1B0);
    At<u64>(self, 0x204) = 0x0;
    u32 v4 = (u32)self->mUnk210;
    self->mUnk20C = 0x0;
    self->mUnk200 = v3;
    u32 m0;
    if (((v2 >> 7) & 1) == 0) {
        u32 t0 = (u32)((v3 > 0.0f) ? 1 : 0);
        u32 t1 = (u32)(t0 << 3);
        m0 = t1;
    } else {
        m0 = 0x0;
    }
    u32 t2 = (u32)(v4 & 0x80u);
    self->mUnk218 = 0x0;
    u32 t3 = (u32)(t2 | m0);
    self->mUnk248 = 0x0;
    u32 t4 = (u32)(t3 | 0x10u);
    self->mUnk250 = 0x0;
    self->mUnk210 = (u8)t4;
    self->mUnk238 = (u8*)self + 0x248;
    self->mUnk240 = 0x40000;
    self->mUnk258 = 0x0;
    self->mUnk260 = 0x0;
    u64 v5 = At<u64>((void*)v1, 0x120);
    u64 r4 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
    void* m2;
    u64 m1;
    if (v5 != 0) {
        u64 v6 = At<u64>(G_7101823D08, 0x8);
        At<u64>((void*)r4, 0x20) = 0x0;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<void*>((void*)r4, 0x18) = (u8*)r4 + 0x20;
        m2 = G_710179FFA8;
        m1 = v6;
    } else {
        u64 v7 = At<u64>(G_7101823D08, 0);
        At<u64>((void*)r4, 0x20) = 0x0;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<void*>((void*)r4, 0x18) = (u8*)r4 + 0x20;
        m2 = G_710179FF70;
        m1 = v7;
    }
    At<void*>((void*)r4, 0x0) = m2;
    At<u64>((void*)r4, 0x8) = m1;
    u64 v8 = self->mUnkD0;
    if (!(v8 == r4)) {
        self->mUnkD0 = r4;
        if (!(v8 == 0)) {
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
        }
    }
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)(G_71018746D8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 + 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018746D8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v11 = self->mUnk1A0;
    u32 v12 = At<u32>((void*)v11, 0x1E4);
    if (v12 != 0) {
        self->mUnk24 = v12;
        u32 v13 = At<u32>((void*)v11, 0x1E4);
        self->mUnk28 = v13;
    }
    u64 v14 = self->mUnk38;
    At<void*>(frame, 0x0) = G_7101788140;
    At<void*>(frame, 0x8) = self;
    u64 v15 = self->mUnk48;
    At<u64>(frame, 0xB0) = 0x0;
    At<void*>(frame, 0x10) = (u8*)self + 0x28;
    At<u64>(frame, 0x18) = v14;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x3F80000000000000;
    At<u16>(frame, 0x60) = 0x101;
    At<u8>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0x20) = v15;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    Fn_memset((frame + 0x64), 0x0, 0x48);
    u64 v16 = At<u64>(self, 0x0);
    self->mUnk58 = (frame + 0x0);
    u64 v17 = At<u64>((void*)v16, 0x20);
    u64 r7 = ((u64 (*)(void*))v17)(self);
    if (!(r7 == 0)) {
        u64 v18 = At<u64>((void*)r7, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x28);
        u64 r8 = ((u64 (*)(u64))v19)(r7);
        if (!((((u32)r8 >> 0) & 1) == 0)) {
            u64 v20 = At<u64>((void*)r7, 0x58);
            At<u64>(frame, 0x50) = v20;
        }
    }
    u64 v21 = self->mUnk1A0;
    u64 v22 = At<u64>((void*)v21, 0x100);
    f32 m26;
    u64 m30;
    if (v22 == 0) {
        At<u32>(self, 0x1A8) = 0x1000000;
        u32 v23 = self->mUnk2C;
        At<u32>(frame, 0x64) = v23;
        At<u64>(frame, 0x68) = 0x4B80000001000000;
        At<u32>(frame, 0x74) = 0x0;
        m26 = 0.0f;
        m30 = v22;
    } else {
        u64 v24 = At<u64>((void*)v22, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x20);
        u64 r9 = ((u64 (*)(u64, void*, u32, void*))v25)(v22, (frame + 0x0), 0x0, (u8*)self + 0x1A8);
        u32 v26 = At<u32>(self, 0x1A8);
        f32 v27 = At<f32>(frame, 0x58);
        u32 t9 = (u32)(((s32)v26 < (s32)0x1000000u) ? v26 : 0x1000000u);
        u32 v28 = self->mUnk2C;
        At<u32>(self, 0x1A8) = t9;
        f32 t10 = (f32)(s32)t9;
        At<u32>(frame, 0x64) = v28;
        At<u32>(frame, 0x68) = t9;
        At<f32>(frame, 0x6C) = t10;
        f32 m21;
        if (t9 == 0) {
            f32 t11 = (f32)(s32)v28;
            f32 t12 = v27 + t11;
            v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t13, 0);
            v4f t15 = vcombine_f32(vget_low_f32(vrecpeq_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vrecpsq_f32(t15, t14)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vrecpsq_f32(t17, t14)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t18)), vdup_n_f32(0));
            f32 t20 = t12 * vgetq_lane_f32(t19, 0);
            f32 t21 = 0.0f - t20;
            f32 t22 = (t21 >= 0.0f) ? 0.0f : t20;
            f32 t23 = t22 + -1.0f;
            f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
            At<f32>(frame, 0x74) = t24;
            f32 t25 = t24 * 100.0f;
            m21 = t25;
        } else {
            f32 m16;
            if (t9 == 0x1000000u) {
                At<u32>(frame, 0x74) = 0x0;
                m16 = 0.0f;
            } else {
                f32 t26 = (f32)(s32)v28;
                f32 t27 = v27 + t26;
                v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t28, 0);
                v4f t30 = vcombine_f32(vget_low_f32(vrecpeq_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vget_low_f32(vrecpsq_f32(t30, t29)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vget_low_f32(vrecpsq_f32(t32, t29)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t33)), vdup_n_f32(0));
                f32 t35 = t27 * vgetq_lane_f32(t34, 0);
                f32 t36 = 0.0f - t35;
                f32 t37 = (t36 >= 0.0f) ? 0.0f : t35;
                f32 t38 = t37 + -1.0f;
                f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
                At<f32>(frame, 0x74) = t39;
                f32 t40 = t39 * 100.0f;
                m16 = t40;
            }
            m21 = m16;
        }
        m26 = m21;
        m30 = r9;
    }
    f32 t41 = __builtin_bit_cast(f32, (u32)(m26 != m26 ? 0 : m26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m26));
    u32 t42 = (u32)(m26 != m26 ? 0 : m26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m26);
    f32 t43 = (f32)__builtin_bit_cast(s32, t41);
    At<u32>(frame, 0x70) = t42;
    f32 t44 = m26 - t43;
    At<f32>(frame, 0x78) = t44;
    u32 m45;
    u64 m43;
    if ((s32)(u32)a4 >= (s32)0x1u) {
        self->mUnk1FC = (u32)a4;
        m45 = (u32)a4;
        m43 = m30;
    } else {
        u64 v29 = self->mUnk1A0;
        u64 v30 = At<u64>((void*)v29, 0x128);
        u64 m37;
        if (v30 == 0) {
            m37 = v30;
        } else {
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x20);
            u64 r10 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v32)(v30, (frame + 0x0), 0x0, (u8*)self + 0x1FC, t44, t43, JUNK_S(2), JUNK_S(3), JUNK_S(4));
            m37 = r10;
        }
        u32 v33 = self->mUnk1FC;
        m45 = v33;
        m43 = m37;
    }
    u64 m94;
    if ((s32)m45 < (s32)0x2u) {
        m94 = m43;
    } else {
        u64 v34 = self->mUnk1A0;
        u32 v35 = At<u32>((void*)v34, 0x1E8);
        u64 m90;
        if ((s32)v35 < (s32)0x2u) {
            m90 = m43;
        } else {
            u64 v36 = At<u64>((void*)v34, 0x10);
            u32 v37 = (u32)(s16)At<u16>((void*)v36, 0x28);
            u32 m59;
            u64 m57;
            if ((s32)v37 < (s32)0x1u) {
                m59 = m45;
                m57 = m43;
            } else {
                u64 v38 = self->mUnk38;
                u32 v39 = At<u32>(frame, 0x64);
                u64 m50;
                u64 l0 = m43;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                for (;;) {
                    u64 v40 = At<u64>((void*)v36, 0x18);
                    u64 t45 = (u64)(v40 + l1);
                    u64 v41 = At<u64>((void*)t45, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x10);
                    u64 r11 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v42)(t45, (frame + 0x0), (u64)v39, v38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 v43 = (u64)(s16)At<u16>((void*)v36, 0x28);
                    if ((s64)(u64)((u64)l2 + 0x1) < (s64)v43) {
                        u64 nl0 = r11;
                        u64 nl1 = (u64)((u64)l1 + 0x18);
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m50 = r11;
                        break;
                    }
                }
                u32 v44 = self->mUnk1FC;
                m59 = v44;
                m57 = m50;
            }
            u64 v45 = self->mUnk1B0;
            u64 m64;
            if (v45 != 0) {
                m64 = m57;
            } else {
                u32 t46 = (u32)(m59 << 7);
                At<u32>(self, 0x1B8) = m59;
                u32 t47 = (u32)(t46 - (m59 << 4));
                u64 m62;
                if ((s32)t47 < (s32)0x1u) {
                    m62 = (u64)t47;
                } else {
                    u64 r12 = Fn_AllocGameMemory((u64)t47, 0x0, 0xF, 0x0);
                    self->mUnk1B0 = r12;
                    m62 = r12;
                }
                m64 = m62;
            }
            if (!((s32)m59 < (s32)0x1u)) {
                u64 v46 = At<u64>(G_71013CE3CC, 0);
                u64 v47 = At<u64>(G_71013CE3CC, 0x8);
                u64 v48 = At<u64>(G_71013CB16C, 0);
                u32 v49 = At<u32>(G_71013CB16C, 0x8);
                u64 t48 = (u64)((u64)(u64)(u32)m59 * (u64)(u64)(u32)0x70u);
                u64 l3 = 0x0;
                for (;;) {
                    u64 v50 = self->mUnk1B0;
                    u64 t49 = (u64)(v50 + l3);
                    At<u8>((void*)t49, 0x0) = 0x0;
                    At<u64>((void*)t49, 0x4) = 0x0;
                    At<u64>((void*)t49, 0xC) = 0x0;
                    At<u64>((void*)t49, 0x14) = 0x0;
                    At<u64>((void*)t49, 0x1C) = 0x0;
                    At<u64>((void*)t49, 0x24) = 0x0;
                    At<u32>((void*)t49, 0x2C) = 0x0;
                    At<u64>((void*)t49, 0x40) = v48;
                    At<u32>((void*)t49, 0x48) = v49;
                    At<u64>((void*)t49, 0x4C) = 0x0;
                    At<u64>((void*)t49, 0x54) = 0x0;
                    At<u64>((void*)t49, 0x5C) = 0x0;
                    At<u64>((void*)t49, 0x64) = 0x0;
                    At<u32>((void*)t49, 0x6C) = 0x0;
                    At<u64>((void*)t49, 0x30) = v46;
                    At<u64>((void*)t49, 0x38) = v47;
                    if (t48 != (u64)((u64)l3 + 0x70)) {
                        l3 = (u64)((u64)l3 + 0x70);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v51 = At<u32>(self, 0xCC);
            u32 t50 = (u32)(v51 & 0xFFFFF3FFu);
            u64 v52 = self->mUnk18;
            At<u32>(self, 0xCC) = t50;
            u64 v53 = At<u64>((void*)v52, 0x18);
            u32 m69;
            if (v53 == 0) {
                m69 = t50;
            } else {
                u32 t51 = (u32)(t50 | 0x400u);
                At<u32>(self, 0xCC) = t51;
                u32 v54 = At<u32>((void*)v53, 0x2C);
                u32 m67;
                if (v54 == 0) {
                    m67 = t51;
                } else {
                    u32 t52 = (u32)(v51 | 0xC00u);
                    At<u32>(self, 0xCC) = t52;
                    m67 = t52;
                }
                m69 = m67;
            }
            u32 m75;
            u64 m73;
            if (((m69 >> 10) & 1) == 0) {
                m75 = m69;
                m73 = m64;
            } else {
                u64 v55 = self->mUnk1A0;
                u32 v56 = self->mUnk1FC;
                u64 v57 = At<u64>((void*)v55, 0x18);
                u32 v58 = At<u32>((void*)v57, 0x2C);
                u32 t53 = (u32)(v56 * v58);
                u32 t54 = (u32)(t53 << 2);
                At<u32>(self, 0x1C8) = t53;
                u32 m72;
                u64 m70;
                if ((s32)t54 < (s32)0x1u) {
                    m72 = m69;
                    m70 = (u64)t54;
                } else {
                    u64 r13 = Fn_AllocGameMemory((u64)t54, 0x1, 0xF, 0x0);
                    u32 v59 = At<u32>(self, 0xCC);
                    self->mUnk1C0 = r13;
                    m72 = v59;
                    m70 = r13;
                }
                m75 = m72;
                m73 = m70;
            }
            u64 m88;
            if (((m75 >> 7) & 1) == 0) {
                u64 v60 = self->mUnk1A0;
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x60);
                u64 r14 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v62)(v60, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 m86;
                if ((((u32)r14 >> 0) & 1) != 0) {
                    u32 v63 = At<u32>(self, 0xCC);
                    u32 t55 = (u32)(v63 & 0xFFFFBFFFu);
                    At<u32>(self, 0xCC) = t55;
                    m86 = r14;
                } else {
                    u64 v64 = self->mUnk1A0;
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x68);
                    u64 r15 = ((u64 (*)(u64))v66)(v64);
                    u64 m80;
                    if ((((u32)r15 >> 0) & 1) != 0) {
                        u32 v67 = At<u32>(self, 0xCC);
                        u32 t56 = (u32)(v67 & 0xFFFFBFFFu);
                        At<u32>(self, 0xCC) = t56;
                        m80 = r15;
                    } else {
                        u64 v68 = self->mUnk1A0;
                        u64 v69 = At<u64>((void*)v68, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x78);
                        u64 r16 = ((u64 (*)(u64))v70)(v68);
                        if (!((((u32)r16 >> 0) & 1) == 0)) {
                            u32 v71 = At<u32>(self, 0xCC);
                            u32 t57 = (u32)(v71 & 0xFFFFBFFFu);
                            At<u32>(self, 0xCC) = t57;
                        }
                        m80 = r16;
                    }
                    m86 = m80;
                }
                m88 = m86;
            } else {
                m88 = m73;
            }
            m90 = m88;
        }
        m94 = m90;
    }
    u64 v72 = At<u64>(frame, 0x8);
    if (!(v72 == 0)) {
        At<u64>((void*)v72, 0x58) = 0x0;
    }
    return m94;
}
