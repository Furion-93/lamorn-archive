// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B0000[] __asm__("g_71017B0000");
extern u8 G_71017B00E0[] __asm__("g_71017B00E0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE29924 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitE29924(ObjE29924* self);

// 0x7100E29924
void InitE29924(ObjE29924* self) {
    self->mUnk00 = G_71017B0000;
    u64 v0 = self->mUnk30;
    self->mUnk10 = G_71017B00E0;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 0x1u);  // warm 1
        if (!(m2 != 0)) {  // warm 1
            u64 v1 = self->mUnk30;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>(G_710182C348, 0);
                u64 t4 = (u64)(v1 - v2);
                u64 v3 = At<u64>(G_710182C348, 0x10);
                u64 t5 = (u64)(t4 >> 17);
                u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
                u64 v4 = At<u64>((u8*)v3 + (u64)t6, 0x0);
                u64 v5 = At<u64>(G_710182C368, 0);
                u64 t8 = (u64)((v4 == 0x0ull) ? v5 : v4);
                if (!(t8 == 0)) {
                    u64 v6 = At<u64>((void*)t8, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    ((void (*)(u64, u64))v7)(t8, v1);
                }
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 v10 = At<u64>(G_710182C348, 0);
    u64 v11 = At<u64>(G_710182C368, 0);
    u64 m42;
    u64 m43;
    u64 m44;
    if (v8 != 0) {
        u64 t9 = (u64)(v8 - v10);  // warm 10
        u64 t10 = (u64)(t9 >> 17);  // warm 10
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 10
        u64 v12 = At<u64>((u8*)v9 + (u64)t11, 0x0);  // warm 10
        u64 t13 = (u64)((v12 == 0x0ull) ? v11 : v12);  // warm 10
        u64 m33;  // warm 10
        u64 m34;  // warm 10
        u64 m35;  // warm 10
        if (t13 == 0) {  // warm 10
            m33 = v10;
            m34 = v9;
            m35 = v11;
        } else {  // warm 10
            u64 v13 = At<u64>((void*)t13, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x30);
            ((void (*)(u64, u64))v14)(t13, v8);
            u64 v15 = At<u64>(G_710182C348, 0x10);
            u64 v16 = At<u64>(G_710182C348, 0);
            u64 v17 = At<u64>(G_710182C368, 0);
            m33 = v16;
            m34 = v15;
            m35 = v17;
        }
        m42 = m33;  // warm 10
        m43 = m34;  // warm 10
        m44 = m35;  // warm 10
    } else {
        m42 = v10;
        m43 = v9;
        m44 = v11;
    }
    u64 t14 = (u64)((u64)(u64)self - m42);
    u64 t15 = (u64)(t14 >> 17);
    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
    u64 v18 = At<u64>((u8*)m43 + (u64)t16, 0x0);
    u64 t18 = (u64)((v18 == 0x0ull) ? m44 : v18);
    if (t18 == 0) {
        return;
    } else {
        u64 v19 = At<u64>((void*)t18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        ((u64 (*)(u64, void*, u64))v20)(t18, self, v20);
        return;
    }
}
