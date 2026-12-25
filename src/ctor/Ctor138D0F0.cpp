// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101ACE328[] __asm__("g_7101ACE328") __attribute__((aligned(8)));

struct Obj138D0F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x1];
    u16 mUnk12;  // 0x12
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init138D0F0(Obj138D0F0* self);

// 0x710138D0F0
void Init138D0F0(Obj138D0F0* self) {
    u64 v0 = self->mUnk00;
    u32 v1 = (u32)At<u8>((void*)v0, 0xC);
    self->mUnk10 = (u8)v1;
    u32 v2 = (u32)At<u16>((void*)v0, 0xE);
    self->mUnk12 = (u16)v2;
    u64 m11;
    if ((u64)v2 == 0) {
        self->mUnk18 = 0x0;
        u32 v3 = At<u32>((void*)v0, 0x12);
        self->mUnk08 = (u64)v3;
        m11 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v2 + ((u64)v2 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 v4 = At<u64>(G_7101ACE328, 0);
        u64 r0 = ((u64 (*)(u64))v4)(t1);
        u64 v5 = self->mUnk00;
        self->mUnk18 = r0;
        u32 v6 = (u32)self->mUnk12;
        u32 v7 = At<u32>((void*)v5, 0x12);
        self->mUnk08 = (u64)v7;
        if (!(v6 == 0)) {
            u64 l0 = 0x20;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            for (;;) {
                u64 v8 = self->mUnk00;
                u64 t2 = (u64)(v8 + l0);
                u64 v9 = self->mUnk18;
                u64 t3 = (u64)(v9 + l1);
                u64 t4 = (u64)(t2 + 0x10ull);
                At<u64>((void*)t3, 0x0) = t4;
                u64 v10 = self->mUnk00;
                u64 t5 = (u64)((u8*)v10) + l0;
                u32 v11 = (u32)At<u8>((void*)t5, 0x0);
                At<u8>((void*)t3, 0x8) = (u8)v11;
                u64 t6 = (u64)(l0 | 0x1ull);
                u64 v12 = self->mUnk00;
                u64 t7 = (u64)((u8*)v12) + t6;
                u32 v13 = (u32)At<u8>((void*)t7, 0x0);
                At<u8>((void*)t3, 0x9) = (u8)v13;
                u64 t8 = (u64)(l0 | 0x2ull);
                u64 v14 = self->mUnk00;
                u64 t9 = (u64)((u8*)v14) + t8;
                u32 v15 = (u32)At<u8>((void*)t9, 0x0);
                At<u8>((void*)t3, 0xA) = (u8)v15;
                u64 t10 = (u64)(l0 | 0x3ull);
                u64 v16 = self->mUnk00;
                u64 t11 = (u64)((u8*)v16) + t10;
                u32 v17 = (u32)At<u8>((void*)t11, 0x0);
                At<u8>((void*)t3, 0xB) = (u8)v17;
                u64 t12 = (u64)(l0 | 0x4ull);
                u64 v18 = self->mUnk00;
                u64 t13 = (u64)((u8*)v18) + t12;
                u32 v19 = At<u32>((void*)t13, 0x0);
                u64 t14 = (u64)(l0 | 0x8ull);
                At<u32>((void*)t3, 0xC) = v19;
                u64 t15 = (u64)(l0 + (u64)v19);
                u64 v20 = self->mUnk00;
                u64 t16 = (u64)(t15 + 0x1Full);
                u64 t17 = (u64)(t16 & 0xFFFFFFFFFFFFFFF0ull);
                u64 t18 = (u64)((u8*)v20) + t14;
                u32 v21 = (u32)At<u16>((void*)t18, 0x0);
                At<u16>((void*)t3, 0x10) = (u16)v21;
                u32 v22 = (u32)self->mUnk12;
                if ((u64)((u64)l2 + 0x1) < (u64)v22) {
                    u64 nl0 = t17;
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        m11 = r0;
    }

}
