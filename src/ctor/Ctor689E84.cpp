// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj689E84 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void* Fn_7100689E84(Obj689E84* self, u8* a1) __asm__("Fn_7100689E84");

// 0x7100689E84
void* Fn_7100689E84(Obj689E84* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>(a1, 0x8);
    if (v1 != v2) {
        ReleaseRefAtWarm1((u8*)self + 0x10);
        u64 v7 = At<u64>(a1, 0x8);
        self->mUnk08 = v7;
        u64 v8 = At<u64>(a1, 0x10);
        u64 v9 = (u64)Got_7101822E08;
        self->mUnk10 = v8;
        At<u64>(a1, 0x8) = 0x0;
        At<u64>(a1, 0x10) = v9;
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v10 = self->mUnk18;
    u64 v11 = At<u64>(a1, 0x18);
    if (v10 != v11) {
        ReleaseRefAtWarm1((u8*)self + 0x20);
        u64 v16 = At<u64>(a1, 0x18);
        self->mUnk18 = v16;
        u64 v17 = At<u64>(a1, 0x20);
        u64 v18 = (u64)Got_7101822E08;
        self->mUnk20 = v17;
        At<u64>(a1, 0x18) = 0x0;
        At<u64>(a1, 0x20) = v18;
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 v19 = (u32)At<u8>(a1, 0x28);
    self->mUnk28 = (u8)v19;
    return self;
}
