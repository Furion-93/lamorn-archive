// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF992[] __asm__("g_71013BF992");
void Fn_710018E300(void*, void*, u64) __asm__("Fn_710018E300");
u64 Fn_710018EEEC(void*, void*) __asm__("Fn_710018EEEC");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init18DF20(void*, void*) __asm__("_Z10Init18DF20P9Obj18DF20Ph");
void Fn_Init18F410(void*, u64, u64) __asm__("_Z10Init18F410P9Obj18F410mj");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj18EC80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18EC80(Obj18EC80* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x710018EC80
void Init18EC80(Obj18EC80* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(8) u8 loc38[0x68];
    alignas(8) u8 loc8[0x30];
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71013BF992;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(a1, 0x10);
    u64 m93;
    if (v0 < 0xAull) {
        m93 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a3 >> 32);
        f32 t1 = (f32)(s32)(u32)t0;
        f32 t2 = __builtin_bit_cast(f32, (u32)a2);
        f32 r0 = Fn_powf(10.0f, t1);
        u32 t3 = (u32)(r0 != r0 ? 0 : r0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r0);
        f32 t4 = __builtin_bit_cast(f32, (u32)(r0 != r0 ? 0 : r0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r0));
        f32 t5 = (f32)__builtin_bit_cast(s32, t4);
        f32 t6 = t2 * t5;
        f32 t7 = t6 + 0.5f;
        u32 t8 = (u32)(__builtin_floorf(t7) != __builtin_floorf(t7) ? 0 : __builtin_floorf(t7) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t7) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t7));
        u32 t9 = (u32)(t3 == 0 ? 0 : ((s32)t8 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)t8 : (s32)t8 / (s32)t3);
        u32 t10 = (u32)(t8 - t9 * t3);
        u64 m13;
        u64 m12;
        if (t10 != 0) {
            u32 t11 = (u32)((u32)t0 - (u32)a3);
            u32 t12 = (u32)(((s32)(t10 - 0x0u) < 0) ? -t10 : t10);
            u64 m9;
            u32 m8;
            if ((s32)t11 < (s32)0x1u) {
                m9 = (u64)t12;
                m8 = t11;
            } else {
                u64 t13 = (u64)((u64)(u64)(u32)t12 * (u64)(u64)(u32)0xCCCCCCCDu);
                u64 t14 = (u64)(t13 >> 35);
                u32 t15 = (u32)(t12 - (u32)t14 * 0xAu);
                u64 m6;
                u32 m5;
                if (t15 != 0) {
                    m6 = (u64)t12;
                    m5 = t11;
                } else {
                    u64 m3;
                    u32 m2;
                    u64 l0 = (u64)t11;
                    u64 l1 = (u64)t12;
                    for (;;) {
                        u64 t16 = (u64)((u64)(u64)(u32)(u32)l1 * (u64)(u64)(u32)0xCCCCCCCDu);
                        u32 t17 = (u32)((u32)l0 - 0x1u);
                        u64 t18 = (u64)(t16 >> 35);
                        if ((u32)l0 < 0x2u) {
                            m3 = t18;
                            m2 = t17;
                            break;
                        } else {
                            u64 t19 = (u64)((u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x1999999Au);
                            u64 t20 = (u64)(t19 >> 32);
                            u32 t21 = (u32)((u32)t18 - (u32)t20 * 0xAu);
                            if (t21 == 0) {
                                u64 nl0 = (u64)t17;
                                u64 nl1 = t18;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = t18;
                                m2 = t17;
                                break;
                            }
                        }
                    }
                    m6 = m3;
                    m5 = m2;
                }
                m9 = m6;
                m8 = m5;
            }
            m13 = m9;
            m12 = (u64)m8;
        } else {
            m13 = 0x0;
            m12 = a3;
        }
        u64 v1 = At<u64>(a1, 0x0);
        u64 v2 = At<u64>(a1, 0x8);
        u64 t22 = (u64)((u64)a2 & 0xFFFFFFFF00000000ull);
        At<u64>(loc8, 0x18) = v1;
        At<u64>(loc8, 0x20) = v2;
        u64 v3 = At<u64>(a1, 0x10);
        At<u64>(loc8, 0x28) = v3;
        if (!(v2 == 0)) {
            for (;;) {
                u32 t23 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t24 = (u32)(t23 + 0x1u);
                u32 t25 = t23;
                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t26 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t27 = (u64)(t22 | (u64)t9);
        Fn_710018E300((loc38 + 0x0), (loc8 + 0x18), t27);
        u64 r2 = Fn_710018EEEC(self, (loc38 + 0x0));
        u64 v4 = At<u64>(loc38, 0x8);
        u64 m32;
        if (v4 != 0) {
            u32 m21;
            for (;;) {
                u32 t28 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t29 = (u32)(t28 - 0x1u);
                u32 t30 = t28;
                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t31 != 0) {
                    continue;
                } else {
                    m21 = (u32)(t28 != 0x1u);
                    break;
                }
            }
            u64 m26;
            if (m21 != 0) {
                m26 = r2;
            } else {
                u64 v5 = At<u64>(loc38, 0x8);
                u64 r3 = Fn_Free(v5);
                m26 = r3;
            }
            m32 = m26;
        } else {
            m32 = r2;
        }
        u64 v6 = At<u64>(loc8, 0x20);
        u64 m47;
        if (v6 != 0) {
            u32 m36;
            for (;;) {
                u32 t32 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t33 = (u32)(t32 - 0x1u);
                u32 t34 = t32;
                u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t35 != 0) {
                    continue;
                } else {
                    m36 = (u32)(t32 != 0x1u);
                    break;
                }
            }
            u64 m41;
            if (m36 != 0) {
                m41 = m32;
            } else {
                u64 v7 = At<u64>(loc8, 0x20);
                u64 r4 = Fn_Free(v7);
                m41 = r4;
            }
            m47 = m41;
        } else {
            m47 = m32;
        }
        u64 m87;
        if ((s32)(u32)t0 >= (s32)0x1u) {
            Fn_Init18F410(self, 0x1, (u64)(u32)a4);
            u64 v8 = At<u64>(a1, 0x0);
            u64 v9 = At<u64>(a1, 0x8);
            At<u64>(loc8, 0x0) = v8;
            At<u64>(loc8, 0x8) = v9;
            u64 v10 = At<u64>(a1, 0x10);
            At<u64>(loc8, 0x10) = v10;
            if (!(v9 == 0)) {
                for (;;) {
                    u32 t36 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t37 = (u32)(t36 + 0x1u);
                    u32 t38 = t36;
                    u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t39 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t40 = (u64)((u64)(u32)m13 | (m12 << 32));
            Fn_710018E300((loc38 + 0x0), (loc8 + 0x0), t40);
            u64 r7 = Fn_Init18DF20(self, (loc38 + 0x0));
            u64 v11 = At<u64>(loc38, 0x8);
            u64 m66;
            if (v11 != 0) {
                u32 m55;
                for (;;) {
                    u32 t41 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t42 = (u32)(t41 - 0x1u);
                    u32 t43 = t41;
                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t44 != 0) {
                        continue;
                    } else {
                        m55 = (u32)(t41 != 0x1u);
                        break;
                    }
                }
                u64 m60;
                if (m55 != 0) {
                    m60 = r7;
                } else {
                    u64 v12 = At<u64>(loc38, 0x8);
                    u64 r8 = Fn_Free(v12);
                    m60 = r8;
                }
                m66 = m60;
            } else {
                m66 = r7;
            }
            u64 v13 = At<u64>(loc8, 0x8);
            u64 m81;
            if (v13 == 0) {
                m81 = m66;
            } else {
                u32 m70;
                for (;;) {
                    u32 t45 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t46 = (u32)(t45 - 0x1u);
                    u32 t47 = t45;
                    u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t48 != 0) {
                        continue;
                    } else {
                        m70 = (u32)(t45 != 0x1u);
                        break;
                    }
                }
                u64 m75;
                if (m70 != 0) {
                    m75 = m66;
                } else {
                    u64 v14 = At<u64>(loc8, 0x8);
                    u64 r9 = Fn_Free(v14);
                    m75 = r9;
                }
                m81 = m75;
            }
            m87 = m81;
        } else {
            m87 = m47;
        }
        m93 = m87;
    }

}
