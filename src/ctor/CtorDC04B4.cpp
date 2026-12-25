// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101785DF8[] __asm__("g_7101785DF8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_DestroyOwnedSet53FF80(u64) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");

struct ObjDC04B4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 InitDC04B4(ObjDC04B4* self);

// 0x7100DC04B4
u64 InitDC04B4(ObjDC04B4* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = G_7101785DF8;
    if (!(v0 == 0)) {
        self->mUnk40 = 0x0;
        Fn_DestroyOwnedSet53FF80(v0);
        u64 v1 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v1);
        u64 v2 = At<u64>(G_710182C348, 0x10);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v2) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk30;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = self->mUnk30;  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64))v10)(v8);  // warm 1
    }
    u64 v11 = self->mUnk20;
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 m33;
    if (v11 != 0) {
        self->mUnk20 = 0x0;  // warm 1
        u64 v13 = At<u64>(G_710182C348, 0);  // warm 1
        u64 v14 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 t9 = (u64)(v11 - v13);  // warm 1
        u64 t10 = (u64)(t9 >> 17);  // warm 1
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t12 = (u64)((u8*)v14) + t11;  // warm 1
        u64 v15 = At<u64>((void*)t12, 0x0);  // warm 1
        u64 t13 = (u64)((v15 == 0x0ull) ? v12 : v15);  // warm 1
        u64 m26;  // warm 1
        if (t13 == 0) {  // warm 1
            m26 = v12;  // cold
        } else {  // warm 1
            u64 v16 = At<u64>((void*)t13, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x30);  // cold
            ((void (*)(u64, u64))v17)(t13, v11);  // cold
            u64 v18 = At<u64>(G_710182C368, 0);  // cold
            m26 = v18;  // cold
        }
        m33 = m26;  // warm 1
    } else {
        m33 = v12;
    }
    u64 v19 = At<u64>(G_710182C348, 0);
    u64 t14 = (u64)((u64)(u64)self - v19);
    u64 v20 = At<u64>(G_710182C348, 0x10);
    u64 t15 = (u64)(t14 >> 17);
    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
    u64 t17 = (u64)((u8*)v20) + t16;
    u64 v21 = At<u64>((void*)t17, 0x0);
    u64 t18 = (u64)((v21 == 0x0ull) ? m33 : v21);
    if (t18 == 0) {
        return t18;  // cold
    } else {
        u64 v22 = At<u64>((void*)t18, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x30);
        return ((u64 (*)(u64, void*, u64))v23)(t18, self, v23);
    }
}
