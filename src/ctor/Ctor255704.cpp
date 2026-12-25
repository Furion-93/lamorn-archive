// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71019F66EC __asm__("g_71019F66EC");
u64 Fn_7100257B08(void*, void*) __asm__("Fn_7100257B08");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
Floats3f Fn_acosf(f32) __asm__("acosf");

struct Obj255704 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x87C];
    f32 mUnk8B4;  // 0x8B4
    f32 mUnk8B8;  // 0x8B8
    f32 mUnk8BC;  // 0x8BC
    u8 mPad8C0[0x184];
    u32 mUnkA44;  // 0xA44
};

struct Ret255704 {
    u8 mPad0[0x2C];
    u8 mUnk2C;  // 0x2C
    u8 mPad2D[0x3];
};

Ret255704 Init255704(Obj255704* self, u64 a1, u8* a2, u8* a3);

// 0x7100255704
Ret255704 Init255704(Obj255704* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xF8];
    Ret255704 ret;
    f32 v0 = self->mUnk8B4;
    f32 v1 = self->mUnk8B8;
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 t0 = v1 * v3;
    f32 v4 = self->mUnk8BC;
    f32 v5 = At<f32>(a3, 0x8);
    f32 t1 = __builtin_elementwise_fma(v2, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    u64 m85;
    if (!(t2 >= -1.0f)) {
        Floats3f r0 = Fn_SafeNormalizedXZ2181AC(a2);
        At<f32>(loc8, 0xC4) = r0.f0;
        At<f32>(loc8, 0x10) = v0;
        At<u32>(loc8, 0x14) = 0x0;
        At<f32>(loc8, 0x18) = v4;
        Floats3f r1 = Fn_SafeNormalized((loc8 + 0x10));
        f32 v6 = At<f32>(loc8, 0xC4);
        f32 t3 = r0.f1 * r1.f1;
        ret.mUnk2C = 0x0;
        f32 t4 = __builtin_elementwise_fma(v6, r1.f0, t3);
        f32 t5 = __builtin_elementwise_fma(r0.f2, r1.f2, t4);
        u64 m63;
        if (t5 >= 0.0f) {
            m63 = 0x0;
        } else {
            u32 v7 = G_71019F66EC;
            self->mUnkA44 = 0x0;
            Pair2 p2 = Fn_71005C4944(self, (u64)v7, 0x72268F18);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            At<u64>(loc8, 0x58) = r2;
            At<u64>(loc8, 0x60) = y2;
            Pair2 p3 = Fn_FindEntry50B01C((loc8 + 0x58));
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            At<u64>(loc8, 0x48) = r3;
            At<u64>(loc8, 0x50) = y3;
            Pair2 p4 = Fn_71005C4954((loc8 + 0x58));
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            if (!((u8*)y3 == (u8*)y4)) {
                f32 t6 = __builtin_elementwise_fma(-(v5), v4, -(t1));
                u64 v8 = (u64)Got_7101822E08;
                u64 l0 = y3;
                for (;;) {
                    u64 v9 = At<u64>((void*)l0, 0x20);
                    f32 v10 = At<f32>((void*)v9, 0x8);
                    if (v10 <= t6) {
                        u64 v11 = self->mUnk20;
                        At<u64>(loc8, 0x0) = 0x0;
                        At<u64>(loc8, 0x8) = v8;
                        u32 v12 = At<u32>((void*)v11, 0x18);
                        At<u8>(loc8, 0x44) = 0x0;
                        At<u32>(loc8, 0x10) = v12;
                        for (;;) {
                            u32 t7 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t8 = (u32)(t7 + 0x1u);
                            u32 t9 = t7;
                            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t10 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_FireConnection(self, a1, l0, (loc8 + 0x0), (loc8 + 0x10));
                        u64 v13 = At<u64>(loc8, 0x8);
                        u32 m3;
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 - 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                m3 = t12;
                                break;
                            }
                        }
                        if (!((s32)m3 > (s32)0x0u)) {
                            u64 v14 = At<u64>(loc8, 0x8);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            ((void (*)(u64))v16)(v14);
                        }
                    }
                    Fn_FilteredIterator_Next((loc8 + 0x48));
                    u64 v17 = At<u64>(loc8, 0x50);
                    if ((u8*)v17 != (u8*)y4) {
                        l0 = v17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            f32 v18 = At<f32>(a2, 0x0);
            f32 v19 = At<f32>(a2, 0x4);
            f32 v20 = At<f32>(a2, 0x8);
            f32 t15 = v1 * v19;
            u64 v21 = self->mUnk30;
            f32 t16 = __builtin_elementwise_fma(v18, v0, t15);
            f32 t17 = __builtin_elementwise_fma(v20, v4, t16);
            f32 t18 = -(t17 * v0);
            f32 t19 = -(t17 * v4);
            f32 t20 = v18 + t18;
            f32 t21 = v20 + t19;
            Floats3f r8 = Fn_SafeNormalizedXZ2181AC(a2);
            At<f32>(loc8, 0x10) = t20;
            At<u32>(loc8, 0x14) = 0x0;
            At<f32>(loc8, 0x18) = t21;
            Floats3f r9 = Fn_SafeNormalized((loc8 + 0x10));
            f32 t22 = r8.f1 * r9.f1;
            f32 t23 = __builtin_elementwise_fma(r8.f0, r9.f0, t22);
            f32 t24 = __builtin_elementwise_fma(r8.f2, r9.f2, t23);
            f32 t25 = -1.0f - t24;
            f32 t26 = (t25 >= 0.0f) ? -1.0f : t24;
            f32 t27 = t26 + -1.0f;
            f32 t28 = (t27 >= 0.0f) ? 1.0f : t26;
            f32 t29 = -1.0f - t28;
            f32 t30 = (t29 >= 0.0f) ? -1.0f : t28;
            f32 t31 = t30 + -1.0f;
            f32 t32 = (t31 >= 0.0f) ? 1.0f : t30;
            Floats3f r10 = Fn_acosf(t32);
            f32 v22 = G_71013BE4D4;
            f32 t33 = r10.f0 * v22;
            Floats3f r11 = Fn_EvaluateCurveAt((u8*)v21 + 0x200, 0x0, t33, v22, r10.f2);
            Floats3f r12 = Fn_EvaluateCurveAt((u8*)v21 + 0x230, 0x0, t33, r11.f1, r11.f2);
            f32 r13 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v21 + 0x260, 0x0, t33, r12.f1, r12.f2);
            f32 t34 = t18 * r12.f0;
            f32 t35 = t19 * r12.f0;
            f32 t36 = t20 * r13;
            f32 t37 = t21 * r13;
            At<u8>(loc8, 0x28) = 0x0;
            At<u8>(loc8, 0x3C) = 0x1;
            f32 t38 = r12.f0 * 0.0f;
            f32 t39 = r13 * 0.0f;
            f32 t40 = t35 + t37;
            f32 t41 = t34 + t36;
            f32 t42 = t38 + t39;
            At<f32>(loc8, 0x2C) = r11.f0;
            At<f32>(loc8, 0x30) = t41;
            At<f32>(loc8, 0x10) = t41;
            At<f32>(loc8, 0x14) = t42;
            At<f32>(loc8, 0x18) = t40;
            At<f32>(loc8, 0x34) = t42;
            At<f32>(loc8, 0x38) = t40;
            u64 m46;
            if ((u64)(u64)((loc8 + 0x10)) == (u64)(u64)(&ret)) {
                m46 = 0x0;
            } else {
                u64 r14 = Fn_7100257B08(&ret, (loc8 + 0x10));
                m46 = r14;
            }
            m63 = m46;
        }
        m85 = m63;
    } else {
        ret.mUnk2C = 0x0;
        m85 = (u64)(u64)self;
    }
    return ret;
}
