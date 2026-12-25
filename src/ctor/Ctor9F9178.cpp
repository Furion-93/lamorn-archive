// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009F9260(void*) __asm__("Fn_71009F9260");
u64 Fn_FreeRefArray10(u64) __asm__("_Z14FreeRefArray10P10RefArray10");

struct Obj9F9178 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009F9178(Obj9F9178* self, u64 a1, u8* a2) __asm__("Fn_71009F9178");

// 0x71009F9178
u64 Fn_71009F9178(Obj9F9178* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    u64 m4;
    if (t3 <= v2) {
        m4 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_71009F9260(self);
        m4 = r0;
    }
    u64 t4 = (u64)(~t1);
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 t5 = (u64)(t1 - t2);
        u64 t6 = (u64)(t2 << 4);
        u64 l0 = m4;
        u64 l1 = t5;
        u64 l2 = t6;
        for (;;) {  // warm
            u64 v3 = self->mUnk08;  // warm 10
            u64 t7 = (u64)(v3 + l2);  // warm 10
            u32 v4 = At<u32>((void*)t7, -0x10);  // warm 10
            u32 v5 = At<u32>((void*)t7, -0xC);  // warm 10
            At<u32>((void*)t7, 0x0) = v4;  // warm 10
            At<u32>((void*)t7, 0x4) = v5;  // warm 10
            u64 v6 = At<u64>((void*)t7, -0x8);  // warm 10
            At<u64>((void*)t7, -0x10) = 0x0;  // warm 10
            At<u64>((void*)t7, -0x8) = 0x0;  // warm 10
            At<u64>((void*)t7, 0x8) = v6;  // warm 10
            u64 v7 = self->mUnk08;  // warm 10
            u64 t8 = (u64)((u64)(u64)((u8*)l2 - 0x10) + v7);  // warm 10
            u64 r1 = Fn_FreeRefArray10(t8);  // warm 10
            u64 t9 = (u64)(l1 + 0x1ull);  // warm 10
            if (((u64)(l1 + 0x1ull) < l1)) {  // warm 10
                break;  // warm 10
            } else {
                u64 nl0 = r1;  // warm 10
                u64 nl1 = t9;  // warm 10
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x10;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            }
        }
    }
    u64 v8 = self->mUnk08;
    u64 t10 = (u64)&((Stride<16>*)(v8))[t1];
    u32 v9 = At<u32>(a2, 0x0);
    At<u32>((void*)t10, 0x0) = v9;
    u32 v10 = At<u32>(a2, 0x4);
    At<u32>((void*)t10, 0x4) = v10;
    u64 v11 = At<u64>(a2, 0x8);
    At<u64>((void*)t10, 0x8) = v11;
    At<u64>(a2, 0x0) = 0x0;
    At<u64>(a2, 0x8) = 0x0;
    u32 v12 = self->mUnk00;
    u32 t11 = (u32)(v12 + 0x1u);
    self->mUnk00 = t11;
    u64 v13 = self->mUnk08;
    u64 t12 = (u64)&((Stride<16>*)(v13))[t1];
    return t12;
}
