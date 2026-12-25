// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100699BF4(void*, u64) __asm__("Fn_7100699BF4");

struct ObjE8DAFC {
    u8 mPad0[0x6C0];
    u64 mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x18];
    u64 mUnk6E0;  // 0x6E0
    u8 mPad6E8[0x18];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x7];
    u64 mUnk708;  // 0x708
};

u64 GetE8DAFC(ObjE8DAFC* self);

// 0x7100E8DAFC
u64 GetE8DAFC(ObjE8DAFC* self) {
    u32 v0 = (u32)self->mUnk700;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk708;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk6E0;
    u32 m13;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t1;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v5 = self->mUnk6E0;  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(v5);  // cold
    }
    u64 v8 = self->mUnk6C0;
    u64 m31;
    if (v8 != 0) {
        u64 v9 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t4 = (u64)(v8 - v9);  // warm 1
        u64 v10 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 t5 = (u64)(t4 >> 17);  // warm 1
        u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t7 = (u64)((u8*)v10) + t6;  // warm 1
        u64 v11 = At<u64>((void*)t7, 0x0);  // warm 1
        u64 v12 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t8 = (u64)((v11 == 0x0ull) ? v12 : v11);  // warm 1
        u64 m25;  // warm 1
        if (t8 == 0) {  // warm 1
            m25 = v8;  // warm 1
        } else {
            u64 v13 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x30);  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(t8, v8);  // warm 1
            u64 r2 = p2.x;  // warm 1
            u64 y2 = p2.y;  // warm 1
            m25 = y2;  // warm 1
        }
        m31 = m25;  // warm 1
    } else {
        m31 = v8;
    }
    Fn_7100699BF4(self, m31);
    u64 v15 = At<u64>(G_710182C348, 0);
    u64 t9 = (u64)((u64)(u64)self - v15);
    u64 v16 = At<u64>(G_710182C348, 0x10);
    u64 t10 = (u64)(t9 >> 17);
    u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
    u64 t12 = (u64)((u8*)v16) + t11;
    u64 v17 = At<u64>((void*)t12, 0x0);
    u64 v18 = At<u64>(G_710182C368, 0);
    u64 t13 = (u64)((v17 == 0x0ull) ? v18 : v17);
    if (t13 == 0) {
        return t13;  // warm 1
    } else {
        u64 v19 = At<u64>((void*)t13, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        return ((u64 (*)(u64, void*, u64))v20)(t13, self, v20);
    }
}
