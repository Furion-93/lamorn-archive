// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj47445C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init47445C(Obj47445C* self, u64 a1);

// 0x710047445C
void Init47445C(Obj47445C* self, u64 a1) {
    u64 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)a1 - v0);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 4);
    u64 m4;
    if (t1 == (u64)(s32)v1) {
        m4 = v0;
    } else {
        u64 v2 = self->mUnk08;
        u64 t2 = (u64)(s32)v1;
        u64 t3 = (u64)(v2 + t1 * 0x14ull);
        u64 t4 = (u64)(v2 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x14u);
        u64 t5 = (u64)(t3 + 0x14ull);
        u32 m0;
        u64 m2;
        if ((u8*)t5 == (u8*)t4) {
            m0 = v1;
            m2 = v0;
        } else {
            u32 t6 = (u32)(v1 - 0x1u);
            u64 t7 = (u64)(v2 + (u64)(s64)(s32)t6 * (u64)(s64)(s32)0x14u);
            u64 v3 = At<u64>((void*)t7, 0x0);
            u64 v4 = At<u64>((void*)t7, 0x8);
            u32 v5 = At<u32>((void*)t7, 0x10);
            At<u32>((void*)t3, 0x10) = v5;
            At<u64>((void*)t3, 0x0) = v3;
            At<u64>((void*)t3, 0x8) = v4;
            u32 v6 = self->mUnk00;
            u64 v7 = self->mUnk18;
            m0 = v6;
            m2 = v7;
        }
        u32 t8 = (u32)(m0 - 0x1u);
        self->mUnk00 = t8;
        m4 = m2;
    }
    u64 v8 = (u64)(s32)self->mUnk10;
    if (!((u8*)t1 == (u8*)v8)) {
        u64 t9 = (u64)&((Stride<16>*)(m4))[t1];
        u64 t10 = (u64)(t9 + 0x10ull);
        u64 t11 = (u64)&((Stride<16>*)(m4))[v8];
        u64 m33;
        u64 m31;
        if ((u8*)t10 == (u8*)t11) {
            m33 = m4;
            m31 = v8;
        } else {
            u32 t12 = (u32)((u32)v8 - 0x1u);  // count 400
            u64 t13 = (u64)&((Stride<16>*)(m4))[(u64)(s32)t12];  // count 400
            u64 v9 = At<u64>((void*)t9, 0x0);  // count 400
            u64 v10 = At<u64>((void*)t13, 0x0);  // count 400
            u64 m23;  // count 400
            u64 m21;  // count 400
            if ((u8*)v9 == (u8*)v10) {  // count 400
                m23 = m4;
                m21 = v8;
            } else {  // count 400
                u64 v11 = At<u64>((void*)t9, 0x8);
                u32 m6;
                u32 t15 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m6 = t15;
                if ((s32)m6 <= (s32)0x0u) {
                    u64 v12 = At<u64>((void*)t9, 0x8);  // warm 10
                    u64 v13 = At<u64>((void*)v12, 0x0);  // warm 10
                    u64 v14 = At<u64>((void*)v13, 0x8);  // warm 10
                    ((u64 (*)(u64))v14)(v12);  // warm 10
                }
                u64 v15 = At<u64>((void*)t13, 0x0);
                u64 v16 = At<u64>((void*)t13, 0x8);
                u64 v17 = (u64)Got_7101822E08;
                At<u64>((void*)t9, 0x0) = v15;
                At<u64>((void*)t9, 0x8) = v16;
                At<u64>((void*)t13, 0x0) = 0x0;
                At<u64>((void*)t13, 0x8) = v17;
                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v18 = self->mUnk18;
                u64 v19 = (u64)(s32)self->mUnk10;
                m23 = v18;
                m21 = v19;
            }
            m33 = m23;  // count 400
            m31 = m21;  // count 400
        }
        u64 t22 = (u64)&((Stride<16>*)(m33))[m31];
        u64 v20 = At<u64>((void*)t22, -0x8);
        u32 m35;
        u32 t24 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m35 = t24;
        if ((s32)m35 <= (s32)0x0u) {
            u64 v21 = At<u64>((void*)t22, -0x8);  // cold
            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
            ((u64 (*)(u64))v23)(v21);  // cold
        }
        u32 v24 = self->mUnk10;
        u32 t27 = (u32)(v24 - 0x1u);
        self->mUnk10 = t27;
    }

}
