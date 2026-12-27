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
u64 Free(void*) __asm__("_Z4FreePv");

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
[[gnu::cold]] u64 Fn_71009CB5E0(Obj9CB5E0* self, u64 a1, Arg2_9CB5E0* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) {  // hot
    s64 idx = ((s64)a1 - (s64)self->mUnk08) >> 4;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_71009CB6C0(self);
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {  // count 191
        u8* p = (u8*)&At<Words<0x10>*>(self, 0x8)[idx + j];  // count 191
        u32 x = At<u32>(p, 0);  // count 191
        u32 y = At<u32>(p, 0x4);  // count 191
        At<u32>(p, 0x10) = x;  // count 191
        At<u32>(p, 0x14) = y;  // count 191
        u64 z = At<u64>(p, 0x8);  // count 191
        At<u64>(p, 0x8) = 0;  // count 191
        At<u64>(p, 0) = 0;  // count 191
        At<u64>(p, 0x18) = z;  // count 191
        Free(At<void*>(&At<Words<0x10>*>(self, 0x8)[idx + j], 0x8));  // count 191
    }
    u8* e = (u8*)&At<Words<0x10>*>(self, 0x8)[idx];
    At<u32>(e, 0) = At<u32>(a2, 0);
    At<u32>(e, 0x4) = At<u32>(a2, 4);
    At<u64>(e, 0x8) = a2->mUnk08;
    a2->mUnk00 = 0;
    a2->mUnk08 = 0;
    self->mUnk00 += 1;
    return (u64)&At<Words<0x10>*>(self, 0x8)[idx];
}
