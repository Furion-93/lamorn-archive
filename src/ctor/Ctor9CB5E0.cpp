// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009CB6C0(void*) __asm__("Fn_71009CB6C0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9CB5E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009CB5E0(Obj9CB5E0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009CB5E0");

// 0x71009CB5E0
u64 Fn_71009CB5E0(Obj9CB5E0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    u64 m8;
    if (t3 <= v2) {
        m8 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_71009CB6C0(self);
        m8 = r0;
    }
    u64 t4 = (u64)(~t1);
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 t5 = (u64)(t1 - t2);  // cold
        u64 t6 = (u64)(t2 << 4);  // cold
        u64 l0 = m8;  // cold
        u64 l1 = t5;  // cold
        u64 l2 = t6;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u64 t7 = (u64)(v3 + l2);  // cold
            u32 v4 = At<u32>((void*)t7, -0x10);  // cold
            u32 v5 = At<u32>((void*)t7, -0xC);  // cold
            At<u32>((void*)t7, 0x0) = v4;  // cold
            At<u32>((void*)t7, 0x4) = v5;  // cold
            u64 v6 = At<u64>((void*)t7, -0x8);  // cold
            At<u64>((void*)t7, -0x10) = 0x0;  // cold
            At<u64>((void*)t7, -0x8) = 0x0;  // cold
            At<u64>((void*)t7, 0x8) = v6;  // cold
            u64 v7 = self->mUnk08;  // cold
            u64 t8 = (u64)(v7 + l2);  // cold
            u64 v8 = At<u64>((void*)t8, -0x8);  // cold
            u64 r1 = Fn_Free(v8);  // cold
            u64 t9 = (u64)(l1 + 0x1ull);  // cold
            if (((u64)(l1 + 0x1ull) < l1)) {  // cold
                break;
            } else {
                u64 nl0 = r1;  // cold
                u64 nl1 = t9;  // cold
                u64 nl2 = (u64)((u64)l2 - 0x10);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;
            }
        }
    }
    u64 v9 = self->mUnk08;
    u64 t10 = (u64)&((Stride<16>*)(v9))[t1];
    At<Copy4<8>>((void*)t10, 0x0) = At<Copy4<8>>(a2, 0x0);
    u64 v12 = At<u64>(a2, 0x8);
    At<u64>((void*)t10, 0x8) = v12;
    At<u64>(a2, 0x0) = 0x0;
    At<u64>(a2, 0x8) = 0x0;
    u32 v13 = self->mUnk00;
    u32 t11 = (u32)(v13 + 0x1u);
    self->mUnk00 = t11;
    u64 v14 = self->mUnk08;
    u64 t12 = (u64)&((Stride<16>*)(v14))[t1];
    return t12;
}
