// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj17FD60 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

u32 Init17FD60(Obj17FD60* self, u8* a1);

// 0x710017FD60
u32 Init17FD60(Obj17FD60* self, u8* a1) {
    u64 v0 = At<u64>(self, 0x10);
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = At<u64>(self, 0x10);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    self->mUnk08 = 0x0;
    At<void*>(self, 0x10) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(a1, 0x0);
    u32 m81;
    if (v4 == 0) {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        u64 v5 = self->mUnk08;  // warm 1
        At<u64>(self, 0x20) = 0x0;  // warm 1
        self->mUnk28 = 0x0;  // warm 1
        if (!(v5 == 0)) {  // warm 1
            u64 v6 = At<u64>(self, 0x10);  // warm 10
            u32 m13;  // warm 10
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m13 = t13;  // warm 10
            if ((s32)m13 <= (s32)0x0u) {  // warm 10
                u64 v7 = At<u64>(self, 0x10);  // warm 1
                u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                ((void (*)(u64))v9)(v7);  // warm 1
            }
            self->mUnk08 = 0x0;  // warm 10
            At<void*>(self, 0x10) = G_7101825338;  // warm 10
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        }
        At<u64>(self, 0x18) = 0x0;  // warm 1
        u32 m32;  // warm 1
        u32 t21 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m32 = t21;  // warm 1
        if (!((s32)m32 > (s32)0x0u)) {  // warm 1
            u64 v10 = At<u64>(G_7101825338, 0);  // warm 1
            u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
            ((void (*)(void*))v11)(G_7101825338);  // warm 1
        }
        m81 = 0x1;  // warm 1
    } else {
        u32 v12 = (u32)At<u8>((void*)v4, 0x11);
        u32 m71;
        if (((v12 >> 2) & 1) == 0) {
            m71 = 0x0;  // warm 1
        } else {
            u32 v13 = At<u32>((void*)v4, 0xA8);
            u32 m62;
            if (v13 == 0) {
                m62 = 0x0;  // warm 1
            } else {
                u32 v14 = At<u32>(a1, 0x14);
                u32 v15 = At<u32>(a1, 0x18);
                At<u32>(self, 0x20) = v13;
                At<u32>(self, 0x24) = v14;
                self->mUnk28 = v15;
                u64 v16 = self->mUnk08;
                u64 v17 = At<u64>(a1, 0x0);
                if (!(v16 == v17)) {
                    u64 v18 = At<u64>(self, 0x10);
                    u32 m40;
                    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m40 = t25;
                    if ((s32)m40 <= (s32)0x0u) {
                        u64 v19 = At<u64>(self, 0x10);  // cold
                        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                        u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                        ((void (*)(u64))v21)(v19);  // cold
                    }
                    u64 v22 = At<u64>(a1, 0x0);
                    self->mUnk08 = v22;
                    u64 v23 = At<u64>(a1, 0x8);
                    At<u64>(self, 0x10) = v23;
                    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 prod1 = v15 * v13;
                u32 t32 = (u32)(prod1);
                u32 t33 = (u32)(v14 * v13);
                At<u32>(self, 0x18) = t33;
                At<u32>(self, 0x1C) = t32;
                m62 = 0x1;
            }
            m71 = m62;
        }
        m81 = m71;
    }
    return m81;
}
