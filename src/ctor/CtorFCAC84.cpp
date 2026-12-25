// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D4330[] __asm__("g_71017D4330");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjFCAC84 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xC0];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x10];
    u32 mUnk114;  // 0x114
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
};

void Fn_7100FCAC84(ObjFCAC84* self) __asm__("Fn_7100FCAC84");

// 0x7100FCAC84
void Fn_7100FCAC84(ObjFCAC84* self) {
    self->mUnk00 = G_71017D4330;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    Fn_7100226710((u8*)self + 0x68);
    Fn_7100226710((u8*)self + 0x98);
    u64 r4 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0xC8) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnkD8 = v0;
    u64 r5 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0xDC) = At<Copy8<16>>((void*)r5, 0x0);
    self->mUnkEC = v3;
    u64 r6 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0xF0) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk100 = v6;
    u64 r7 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r7, 0x10);
    At<Copy8<16>>(self, 0x104) = At<Copy8<16>>((void*)r7, 0x0);
    self->mUnk138 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk114 = v9;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
}
