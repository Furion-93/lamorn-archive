// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void Fn_7100627E0C(void*, void*) __asm__("Fn_7100627E0C");
Floats4f Fn_71007B5F20(void*) __asm__("Fn_71007B5F20");
Floats4f Fn_71008D6474(void*, void*) __asm__("Fn_71008D6474");
Result Fn_71008D8630(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71008D8630");
Floats4f Fn_71008D8694(void*, void*) __asm__("Fn_71008D8694");
void Fn_71008D8764(void*, u64, f32, f32, f32, f32) __asm__("Fn_71008D8764");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8D8500 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x44];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x20];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

void Fn_71008D8500(Obj8D8500* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_71008D8500");

// 0x71008D8500
void Fn_71008D8500(Obj8D8500* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    self->mUnk38 = 0x0;
    self->mUnk00 = 0x4;
    self->mUnk20 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk40 = 0xFFFFFFFF;
    self->mUnk08 = 0x0;
    self->mUnk30 = 0x0;
    Fn_memcpy((u8*)self + 0x48, a2, 0x30);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    new ((locC + 0x4)) Result(((Result (*)(void*, u64))v1)(a1, a2));
    Floats4f r2 = Fn_71008D6474((u8*)self + 0x78, (locC + 0x4));
    Fn_7100019F00((locC + 0x4), r2.f0, r2.f1, r2.f2, r2.f3);
    u64 v2 = self->mUnk88;
    Floats4f r4 = Fn_71008D8694((u8*)self + 0x90, (u8*)v2 + 0x18);
    self->mUnkB0 = 0xFFFFFFFF;
    u64 v3 = At<u64>(a3, 0x0);
    self->mUnkB8 = v3;
    u64 v4 = At<u64>(a3, 0x8);
    self->mUnkC0 = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = self->mUnkB8;
    u64 v6 = self->mUnk88;
    At<u8>(locC, 0x0) = 0x0;
    new ((locC + 0x4)) Result(Fn_71008D8630(v5, (locC + 0x0), v6, r4.f0, r4.f1, r4.f2, r4.f3));
    Fn_7100627E0C((u8*)self + 0x8, (locC + 0x4));
    Floats4f r7 = Fn_71007B5F20((locC + 0x4));
    Fn_71008D8764((u8*)self + 0x30, 0x31, r7.f0, r7.f1, r7.f2, r7.f3);
}
