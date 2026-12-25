// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA60E4 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xD];
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
};

u64 InitBA60E4(ObjBA60E4* self);

// 0x7100BA60E4
u64 InitBA60E4(ObjBA60E4* self) {
    u32 v0 = (u32)self->mUnk19;
    if (((v0 >> 3) & 1) != 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u64 m14;
        if (r0 == 0) {
            m14 = r0;
        } else {
            f32 v4 = At<f32>((void*)r0, 0x4);
            u64 m9;
            if (!(v4 <= 0.0f)) {
                u64 r1 = Fn_AllocGameMemory(0x38, 0x1, 0xA, 0x0);
                At<u32>((void*)r1, 0x8) = 0x0;
                At<void*>((void*)r1, 0x0) = G_71017B28A8;
                u32 m1;
                u32 t1 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
                m1 = t1;
                u32 t4 = (u32)(m1 & 0xFFFFFFFu);
                u32 m5;
                if (t4 == 0xFFFFFFFu) {
                    u32 m3;
                    u32 t6 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
                    m3 = t6;
                    u32 t9 = (u32)(m3 & 0xFFFFFFFu);
                    m5 = t9;
                } else {
                    m5 = t4;
                }
                At<u64>((void*)r1, 0x10) = 0x0;
                At<void*>((void*)r1, 0x20) = self;
                u32 t10 = (u32)(m5 | 0x50000000u);
                At<u32>((void*)r1, 0x18) = 0x3F1;
                At<u32>((void*)r1, 0xC) = t10;
                f32 t11 = v4 * 1024.0f;
                f32 t12 = t11 + 0.5f;
                At<void*>((void*)r1, 0x0) = G_71017B2BF0;
                u32 v5 = self->mUnk08;
                f32 t13 = __builtin_floorf(t12);
                u32 t14 = (u32)(v5 + 0x1u);
                self->mUnk08 = t14;
                At<u32>((void*)r1, 0x34) = 0x2;
                At<u64>((void*)r1, 0x28) = 0x3F800000;
                [[gnu::nodebug]] f32 t15 = t13 * 0.0009765625f;
                At<f32>((void*)r1, 0x30) = t15;
                m9 = r1;
            } else {
                m9 = 0x0;
            }
            m14 = m9;
        }
        return m14;
    }
}
