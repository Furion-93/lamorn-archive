// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008520B0(void*) __asm__("Fn_71008520B0");

struct Obj851F90 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100851F90(Obj851F90* self, u64 a1, u8* a2) __asm__("Fn_7100851F90");

// 0x7100851F90
u64 Fn_7100851F90(Obj851F90* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 5);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_71008520B0(self);  // cold
    }
    u64 t4 = (u64)(~t1);
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 t5 = (u64)(t2 - t1);  // cold
        u64 t6 = (u64)(t2 << 5);  // cold
        u64 l0 = t5;  // cold
        u64 l1 = t6;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u64 t7 = (u64)(v3 + l1);  // cold
            u32 v4 = (u32)At<u8>((void*)t7, -0x14);  // cold
            At<u8>((void*)t7, 0xC) = (u8)v4;  // cold
            if (!(v4 == 0)) {  // cold
                u64 t8 = (u64)(t7 - 0x20ull);  // cold
                u64 v5 = At<u64>((void*)t8, 0x0);  // cold
                u32 v6 = At<u32>((void*)t8, 0x8);  // cold
                At<u64>((void*)t7, 0x0) = v5;  // cold
                At<u32>((void*)t7, 0x8) = v6;  // cold
            }
            u32 v7 = (u32)At<u8>((void*)t7, -0x4);  // cold
            At<u8>((void*)t7, 0x1C) = (u8)v7;  // cold
            if (!(v7 == 0)) {  // cold
                u64 v8 = At<u64>((void*)t7, -0x10);  // cold
                At<u64>((void*)t7, 0x10) = v8;  // cold
                u32 v9 = At<u32>((void*)t7, -0x8);  // cold
                At<u32>((void*)t7, 0x18) = v9;  // cold
            }
            u64 t9 = (u64)(l0 - 0x1ull);  // cold
            if ((s64)l0 <= (s64)0x1ull) {  // cold
                break;
            } else {
                u64 nl0 = t9;  // cold
                u64 nl1 = (u64)((u64)l1 - 0x20);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
    }
    u64 v10 = self->mUnk08;
    u64 t10 = (u64)(v10 + (t1 << 5));
    u32 v11 = (u32)At<u8>(a2, 0xC);
    At<u8>((void*)t10, 0xC) = (u8)v11;
    u32 v12 = (u32)At<u8>(a2, 0xC);
    if (!(v12 == 0)) {
        u64 v13 = At<u64>(a2, 0x0);
        u32 v14 = At<u32>(a2, 0x8);
        At<u32>((void*)t10, 0x8) = v14;
        At<u64>((void*)t10, 0x0) = v13;
    }
    u32 v15 = (u32)At<u8>(a2, 0x1C);
    At<u8>((void*)t10, 0x1C) = (u8)v15;
    u32 v16 = (u32)At<u8>(a2, 0x1C);
    if (!(v16 == 0)) {
        u64 v17 = At<u64>(a2, 0x10);
        u32 v18 = At<u32>(a2, 0x18);
        At<u32>((void*)t10, 0x18) = v18;
        At<u64>((void*)t10, 0x10) = v17;
    }
    u32 v19 = self->mUnk00;
    u32 t11 = (u32)(v19 + 0x1u);
    self->mUnk00 = t11;
    u64 v20 = self->mUnk08;
    u64 t12 = (u64)(v20 + (t1 << 5));
    return t12;
}
