// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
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

extern u32 G_71019620D0 __asm__("g_71019620D0");
void Fn_710004349C(void*, f32) __asm__("Fn_710004349C");
void Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
Result Fn_71003789D0(u64, void*, u32, f32) __asm__("Fn_71003789D0");
f32 Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
Pair2 Fn_71006E40C0(f32, f32) __asm__("Fn_71006E40C0");
f32 Fn_7100EFC880(f32, f32, f32) __asm__("Fn_7100EFC880");
Floats2f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u32 Fn_IsSlotUntracked(void*) __asm__("_Z15IsSlotUntrackedPKj");
void Fn_SetSlotPair5B2D4C(void*, void*) __asm__("_Z17SetSlotPair5B2D4CPKjPK10Pair5B2D4C");

struct Obj1022418 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x24];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x47];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0xE];
    u8 mUnk10A;  // 0x10A
};

void Fn_7101022418(Obj1022418* self, u8* a1) __asm__("Fn_7101022418");

// 0x7101022418
void Fn_7101022418(Obj1022418* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnkF8;
    u32 v1 = (u32)self->mUnk1C;
    u32 v2 = (u32)self->mUnk10A;
    u32 t0 = (u32)(v1 & 0xF8u);
    if ((t0 == 0xD8u) ? v2 != 0x0u : 1) {
        if (!((u32)(v0 + 0x1u) == 0)) {
            Fn_FinishAudioSlot((u8*)self + 0xF8);
            At<u32>(self, 0x104) = 0x0;
            self->mUnkF8 = 0xFFFFFFFF;
        }
    } else {
        f32 v3 = self->mUnk88;
        if (v3 == 0.0f) {
            if (!((u32)(v0 + 0x1u) == 0)) {
                Fn_FinishAudioSlot((u8*)self + 0xF8);
                At<u32>(self, 0x104) = 0x0;
                self->mUnkF8 = 0xFFFFFFFF;
            }
        } else {
            if ((u32)(v0 + 0x1u) == 0) {
                u32 v4 = (u32)self->mUnkB0;
                if (!(v4 == 0)) {
                    u32 v5 = G_71019620D0;
                    u32 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v5);
                    u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r2);
                    u32 m15;
                    if (r3 == 0) {
                        u64 v6 = self->mUnk20;
                        new ((frame + 0x0)) Result(Fn_71003789D0(v6, (u8*)self + 0x98, 0x0, 1.0f));
                        u32 v7 = At<u32>(frame, 0x0);
                        self->mUnkF8 = v7;
                        m15 = v7;
                    } else {
                        u64 v8 = At<u64>((void*)r3, 0x20);
                        u32 m14;
                        if (v8 == 0) {
                            u64 v9 = self->mUnk20;
                            new ((frame + 0x0)) Result(Fn_71003789D0(v9, (u8*)self + 0x98, 0x0, 1.0f));
                            u32 v10 = At<u32>(frame, 0x0);
                            self->mUnkF8 = v10;
                            m14 = v10;
                        } else {
                            new ((frame + 0x0)) Result(Fn_71003789D0(v8, (u8*)self + 0x98, 0x0, 1.0f));
                            u32 v11 = At<u32>(frame, 0x0);
                            self->mUnkF8 = v11;
                            m14 = v11;
                        }
                        m15 = m14;
                    }
                    if ((u32)(m15 + 0x1u) != 0) {
                        u32 r7 = Fn_IsSlotUntracked((u8*)self + 0xF8);
                        if (!(((r7 >> 0) & 1) == 0)) {
                            u64 v12 = self->mUnk30;
                            v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 v13 = self->mUnk88;
                            f32 v14 = At<f32>((void*)v12, 0x198);
                            v4f t2 = vsetq_lane_f32(v14, t1, 0);
                            f32 t3 = __builtin_fabsf(v13);
                            v4f t4 = vcombine_f32(vget_low_f32(vrecpeq_f32(t2)), vdup_n_f32(0));
                            v4f t5 = vcombine_f32(vget_low_f32(vrecpsq_f32(t4, t2)), vdup_n_f32(0));
                            v4f t6 = vcombine_f32(vget_low_f32(vmulq_f32(t4, t5)), vdup_n_f32(0));
                            v4f t7 = vcombine_f32(vget_low_f32(vrecpsq_f32(t6, t2)), vdup_n_f32(0));
                            v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t7)), vdup_n_f32(0));
                            f32 v15 = At<f32>((void*)v12, 0x1B4);
                            f32 t9 = t3 * vgetq_lane_f32(t8, 0);
                            f32 v16 = At<f32>(self, 0x104);
                            f32 r8 = Fn_7100EFC880(v16, t9, v15);
                            u64 v17 = self->mUnk30;
                            At<f32>(self, 0x104) = r8;
                            f32 r9 = Fn_710046DAF4((u8*)v17 + 0x98);
                            u64 v18 = self->mUnk30;
                            f32 v19 = At<f32>(self, 0x104);
                            f32 r10 = Fn_710046DB10((u8*)v18 + 0x98);
                            f32 t10 = r9 - v19;
                            u64 v20 = self->mUnk30;
                            f32 t11 = (t10 >= 0.0f) ? r9 : v19;
                            f32 t12 = t11 - r10;
                            f32 t13 = (t12 >= 0.0f) ? r10 : t11;
                            Floats2f r11 = Fn_EvaluateCurveAt((u8*)v20 + 0x98, 0x0, t13, t11, t12);
                            Pair2 p12 = Fn_71006E40C0(r11.f0, r11.f1);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            At<u64>(frame, 0x0) = r12;
                            At<u64>(frame, 0x8) = y12;
                            Fn_SetSlotPair5B2D4C((u8*)self + 0xF8, (frame + 0x0));
                            u64 v21 = self->mUnk30;
                            f32 r14 = Fn_710046DAF4((u8*)v21 + 0xC8);
                            u64 v22 = self->mUnk30;
                            f32 v23 = At<f32>(self, 0x104);
                            f32 r15 = Fn_710046DB10((u8*)v22 + 0xC8);
                            f32 t14 = r14 - v23;
                            u64 v24 = self->mUnk30;
                            f32 t15 = (t14 >= 0.0f) ? r14 : v23;
                            f32 t16 = t15 - r15;
                            f32 t17 = (t16 >= 0.0f) ? r15 : t15;
                            f32 r16 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v24 + 0xC8, 0x0, t17, t15, t16);
                            f32 t18 = -1.0f - r16;
                            f32 t19 = (t18 >= 0.0f) ? -1.0f : r16;
                            f32 t20 = t19 + -1.0f;
                            f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
                            Fn_710004349C((u8*)self + 0xF8, t21);
                            u64 v25 = self->mUnk30;
                            f32 r18 = Fn_710046DAF4((u8*)v25 + 0xF8);
                            u64 v26 = self->mUnk30;
                            f32 v27 = At<f32>(self, 0x104);
                            f32 r19 = Fn_710046DB10((u8*)v26 + 0xF8);
                            f32 t22 = r18 - v27;
                            u64 v28 = self->mUnk30;
                            f32 t23 = (t22 >= 0.0f) ? r18 : v27;
                            f32 t24 = t23 - r19;
                            f32 t25 = (t24 >= 0.0f) ? r19 : t23;
                            f32 r20 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v28 + 0xF8, 0x0, t25, t23, t24);
                            f32 t26 = -1.0f - r20;
                            f32 t27 = (t26 >= 0.0f) ? -1.0f : r20;
                            f32 t28 = t27 + -1.0f;
                            f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;
                            Fn_710034AC44((u8*)self + 0xF8, t29);
                        }
                    }
                }
            } else {
                u32 r22 = Fn_IsSlotUntracked((u8*)self + 0xF8);
                if (!(((r22 >> 0) & 1) == 0)) {
                    u64 v29 = self->mUnk30;
                    v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v30 = self->mUnk88;
                    f32 v31 = At<f32>((void*)v29, 0x198);
                    v4f t31 = vsetq_lane_f32(v31, t30, 0);
                    f32 t32 = __builtin_fabsf(v30);
                    v4f t33 = vcombine_f32(vget_low_f32(vrecpeq_f32(t31)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vrecpsq_f32(t33, t31)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vget_low_f32(vrecpsq_f32(t35, t31)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t36)), vdup_n_f32(0));
                    f32 v32 = At<f32>((void*)v29, 0x1B4);
                    f32 t38 = t32 * vgetq_lane_f32(t37, 0);
                    f32 v33 = At<f32>(self, 0x104);
                    f32 r23 = Fn_7100EFC880(v33, t38, v32);
                    u64 v34 = self->mUnk30;
                    At<f32>(self, 0x104) = r23;
                    f32 r24 = Fn_710046DAF4((u8*)v34 + 0x98);
                    u64 v35 = self->mUnk30;
                    f32 v36 = At<f32>(self, 0x104);
                    f32 r25 = Fn_710046DB10((u8*)v35 + 0x98);
                    f32 t39 = r24 - v36;
                    u64 v37 = self->mUnk30;
                    f32 t40 = (t39 >= 0.0f) ? r24 : v36;
                    f32 t41 = t40 - r25;
                    f32 t42 = (t41 >= 0.0f) ? r25 : t40;
                    Floats2f r26 = Fn_EvaluateCurveAt((u8*)v37 + 0x98, 0x0, t42, t40, t41);
                    Pair2 p27 = Fn_71006E40C0(r26.f0, r26.f1);
                    u64 r27 = p27.x;
                    u64 y27 = p27.y;
                    At<u64>(frame, 0x0) = r27;
                    At<u64>(frame, 0x8) = y27;
                    Fn_SetSlotPair5B2D4C((u8*)self + 0xF8, (frame + 0x0));
                    u64 v38 = self->mUnk30;
                    f32 r29 = Fn_710046DAF4((u8*)v38 + 0xC8);
                    u64 v39 = self->mUnk30;
                    f32 v40 = At<f32>(self, 0x104);
                    f32 r30 = Fn_710046DB10((u8*)v39 + 0xC8);
                    f32 t43 = r29 - v40;
                    u64 v41 = self->mUnk30;
                    f32 t44 = (t43 >= 0.0f) ? r29 : v40;
                    f32 t45 = t44 - r30;
                    f32 t46 = (t45 >= 0.0f) ? r30 : t44;
                    f32 r31 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v41 + 0xC8, 0x0, t46, t44, t45);
                    f32 t47 = -1.0f - r31;
                    f32 t48 = (t47 >= 0.0f) ? -1.0f : r31;
                    f32 t49 = t48 + -1.0f;
                    f32 t50 = (t49 >= 0.0f) ? 1.0f : t48;
                    Fn_710004349C((u8*)self + 0xF8, t50);
                    u64 v42 = self->mUnk30;
                    f32 r33 = Fn_710046DAF4((u8*)v42 + 0xF8);
                    u64 v43 = self->mUnk30;
                    f32 v44 = At<f32>(self, 0x104);
                    f32 r34 = Fn_710046DB10((u8*)v43 + 0xF8);
                    f32 t51 = r33 - v44;
                    u64 v45 = self->mUnk30;
                    f32 t52 = (t51 >= 0.0f) ? r33 : v44;
                    f32 t53 = t52 - r34;
                    f32 t54 = (t53 >= 0.0f) ? r34 : t52;
                    f32 r35 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v45 + 0xF8, 0x0, t54, t52, t53);
                    f32 t55 = -1.0f - r35;
                    f32 t56 = (t55 >= 0.0f) ? -1.0f : r35;
                    f32 t57 = t56 + -1.0f;
                    f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
                    Fn_710034AC44((u8*)self + 0xF8, t58);
                }
            }
        }
    }
}
