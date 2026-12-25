// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017CF7E8[] __asm__("g_71017CF7E8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAF7828 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x34];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x34];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x34];
    u16 mUnk150;  // 0x150
};

void Fn_7100AF7828(ObjAF7828* self) __asm__("Fn_7100AF7828");

// 0x7100AF7828
void Fn_7100AF7828(ObjAF7828* self) {
    self->mUnk00 = G_71017CF7E8;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013A57F2));
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x20) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk30 = v0;
    u64 r2 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x34) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk44 = v3;
    Fn_7100226710((u8*)self + 0x48);
    u64 r4 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0x78) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnk88 = v6;
    Fn_7100226710((u8*)self + 0x90);
    u64 r6 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0xC0) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnkD0 = v9;
    Fn_7100226710((u8*)self + 0xD8);
    u64 r8 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r8, 0x10);
    At<Copy8<16>>(self, 0x108) = At<Copy8<16>>((void*)r8, 0x0);
    self->mUnk118 = v12;
    Fn_7100226710((u8*)self + 0x120);
    self->mUnk150 = 0x0;
}
