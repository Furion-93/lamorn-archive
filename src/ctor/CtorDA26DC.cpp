// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA26DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitDA26DC(ObjDA26DC* self, u8* a1, u8* a2, u8* a3);

// 0x7100DA26DC
void InitDA26DC(ObjDA26DC* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x0);
    void* m24;
    u64 m22;
    if (v0 == 0) {
        m24 = self;
        m22 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 m14;
        if (v1 == v0) {
            m14 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk18;
            u32 m1;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t0 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t1 = (u32)(t0 - 0x1u);  // warm
                u32 t2 = t0;  // warm
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t3 != 0;  // warm
                m1 = t1;  // warm
            } while (again);  // warm
            u64 m6;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = self->mUnk18;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 r0 = ((u64 (*)(u64))v5)(v3);
                m6 = r0;
            } else {
                m6 = (u64)(u64)self;
            }
            u64 v6 = At<u64>(a2, 0x0);
            self->mUnk10 = v6;
            u64 v7 = At<u64>(a2, 0x8);
            self->mUnk18 = v7;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m14 = m6;
        }
        m24 = self;
        m22 = m14;
    }
    u64 v8 = At<u64>(a3, 0x0);
    u64 m48;
    if (v8 == 0) {
        m48 = m22;
    } else {
        u64 v9 = At<u64>((void*)m24, 0x48);
        u64 m40;
        if (v9 == v8) {
            m40 = m22;
        } else {
            u64 v10 = At<u64>((void*)m24, 0x50);
            u32 m27;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m27 = t9;
                    break;
                }
            }
            u64 m32;
            if ((s32)m27 <= (s32)0x0u) {
                u64 v11 = At<u64>((void*)m24, 0x50);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r1 = ((u64 (*)(u64))v13)(v11);
                m32 = r1;
            } else {
                m32 = m22;
            }
            u64 v14 = At<u64>(a3, 0x0);
            At<u64>((void*)m24, 0x48) = v14;
            u64 v15 = At<u64>(a3, 0x8);
            At<u64>((void*)m24, 0x50) = v15;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 + 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m40 = m32;
        }
        m48 = m40;
    }
    u64 v16 = At<u64>(a2, 0x0);
    f32 m51;
    if (v16 == 0) {
        m51 = 1.0f;
    } else {
        u32 v17 = (u32)At<u8>((void*)v16, 0x25);
        f32 t16 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v17));
        m51 = t16;
    }
    f32 v18 = At<f32>(a1, 0x0);
    f32 v19 = At<f32>(a1, 0x4);
    At<f32>((void*)m24, 0x88) = m51;
    f32 t17 = (f32)__builtin_bit_cast(s32, v19);
    f32 t18 = (f32)__builtin_bit_cast(s32, v18);
    At<f32>((void*)m24, 0x80) = t18;
    At<f32>((void*)m24, 0x84) = t17;

}
