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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017846A8[] __asm__("g_71017846A8");
extern u8 G_71017B11A8[] __asm__("g_71017B11A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_71002D702C(u64, u64) __asm__("Fn_71002D702C");
u64 Fn_7100D56224(u64) __asm__("Fn_7100D56224");
u64 Fn_7100DBA3B8(void*) __asm__("Fn_7100DBA3B8");
void Fn_7100E35938(u64, void*, void*) __asm__("Fn_7100E35938");
void Fn_7100E361F8(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100E361F8");
void Fn_7100E36D88(void*, void*, void*) __asm__("Fn_7100E36D88");
Pair2 Fn_7100E37E10(u64) __asm__("Fn_7100E37E10");
u64 Fn_7100E37E50() __asm__("Fn_7100E37E50");
u64 Fn_7100E37E90() __asm__("Fn_7100E37E90");
u64 Fn_7100E37EA0() __asm__("Fn_7100E37EA0");
u64 Fn_7100E37EB0() __asm__("Fn_7100E37EB0");
u64 Fn_NodePool186534_Add(u64, u64, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void Fn_NodePool31F8EC_Add(u64, void*) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
u64 Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE34DB8 {
    u8 mPad0[0x78];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x17];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x1A4];
    u32 mUnk23C;  // 0x23C
    u32 mUnk240;  // 0x240
    u8 mPad244[0x294];
    u64 mUnk4D8;  // 0x4D8
    u8 mPad4E0[0x20];
    f32 mUnk500;  // 0x500
    f32 mUnk504;  // 0x504
    f32 mUnk508;  // 0x508
    f32 mUnk50C;  // 0x50C
    f32 mUnk510;  // 0x510
    f32 mUnk514;  // 0x514
    f32 mUnk518;  // 0x518
    f32 mUnk51C;  // 0x51C
    f32 mUnk520;  // 0x520
    f32 mUnk524;  // 0x524
    f32 mUnk528;  // 0x528
};

u64 Fn_7100E34DB8(ObjE34DB8* self) __asm__("Fn_7100E34DB8");

// 0x7100E34DB8
u64 Fn_7100E34DB8(ObjE34DB8* self) {
    alignas(8) u8 loc8[0x4B8];
    u64 v0 = self->mUnk4D8;
    u64 m82;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk78;
        u64 m76;
        if (v1 == 0) {
            m76 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk90;
            u64 m70;
            if (v2 == 0) {
                m70 = (u64)(u64)self;
            } else {
                u64 r0 = Fn_7100DBA3B8((u8*)self + 0x38);
                u64 v3 = At<u64>((void*)r0, 0x50);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x20);
                u64 r1 = ((u64 (*)(u64))v5)(v3);
                u64 m63;
                if ((u32)r1 != 0x1u) {
                    m63 = r1;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x28);
                    u64 r2 = ((u64 (*)(u64, u32))v7)(v3, 0x0);
                    u64 r3 = Fn_7100E37E50();
                    u64 v8 = At<u64>((void*)r2, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x18);
                    u64 r4 = ((u64 (*)(u64, u64))v9)(r2, (u64)(u32)r3);
                    f32 v10 = self->mUnk50C;
                    f32 v11 = self->mUnk518;
                    f32 v12 = self->mUnk528;
                    At<u32>(loc8, 0x474) = 0x0;
                    At<u32>(loc8, 0x464) = 0x0;
                    At<f32>(loc8, 0x468) = v10;
                    At<f32>(loc8, 0x46C) = v11;
                    f32 v13 = self->mUnk51C;
                    f32 v14 = self->mUnk520;
                    At<f32>(loc8, 0x470) = v13;
                    f32 v15 = self->mUnk524;
                    At<f32>(loc8, 0x458) = v14;
                    At<f32>(loc8, 0x45C) = v12;
                    f32 v16 = self->mUnk500;
                    f32 v17 = self->mUnk508;
                    At<f32>(loc8, 0x460) = v15;
                    f32 v18 = self->mUnk504;
                    Fn_7100E361F8((u8*)self + 0x148, r4, 0x0, v18, v16, v17);
                    u64 v19 = At<u64>((void*)r4, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x18);
                    u64 r6 = ((u64 (*)(u64))v20)(r4);
                    u64 r7 = Fn_7100D56224(r6);
                    At<u64>(loc8, 0x18) = r7;
                    Fn_7100E36D88((u8*)self + 0x148, (u8*)self + 0x52C, (loc8 + 0x18));
                    u64 r9 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    u64 r10 = Fn_7100E37EB0();
                    Fn_71002D702C(r9, (u64)(u32)r10);
                    At<void*>((void*)r9, 0x0) = G_71017B11A8;
                    At<u64>((void*)r9, 0x20) = 0x0;
                    At<u64>((void*)r9, 0x28) = 0x0;
                    At<u64>((void*)r9, 0x10) = 0x3F8000003F800000;
                    At<u64>((void*)r9, 0x18) = 0x0;
                    At<u64>((void*)r9, 0x30) = 0x3F800000;
                    At<u64>((void*)r9, 0x38) = 0x0;
                    f32 v21 = self->mUnk510;
                    At<f32>((void*)r9, 0x14) = v21;
                    f32 v22 = self->mUnk514;
                    At<f32>((void*)r9, 0x10) = v22;
                    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u32 v23 = self->mUnk23C;
                    u32 v24 = self->mUnk240;
                    u32 m3;
                    if (v23 == 0) {
                        m3 = 0x3F800000;
                    } else {
                        f32 t1 = (f32)(u32)v23;
                        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
                        v4f t3 = vcombine_f32(vget_low_f32(vrecpeq_f32(t2)), vdup_n_f32(0));
                        v4f t4 = vcombine_f32(vget_low_f32(vrecpsq_f32(t3, t2)), vdup_n_f32(0));
                        v4f t5 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t4)), vdup_n_f32(0));
                        v4f t6 = vcombine_f32(vget_low_f32(vrecpsq_f32(t5, t2)), vdup_n_f32(0));
                        v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t6)), vdup_n_f32(0));
                        u32 t8 = __builtin_bit_cast(u32, vgetq_lane_f32(t7, 0));
                        m3 = t8;
                    }
                    u32 m7;
                    if (v24 == 0) {
                        m7 = 0x3F800000;
                    } else {
                        f32 t9 = (f32)(u32)v24;
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t0, 0);
                        v4f t11 = vcombine_f32(vget_low_f32(vrecpeq_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vget_low_f32(vrecpsq_f32(t11, t10)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vget_low_f32(vrecpsq_f32(t13, t10)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t14)), vdup_n_f32(0));
                        u32 t16 = __builtin_bit_cast(u32, vgetq_lane_f32(t15, 0));
                        m7 = t16;
                    }
                    At<u32>((void*)r9, 0x18) = m3;
                    At<u32>((void*)r9, 0x1C) = m7;
                    Fn_7100185F04((loc8 + 0x18));
                    u64 r13 = Fn_7100E37E90();
                    u64 r14 = Fn_NodePool186534_Add((u64)(u64)(loc8 + 0x18), (u64)(u32)r13, (loc8 + 0x468));
                    u64 r15 = Fn_7100E37EA0();
                    u64 r16 = Fn_NodePool186534_Add(r14, (u64)(u32)r15, (loc8 + 0x458));
                    u64 r17 = Fn_7100E37E50();
                    u64 v25 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x8) = 0x0;
                    At<u64>(loc8, 0x10) = v25;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 + 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r18 = Fn_7100185F34(r16, (u64)(u32)r17, (loc8 + 0x8));
                    At<u64>(loc8, 0x0) = r9;
                    Fn_NodePool31F8EC_Add(r18, (loc8 + 0x0));
                    u64 v26 = At<u64>(loc8, 0x0);
                    u64 m14;
                    if (v26 != 0) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        u64 r20 = ((u64 (*)(u64))v28)(v26);
                        m14 = r20;
                    } else {
                        m14 = v26;
                    }
                    u64 v29 = At<u64>(loc8, 0x10);
                    u32 m17;
                    for (;;) {
                        u32 t21 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t22 = (u32)(t21 - 0x1u);
                        u32 t23 = t21;
                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t24 != 0) {
                            continue;
                        } else {
                            m17 = t22;
                            break;
                        }
                    }
                    u64 m22;
                    if ((s32)m17 <= (s32)0x0u) {
                        u64 v30 = At<u64>(loc8, 0x10);
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x8);
                        u64 r21 = ((u64 (*)(u64))v32)(v30);
                        m22 = r21;
                    } else {
                        m22 = m14;
                    }
                    Pair2 p22 = Fn_7100E37E10(m22);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    At<u64>(loc8, 0x8) = r22;
                    At<u64>(loc8, 0x10) = y22;
                    new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x18), (loc8 + 0x8), 0x0, 0x0));
                    u64 r24 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                    u64 v33 = At<u64>(loc8, 0x0);
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v33;
                    if (v33 == 0) {
                        At<u64>(loc8, 0x10) = v25;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 + 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        u64 r25 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r25, 0x10) = v33;
                        At<u32>((void*)r25, 0x8) = 0x1;
                        At<void*>((void*)r25, 0x0) = G_71017846A8;
                        At<u64>(loc8, 0x10) = r25;
                    }
                    Fn_7100E35938(r24, (u8*)self + 0x38, (loc8 + 0x8));
                    u64 v34 = self->mUnk4D8;
                    if (v34 != r24) {
                        self->mUnk4D8 = r24;
                        if (!(v34 == 0)) {
                            u64 v35 = At<u64>((void*)v34, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x8);
                            ((void (*)(u64))v36)(v34);
                        }
                    }
                    u64 v37 = At<u64>(loc8, 0x10);
                    u32 m46;
                    for (;;) {
                        u32 t29 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t30 = (u32)(t29 - 0x1u);
                        u32 t31 = t29;
                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t32 != 0) {
                            continue;
                        } else {
                            m46 = t30;
                            break;
                        }
                    }
                    if ((s32)m46 <= (s32)0x0u) {
                        u64 v38 = At<u64>(loc8, 0x10);
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        ((void (*)(u64))v40)(v38);
                    }
                    u64 v41 = At<u64>(loc8, 0x0);
                    if (!(v41 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x8);
                        ((void (*)(u64))v43)(v41);
                    }
                    u64 r30 = Fn_NodePool_Clear((loc8 + 0x18));
                    m63 = r30;
                }
                m70 = m63;
            }
            m76 = m70;
        }
        m82 = m76;
    } else {
        m82 = (u64)(u64)self;
    }
    return m82;
}
