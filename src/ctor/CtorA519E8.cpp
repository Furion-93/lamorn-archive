// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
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

extern u8 G_71013BDD3A[] __asm__("g_71013BDD3A");  // "FXEvent_Grapple_Morphball_Launch"
extern u8 G_7101811338[] __asm__("g_7101811338");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA519E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
};

void Fn_7100A519E8(ObjA519E8* self) __asm__("Fn_7100A519E8");

// 0x7100A519E8
void Fn_7100A519E8(ObjA519E8* self) {
    self->mUnk00 = G_7101811338;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013BDD3A));
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x3D1719653F42B1BC;
    self->mUnk48 = 0x3F8000003D2796B2;
    self->mUnk50 = 0x3F56BB883F44A58E;
    self->mUnk58 = 0x3F8000003D588469;
    u64 r1 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x60) = At<Copy4<20>>((void*)r1, 0x0);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x74) = At<Copy4<20>>((void*)r2, 0x0);
    self->mUnk88 = 0x41A000003E2E147B;
}
