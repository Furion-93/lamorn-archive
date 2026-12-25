// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct ObjD59090 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 InitD59090(ObjD59090* self, u8* a1);

// 0x7100D59090
u64 InitD59090(ObjD59090* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)&((Stride<16>*)(v1))[v0];
    u64 v2 = At<u64>(a1, 0x0);
    u64 m21;
    if (v2 == t0) {
        m21 = t0;
    } else {
        u64 m15;
        u64 m16;
        if ((u64)(u64)((u8*)v2 + 0x10) == t0) {
            m15 = v1;
            m16 = v0;
        } else {
            u32 t1 = (u32)((u32)v0 - 0x1u);
            u64 t2 = (u64)&((Stride<16>*)(v1))[(u64)(s32)t1];
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 m10;
            u64 m11;
            if (v3 == v4) {
                m10 = v1;
                m11 = v0;
            } else {
                u64 v5 = At<u64>((void*)v2, 0x8);
                u32 m1;
                for (;;) {
                    u32 t3 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t4 = (u32)(t3 - 0x1u);
                    u32 t5 = t3;
                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t6 != 0) {
                        continue;
                    } else {
                        m1 = t4;
                        break;
                    }
                }
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v6 = At<u64>((void*)v2, 0x8);
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                }
                u64 v9 = At<u64>((void*)t2, 0x0);
                At<u64>((void*)v2, 0x0) = v9;
                u64 v10 = At<u64>((void*)t2, 0x8);
                u64 v11 = (u64)Got_7101822E08;
                At<u64>((void*)v2, 0x8) = v10;
                At<u64>((void*)t2, 0x0) = 0x0;
                At<u64>((void*)t2, 0x8) = v11;
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 + 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk08;
                u64 v13 = (u64)(s32)self->mUnk00;
                m10 = v12;
                m11 = v13;
            }
            m15 = m10;
            m16 = m11;
        }
        u64 t11 = (u64)&((Stride<16>*)(m15))[m16];
        u64 v14 = At<u64>((void*)t11, -0x8);
        u32 m17;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m17 = t13;
                break;
            }
        }
        if ((s32)m17 <= (s32)0x0u) {
            u64 v15 = At<u64>((void*)t11, -0x8);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
        u32 v18 = self->mUnk00;
        u32 t16 = (u32)(v18 - 0x1u);
        self->mUnk00 = t16;
        u64 v19 = At<u64>(a1, 0x0);
        m21 = v19;
    }
    return m21;
}
