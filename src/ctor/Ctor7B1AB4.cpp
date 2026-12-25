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

extern u8 G_7101811400[] __asm__("g_7101811400");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007B1B58(void*) __asm__("Fn_71007B1B58");
Result Fn_71007B1B7C(void*) __asm__("Fn_71007B1B7C");
Result Fn_71007B1BA0(void*) __asm__("Fn_71007B1BA0");

struct Obj7B1AB4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u8 mPad70[0x18];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x40];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
};

void Fn_71007B1AB4(Obj7B1AB4* self, u64 a1) __asm__("Fn_71007B1AB4");

// 0x71007B1AB4
void Fn_71007B1AB4(Obj7B1AB4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_7101811400;
    self->mUnk38 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    new ((u8*)self + 0x98) Result(Fn_71007B1B7C((u8*)v0 + 0x28));
    u64 v1 = self->mUnk30;
    new ((u8*)self + 0xA8) Result(Fn_71007B1B58((u8*)v1 + 0x18));
    u64 v2 = self->mUnk30;
    new ((u8*)self + 0xB8) Result(Fn_71007B1B58((u8*)v2 + 0x8));
    u64 v3 = self->mUnk30;
    new ((u8*)self + 0xC8) Result(Fn_71007B1BA0((u8*)v3 + 0x38));
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE0 = 0x0;
    u64 v4 = self->mUnk30;
    u32 v5 = (u32)At<u8>((void*)v4, 0xBC);
    self->mUnkE4 = (u8)v5;
}
