// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773818[] __asm__("g_7101773818");
extern u8 G_71017BA7D8[] __asm__("g_71017BA7D8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");

struct ObjEAD2F4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x63];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

void InitEAD2F4(ObjEAD2F4* self);

// 0x7100EAD2F4
void InitEAD2F4(ObjEAD2F4* self) {
    self->mUnk00 = G_71017BA7D8;
    u64 v0 = self->mUnk08;
    if (!(v0 == 0)) {
        u32 v1 = (u32)self->mUnk34;
        if (v1 != 0) {
            u64 v2 = self->mUnk20;  // warm 10
            u64 t0 = (u64)(v2 + v0);  // warm 10
            self->mUnk20 = t0;  // warm 10
            u64 v3 = self->mUnk10;  // warm 10
            u64 t1 = (u64)(v3 - v0);  // warm 10
            u64 t2 = (u64)((v3 < v0) ? 0x0ull : t1);  // warm 10
            self->mUnk10 = t2;  // warm 10
        }
        self->mUnk08 = 0x0;
    }
    u32 v4 = (u32)self->mUnkA0;
    if (v4 != 0) {
        u64 v5 = self->mUnk98;  // warm 1
        if (!(v5 == 0)) {  // warm 1
            u64 v6 = At<u64>(G_710182C348, 0);
            u64 t3 = (u64)(v5 - v6);
            u64 v7 = At<u64>(G_710182C348, 0x10);
            u64 t4 = (u64)(t3 >> 17);
            u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
            u64 t6 = (u64)((u8*)v7) + t5;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 v9 = G_710182C368;
            u64 t7 = (u64)((v8 == 0x0ull) ? v9 : v8);
            if (!(t7 == 0)) {
                u64 v10 = At<u64>((void*)t7, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x30);
                ((void (*)(u64, u64))v11)(t7, v5);
            }
        }
    }
    u64 v12 = self->mUnk18;
    self->mUnk00 = G_7101773818;
    u64 v13 = G_710182C368;
    u64 m14;
    if (v12 != 0) {
        self->mUnk18 = 0x0;  // warm 10
        u64 v14 = At<u64>(G_710182C348, 0);  // warm 10
        u64 v15 = At<u64>(G_710182C348, 0x10);  // warm 10
        u64 t8 = (u64)(v12 - v14);  // warm 10
        u64 t9 = (u64)(t8 >> 17);  // warm 10
        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // warm 10
        u64 t11 = (u64)((u8*)v15) + t10;  // warm 10
        u64 v16 = At<u64>((void*)t11, 0x0);  // warm 10
        u64 t12 = (u64)((v16 == 0x0ull) ? v13 : v16);  // warm 10
        u64 m11;  // warm 10
        if (t12 == 0) {  // warm 10
            m11 = v13;
        } else {  // warm 10
            u64 v17 = At<u64>((void*)t12, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x30);
            ((void (*)(u64, u64))v18)(t12, v12);
            u64 v19 = G_710182C368;
            m11 = v19;
        }
        m14 = m11;  // warm 10
    } else {
        m14 = v13;
    }
    u64 v20 = At<u64>(G_710182C348, 0);
    u64 t13 = (u64)((u64)(u64)self - v20);
    u64 v21 = At<u64>(G_710182C348, 0x10);
    u64 t14 = (u64)(t13 >> 17);
    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
    u64 t16 = (u64)((u8*)v21) + t15;
    u64 v22 = At<u64>((void*)t16, 0x0);
    u64 t17 = (u64)((v22 == 0x0ull) ? m14 : v22);
    if (t17 == 0) {
        return;
    } else {
        u64 v23 = At<u64>((void*)t17, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x30);
        ((u64 (*)(u64, void*, u64))v24)(t17, self, v24);
        return;
    }
}
