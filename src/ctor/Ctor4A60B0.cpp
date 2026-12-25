// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_71004A63B0(void*, void*) __asm__("Fn_71004A63B0");
u64 Fn_Init4A6280(void*, void*) __asm__("_Z10Init4A6280P9Obj4A6280Ph");

struct Obj4A60B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init4A60B0(Obj4A60B0* self, u8* a1, u8* a2);

// 0x71004A60B0
u64 Init4A60B0(Obj4A60B0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(self, 0x0);
    u32 m6;
    u64 m4;
    if (v0 < v1) {
        u64 r0 = Fn_Init4A6280(self, a1);
        u32 v2 = At<u32>(a1, 0x0);
        m6 = v2;
        m4 = r0;
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u32 v3 = At<u32>(a2, 0x0);
    if (v3 < m6) {
        u64 v4 = At<u64>(a2, 0x10);
        u64 v5 = At<u64>(a2, 0x4);
        u64 v6 = At<u64>(G_7101822E08, 0);
        u64 v7 = At<u64>(a2, 0x18);
        At<u64>(a2, 0x10) = 0x0;
        At<u64>(a2, 0x18) = v6;
        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v8 = At<u64>(a1, 0x0);
        u32 v9 = At<u32>(a1, 0x8);
        At<u32>(a2, 0x8) = v9;
        At<u64>(a2, 0x0) = v8;
        u64 r1 = Fn_71004A63B0((u8*)a2 + 0x10, (u8*)a1 + 0x10);
        u32 v10 = At<u32>(self, 0x0);
        u64 m36;
        u64 m33;
        if (v3 >= v10) {
            u64 v11 = At<u64>(a1, 0x10);
            At<u32>(a1, 0x0) = v3;
            At<u64>(a1, 0x4) = v5;
            u64 m18;
            u64 m15;
            if (v11 == v4) {
                m18 = v7;
                m15 = r1;
            } else {
                u64 v12 = At<u64>(a1, 0x18);
                u32 m10;
                u32 t5 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m10 = t5;
                u64 m11;
                if ((s32)m10 > (s32)0x0u) {
                    m11 = r1;
                } else {
                    u64 v13 = At<u64>(a1, 0x18);
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    u64 r2 = ((u64 (*)(u64))v15)(v13);
                    m11 = r2;
                }
                At<u64>(a1, 0x10) = v4;
                At<u64>(a1, 0x18) = v7;
                __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m18 = v6;
                m15 = m11;
            }
            m36 = m18;
            m33 = m15;
        } else {
            u64 v16 = At<u64>(self, 0x0);
            u32 v17 = At<u32>(self, 0x8);
            At<u32>(a1, 0x8) = v17;
            At<u64>(a1, 0x0) = v16;
            u64 r3 = Fn_71004A63B0((u8*)a1 + 0x10, (u8*)self + 0x10);
            u64 v18 = self->mUnk10;
            At<u32>(self, 0x0) = v3;
            At<u64>(self, 0x4) = v5;
            u64 m30;
            u64 m27;
            if (v18 == v4) {
                m30 = v7;
                m27 = r3;
            } else {
                u64 v19 = self->mUnk18;
                u32 m22;
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m22 = t13;
                u64 m23;
                if ((s32)m22 < (s32)0x1u) {
                    u64 v20 = self->mUnk18;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    u64 r4 = ((u64 (*)(u64))v22)(v20);
                    m23 = r4;
                } else {
                    m23 = r3;
                }
                self->mUnk10 = v4;
                self->mUnk18 = v7;
                __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m30 = v6;
                m27 = m23;
            }
            m36 = m30;
            m33 = m27;
        }
        u32 m41;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m41 = t21;
        if ((s32)m41 > (s32)0x0u) {
            return m33;
        } else {
            u64 v23 = At<u64>((void*)m36, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            return ((u64 (*)(u64, u64))v24)(m36, v24);
        }
    } else {
        return m4;
    }
}
