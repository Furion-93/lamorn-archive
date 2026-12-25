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

extern u8 G_710139F89C[] __asm__("g_710139F89C");  // "NameUnknown"
extern u8 G_71013AD010[] __asm__("g_71013AD010");  // "ControllerKeys_NX_Unused"
extern u8 G_71017C1388[] __asm__("g_71017C1388");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA18848 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_7100A18848(ObjA18848* self) __asm__("Fn_7100A18848");

// 0x7100A18848
void Fn_7100A18848(ObjA18848* self) {
    self->mUnk00 = G_71017C1388;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013AD010));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_710139F89C));
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x38) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk48 = v0;
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x4C) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk5C = v3;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
