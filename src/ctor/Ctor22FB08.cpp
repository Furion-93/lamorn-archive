// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101852310[] __asm__("g_7101852310");

struct Obj22FB08 {
    f64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Get22FB08(Obj22FB08* self);

// 0x710022FB08
u64 Get22FB08(Obj22FB08* self) {
    u64 v0 = self->mUnk08;
    f64 v1 = self->mUnk00;
    u32 v2 = (u32)self->mUnk10;
    u64 v3 = At<u64>((void*)v0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x30);
    u64 r0 = ((u64 (*)(u64, u64, f64))v4)(v0, (u64)v2, v1);
    u64 v5 = self->mUnk08;
    u64 v6 = At<u64>(G_7101852310, 0);
    u32 v7 = (u32)At<u8>((void*)v5, 0x179);
    u64 t0 = (u64)((v7 == 0x0u) ? (u64)(u64)((u8*)v6 + 0x2C) : (u64)(u64)((u8*)v6 + 0x30));
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)t0), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 - 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t0), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v8 = self->mUnk18;
    u64 v9 = self->mUnk20;
    u64 v10 = self->mUnk28;
    u64 m32;
    if (v8 != 0) {
        u64 t5 = (u64)(v10 & 0x1ull);
        u64 t6 = (u64)(v8 + (u64)((s64)v10 >> 1));
        u64 m2;
        if (t5 == 0) {
            m2 = v9;
        } else {
            u64 v11 = At<u64>((void*)t6, 0x0);  // warm 300
            u64 t7 = (u64)((u8*)v11) + v9;  // warm 300
            u64 v12 = At<u64>((void*)t7, 0x0);  // warm 300
            m2 = v12;  // warm 300
        }
        u64 r1 = ((u64 (*)(u64, void*))m2)(t6, self);
        m32 = r1;
    } else {
        u64 t8 = (u64)(v10 & 0x1ull);  // warm 300
        u64 t9 = (u64)(t8 | v9);  // warm 300
        u32 t10 = (u32)(((v10 != 0x0ull) ? t9 == 0x0ull : 1) ? 1 : 0);  // warm 300
        u64 m26;  // warm 300
        if (v9 != 0) {  // warm 300
            u64 t11 = (u64)(v8 + (u64)((s64)v10 >> 1));
            u64 m4;
            if (t8 == 0) {
                m4 = v9;
            } else {
                u64 v13 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)((u8*)v13) + v9;
                u64 v14 = At<u64>((void*)t12, 0x0);
                m4 = v14;
            }
            u64 r2 = ((u64 (*)(u64, void*))m4)(t11, self);
            m26 = r2;
        } else {  // warm 300
            u64 m20;
            if (t10 == 0) {
                u64 t13 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m6;
                if (t8 == 0) {
                    m6 = v9;
                } else {
                    u64 v15 = At<u64>((void*)t13, 0x0);
                    u64 t14 = (u64)((u8*)v15) + v9;
                    u64 v16 = At<u64>((void*)t14, 0x0);
                    m6 = v16;
                }
                u64 r3 = ((u64 (*)(u64, void*))m6)(t13, self);
                m20 = r3;
            } else {
                u64 v17 = self->mUnk30;
                u64 m14;
                if (v17 == 0) {
                    m14 = r0;
                } else {
                    u64 t15 = (u64)(v8 + (u64)((s64)v10 >> 1));
                    u64 m8;
                    if (t8 == 0) {
                        m8 = v9;
                    } else {
                        u64 v18 = At<u64>((void*)t15, 0x0);
                        u64 v19 = At<u64>((u8*)v9 + (u64)v18, 0x0);
                        m8 = v19;
                    }
                    u64 r4 = ((u64 (*)(u64, void*))m8)(t15, self);
                    m14 = r4;
                }
                m20 = m14;
            }
            m26 = m20;
        }
        m32 = m26;  // warm 300
    }
    u64 v20 = self->mUnk08;
    u32 t17 = (__atomic_store_n((u8*)((u8*)v20 + 0x178), 0x0, __ATOMIC_RELEASE), 0u);
    return m32;
}
