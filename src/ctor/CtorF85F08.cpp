// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct ObjF85F08 {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x10];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x14D];
    u8 mUnk23A;  // 0x23A
};

struct RetF85F08 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetF85F08 Fn_7100F85F08(ObjF85F08* self) __asm__("Fn_7100F85F08");

// 0x7100F85F08
RetF85F08 Fn_7100F85F08(ObjF85F08* self) {
    alignas(16) u8 frame[0x30];
    RetF85F08 ret;
    u32 v0 = (u32)self->mUnk23A;
    u32 v1 = (u32)self->mUnkEC;
    if ((v0 == 0x0u) ? v1 != 0x0u : 0) {
        ret.mUnk0C = 0x1;
        u64 v2 = self->mUnkE0;
        ret.mUnk00 = v2;
        u32 v3 = self->mUnkE8;
        ret.mUnk08 = v3;
        return ret;
    } else {
        u32 v4 = self->mUnkCC;
        u64 m25;
        if (((v4 >> 31) & 1) == 0) {
            u64 v5 = self->mUnkA8;
            u64 t0 = (u64)(v5 + ((u64)v4 << 4));
            u64 v6 = At<u64>((void*)t0, 0x0);
            u64 v7 = At<u64>((void*)t0, 0x8);
            At<u64>(frame, 0x18) = v7;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 + 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 m17;
            if (v6 == 0) {
                u64 v8 = At<u64>(frame, 0x18);
                ret.mUnk0C = 0x0;
                m17 = v8;
            } else {
                u32 v9 = self->mUnkCC;
                u64 v10 = self->mUnkA8;
                u64 t5 = (u64)(v10 + ((u64)v9 << 4));
                u64 v11 = At<u64>((void*)t5, 0x0);
                u64 v12 = At<u64>((void*)t5, 0x8);
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = At<u64>((void*)v11, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x40);
                u64 r0 = ((u64 (*)(u64))v14)(v11);
                u32 v15 = (u32)At<u8>((void*)r0, 0xC);
                ret.mUnk0C = (u8)v15;
                if (!(v15 == 0)) {
                    u64 v16 = At<u64>((void*)r0, 0x0);
                    ret.mUnk00 = v16;
                    u32 v17 = At<u32>((void*)r0, 0x8);
                    ret.mUnk08 = v17;
                }
                u32 m5;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 - 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        m5 = t11;
                        break;
                    }
                }
                if ((s32)m5 <= (s32)0x0u) {
                    u64 v18 = At<u64>((void*)v12, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    ((void (*)(u64))v19)(v12);
                }
                u64 v20 = At<u64>(frame, 0x18);
                m17 = v20;
            }
            m25 = m17;
        } else {
            for (;;) {
                u32 t14 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t15 = (u32)(t14 + 0x1u);
                u32 t16 = t14;
                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t17 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            ret.mUnk0C = 0x0;
            m25 = (u64)(u64)G_7101825338;
        }
        u32 m28;
        for (;;) {
            u32 t18 = __atomic_load_n((u32*)((u8*)m25 + 0x8), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 - 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m25 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
                continue;
            } else {
                m28 = t19;
                break;
            }
        }
        if ((s32)m28 <= (s32)0x0u) {
            u64 v21 = At<u64>((void*)m25, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            ((void (*)(u64, u64))v22)(m25, v22);
            return ret;
        } else {
            return ret;
        }
    }
}
