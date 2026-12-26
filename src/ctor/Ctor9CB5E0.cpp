// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71009CB6C0(void*) __asm__("Fn_71009CB6C0");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9CB5E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_9CB5E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71009CB5E0(Obj9CB5E0* self, u64 a1, Arg2_9CB5E0* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_71009CB5E0");

// 0x71009CB5E0
u64 Fn_71009CB5E0(Obj9CB5E0* self, u64 a1, Arg2_9CB5E0* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (s64)t0 >> 4;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    u64 m8;
    if (t3 <= v2) {
        m8 = (u64)self;
    } else {
        u64 r0 = Fn_71009CB6C0(self);
        m8 = r0;
    }
    if ((s64)(u64)((~t1) + t2) >= 0) {
        u64 l0 = m8;  // cold
        u64 l1 = t1 - t2;  // cold
        u64 l2 = t2 << 4;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u8* t7 = (u8*)(v3 + l2);  // cold
            u32 v4 = At<u32>(t7, -0x10);  // cold
            u32 v5 = At<u32>(t7, -0xC);  // cold
            At<u32>(t7, 0) = v4;  // cold
            At<u32>(t7, 0x4) = v5;  // cold
            u64 v6 = At<u64>(t7, -8);  // cold
            At<u64>(t7, -0x10) = 0;  // cold
            At<u64>(t7, -8) = 0;  // cold
            At<u64>(t7, 0x8) = v6;  // cold
            u64 v7 = self->mUnk08;  // cold
            u64 v8 = At<u64>((u8*)(v7 + l2), -8);  // cold
            u64 r1 = Free(v8);  // cold
            u64 t9 = l1 + 1;  // cold
            if ((u64)(l1 + 1) < l1) {  // cold
                break;
            }
            l0 = r1;  // cold
            l1 = t9;  // cold
            l2 = (u64)l2 - 0x10;  // cold
        }
    }
    u8* t10 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t1]);
    At<Copy4<8>>(t10, 0) = At<Copy4<8>>(a2, 0);
    At<u64>(t10, 0x8) = a2->mUnk08;
    a2->mUnk00 = 0;
    a2->mUnk08 = 0;
    u32 v13 = self->mUnk00;
    u32 t11 = v13 + 1;
    self->mUnk00 = t11;
    u64 t12 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    return t12;
}
