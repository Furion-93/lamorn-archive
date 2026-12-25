// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u32 Fn_71006CC2B0(u64, void*, f32) __asm__("Fn_71006CC2B0");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA6210 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xD];
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
};

u64 InitBA6210(ObjBA6210* self, u64 a1, u64 a2);

// 0x7100BA6210
u64 InitBA6210(ObjBA6210* self, u64 a1, u64 a2) {
    u32 v0 = (u32)self->mUnk19;
    u64 m28;
    if (((v0 >> 3) & 1) != 0) {
        m28 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u64 m22;
        if (r0 == 0) {
            m22 = (u64)(u64)self;
        } else {
            f32 v4 = At<f32>((void*)r0, 0x0);
            u64 m16;
            if (!(v4 <= 0.0f)) {
                u64 m10;
                if ((u64)a2 != 0) {
                    u32 r1 = Fn_71006CC2B0(a2, self, v4);
                    u64 t0 = (u64)(((u32)(r1 & 0x1u) != 0) ? (u64)a2 : (u64)(u64)self);
                    m10 = t0;
                } else {
                    u64 r2 = Fn_AllocGameMemory(0x38, 0x1, 0xA, 0x0);
                    At<u32>((void*)r2, 0x8) = 0x0;
                    At<void*>((void*)r2, 0x0) = G_71017B28A8;
                    u32 m1;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            m1 = t2;
                            break;
                        }
                    }
                    u32 t5 = (u32)(m1 & 0xFFFFFFFu);
                    u32 m5;
                    if (t5 == 0xFFFFFFFu) {
                        u32 m3;
                        bool again;
#pragma nounroll
                        do {  // warm
                            u32 t6 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);  // warm
                            u32 t7 = (u32)(t6 + 0x1u);  // warm
                            u32 t8 = t6;  // warm
                            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                            again = t9 != 0;  // warm
                            m3 = t7;  // warm
                        } while (again);  // warm
                        u32 t10 = (u32)(m3 & 0xFFFFFFFu);
                        m5 = t10;
                    } else {
                        m5 = t5;
                    }
                    At<u64>((void*)r2, 0x10) = 0x0;
                    u32 t11 = (u32)(m5 | 0x50000000u);
                    At<void*>((void*)r2, 0x20) = self;
                    At<u32>((void*)r2, 0xC) = t11;
                    At<u32>((void*)r2, 0x18) = 0x3F1;
                    At<void*>((void*)r2, 0x0) = G_71017B2BF0;
                    u32 v5 = self->mUnk08;
                    u32 t12 = (u32)(v5 + 0x1u);
                    self->mUnk08 = t12;
                    At<u64>((void*)r2, 0x28) = 0x0;
                    f32 t13 = v4 * 1024.0f;
                    f32 t14 = t13 + 0.5f;
                    At<u32>((void*)r2, 0x34) = 0x1;
                    f32 t15 = __builtin_floorf(t14);
                    [[gnu::nodebug]] f32 t16 = t15 * 0.0009765625f;
                    At<f32>((void*)r2, 0x30) = t16;
                    m10 = r2;
                }
                m16 = m10;
            } else {
                m16 = (u64)(u64)self;
            }
            m22 = m16;
        }
        m28 = m22;
    }
    return m28;
}
