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

extern u8 G_710181A478[] __asm__("g_710181A478");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
Result Fn_71006576A8(void*) __asm__("Fn_71006576A8");

struct ObjAE69F0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x23];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x23];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x2B];
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
};

void Fn_7100AE69F0(ObjAE69F0* self, u64 a1) __asm__("Fn_7100AE69F0");

// 0x7100AE69F0
void Fn_7100AE69F0(ObjAE69F0* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_710181A478;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    new ((u8*)self + 0x28) Result(Fn_71006576A8((u8*)v0 + 0x68));
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk80 = 0x20;
    self->mUnk78 = 0x41C800003E490FDB;
    self->mUnk90 = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnkD8 = 0x0;
    At<u64>(self, 0xDC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xE4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xF4) = 0x0;
    At<u64>(self, 0xFC) = 0x0;
    self->mUnk104 = 0x0;
    self->mUnk108 = 0xFFFFFFFF;
}
