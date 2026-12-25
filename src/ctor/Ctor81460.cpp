// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct Obj81460 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init81460(Obj81460* self, u8* a1);

// 0x7100081460
void Init81460(Obj81460* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>(G_7101822E08, 0);
    self->mUnk00 = 0x0;
    self->mUnk08 = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = self->mUnk00;
    u64 v4 = At<u64>(a1, 0x0);
    u64 m22;
    u64 m21;
    u64 m20;
    u64 m19;
    u64 m25;
    if (v3 == v4) {
        m22 = v3;  // cold
        m21 = v0;  // cold
        m20 = (u64)(u64)a1;  // cold
        m19 = v1;  // cold
        m25 = v2;  // cold
    } else {
        u64 v5 = self->mUnk08;
        u32 m2;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t5;
        u64 m9;
        u64 m11;
        u64 m12;
        u64 m10;
        u64 m8;
        if ((s32)m2 <= (s32)0x0u) {
            u64 v6 = self->mUnk08;  // cold
            At<u64>(frame, 0x18) = v1;  // cold
            At<u64>(frame, 0x10) = v0;  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            At<void*>(frame, 0x0) = self;  // cold
            At<void*>(frame, 0x8) = a1;  // cold
            ((void (*)(u64))v8)(v6);  // cold
            u64 v9 = At<u64>(frame, 0x8);  // cold
            u64 v10 = At<u64>(frame, 0x10);  // cold
            u64 v11 = At<u64>(G_7101822E08, 0);  // cold
            u64 v12 = At<u64>(frame, 0x0);  // cold
            u64 v13 = At<u64>(frame, 0x18);  // cold
            m9 = v9;  // cold
            m11 = v12;  // cold
            m12 = v11;  // cold
            m10 = v10;  // cold
            m8 = v13;  // cold
        } else {
            m9 = (u64)(u64)a1;
            m11 = (u64)(u64)self;
            m12 = v2;
            m10 = v0;
            m8 = v1;
        }
        u64 v14 = At<u64>((void*)m9, 0x0);
        At<u64>((void*)m11, 0x0) = v14;
        u64 v15 = At<u64>((void*)m9, 0x8);
        At<u64>((void*)m11, 0x8) = v15;
        At<u64>((void*)m9, 0x0) = 0x0;
        At<u64>((void*)m9, 0x8) = m12;
        __atomic_add_fetch((u32*)((u8*)m12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v16 = At<u64>((void*)m9, 0x0);
        m22 = v16;
        m21 = m10;
        m20 = m9;
        m19 = m8;
        m25 = m12;
    }
    u64 m42;
    if (m22 == m21) {
        m42 = m19;
    } else {
        u64 v17 = At<u64>((void*)m20, 0x8);
        u32 m26;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m26 = t13;
        u64 m33;
        u64 m34;
        u64 m32;
        u64 m35;
        if ((s32)m26 <= (s32)0x0u) {
            u64 v18 = At<u64>((void*)m20, 0x8);  // cold
            At<u64>(frame, 0x18) = m19;  // cold
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            At<u64>(frame, 0x8) = m20;  // cold
            At<u64>(frame, 0x10) = m21;  // cold
            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
            ((void (*)(u64, u64))v20)(v18, m20);  // cold
            u64 v21 = At<u64>(frame, 0x8);  // cold
            u64 v22 = At<u64>(frame, 0x10);  // cold
            u64 v23 = At<u64>(G_7101822E08, 0);  // cold
            u64 v24 = At<u64>(frame, 0x18);  // cold
            m33 = v21;  // cold
            m34 = v22;  // cold
            m32 = v24;  // cold
            m35 = v23;  // cold
        } else {
            m33 = m20;
            m34 = m21;
            m32 = m19;
            m35 = m25;
        }
        At<u64>((void*)m33, 0x0) = m34;
        At<u64>((void*)m33, 0x8) = m32;
        __atomic_add_fetch((u32*)((u8*)m35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m42 = m35;
    }
    u32 m49;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)m42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m49 = t21;
    if ((s32)m49 <= (s32)0x0u) {
        u64 v25 = At<u64>((void*)m42, 0x0);  // warm 1
        u64 v26 = At<u64>((void*)v25, 0x8);  // warm 1
        ((void (*)(u64))v26)(m42);  // warm 1
        return;  // warm 1
    } else {
        return;
    }
}
