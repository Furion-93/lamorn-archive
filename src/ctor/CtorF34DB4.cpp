// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF34DB4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
};

void InitF34DB4(ObjF34DB4* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2);

// 0x7100F34DB4
void InitF34DB4(ObjF34DB4* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    self->mUnk20 = a3;
    asm volatile("" ::: "memory");
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    Fn_memcpy((u8*)self + 0x28, a4, 0x30);
    self->mUnk5C = f1;
    self->mUnk60 = f2;
    self->mUnk58 = f0;
}
