// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

extern u8 G_71013B8140[] __asm__("g_71013B8140");  // "[SSEQ] "
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101810B28[] __asm__("g_7101810B28");
void Fn_IdPair7DDB3C_C1Ev(void*) __asm__("_ZN12IdPair7DDB3CC1Ev");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjB156C8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x28];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x18];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
};

void Fn_7100B156C8(ObjB156C8* self) __asm__("Fn_7100B156C8");

// 0x7100B156C8
void Fn_7100B156C8(ObjB156C8* self) {
    self->mUnk00 = G_7101810B28;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    At<u64>(self, 0x4C) = v0;
    self->mUnk40 = v1;
    self->mUnk48 = v2;
    self->mUnk5C = v2;
    At<u64>(self, 0x54) = v1;
    self->mUnk70 = v2;
    self->mUnk84 = v2;
    self->mUnk30 = 0x0;
    self->mUnk38 = v0;
    self->mUnk60 = v0;
    self->mUnk68 = v1;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x7C) = v4;
    At<u64>(self, 0x74) = v3;
    Fn_IdPair7DDB3C_C1Ev((u8*)self + 0x88);
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    new ((u8*)self + 0xF0) Result(Fn_MakeString(G_71013B8140));
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
}
