// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj69AA1C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xB0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void Init69AA1C(Obj69AA1C* self, u8* a1);

// 0x710069AA1C
void Init69AA1C(Obj69AA1C* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x3C);
    void* m6;
    if (v1 != 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x41);  // cold
        u64 v3 = At<u64>(a1, 0x0);  // cold
        u32 m0;  // cold
        if (v2 == 0) {  // cold
            m0 = 0x4;  // cold
        } else {  // cold
            m0 = 0x5;  // warm 1
        }
        At<u16>((void*)v3, 0x94) = (u16)m0;  // cold
        m6 = a1;  // cold
    } else {
        u32 v4 = (u32)At<u8>((void*)v0, 0x3D);
        void* m2;
        if (v4 != 0) {
            u64 v5 = At<u64>(a1, 0x0);  // warm 3
            At<u16>((void*)v5, 0x94) = 0x2;  // warm 3
            m2 = a1;  // warm 3
        } else {
            m2 = a1;
        }
        m6 = m2;
    }
    u64 v6 = self->mUnkE0;
    u64 v7 = At<u64>((void*)m6, 0x0);
    u64 m25;
    u64 m23;
    if (v6 == v7) {
        m25 = v6;
        m23 = (u64)(u64)self;
    } else {
        u64 v8 = self->mUnkE8;
        u32 m10;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m10 = t1;
        u64 m15;
        if ((s32)m10 <= (s32)0x0u) {
            u64 v9 = self->mUnkE8;  // warm 300
            u64 v10 = At<u64>((void*)v9, 0x0);  // warm 300
            u64 v11 = At<u64>((void*)v10, 0x8);  // warm 300
            u64 r0 = ((u64 (*)(u64))v11)(v9);  // warm 300
            m15 = r0;  // warm 300
        } else {
            m15 = (u64)(u64)self;
        }
        u64 v12 = At<u64>((void*)m6, 0x0);
        self->mUnkE0 = v12;
        u64 v13 = At<u64>((void*)m6, 0x8);
        self->mUnkE8 = v13;
        __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v14 = At<u64>((void*)m6, 0x0);
        m25 = v14;
        m23 = m15;
    }
    u64 v15 = At<u64>((void*)m6, 0x8);
    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v16 = self->mUnk20;
    u64 m44;
    if (v16 == m25) {
        m44 = m23;
    } else {
        u64 v17 = self->mUnk28;
        u32 m31;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t13;
        u64 m36;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v18 = self->mUnk28;  // warm 5
            u64 v19 = At<u64>((void*)v18, 0x0);  // warm 5
            u64 v20 = At<u64>((void*)v19, 0x8);  // warm 5
            u64 r1 = ((u64 (*)(u64))v20)(v18);  // warm 5
            m36 = r1;  // warm 5
        } else {
            m36 = m23;
        }
        self->mUnk20 = m25;
        self->mUnk28 = v15;
        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m44 = m36;
    }
    u32 m48;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m48 = t21;
    if ((s32)m48 <= (s32)0x0u) {
        u64 v21 = At<u64>((void*)v15, 0x0);  // warm 6
        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 6
        ((void (*)(u64))v22)(v15);  // warm 6
        return;  // warm 6
    } else {
        return;
    }
}
