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

extern u8 G_7101816928[] __asm__("g_7101816928");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct ObjA5FFF8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x10];
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
};

void Fn_7100A5FFF8(ObjA5FFF8* self) __asm__("Fn_7100A5FFF8");

// 0x7100A5FFF8
void Fn_7100A5FFF8(ObjA5FFF8* self) {
    self->mUnk00 = G_7101816928;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x68) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk78 = v0;
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x7C) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnkC0 = 0x0;
    At<f32>(self, 0x90) = 100.0f;
    At<f32>(self, 0x94) = 115.0f;
    At<f32>(self, 0x98) = 100.0f;
    At<f32>(self, 0x9C) = 40.0f;
    At<f32>(self, 0xA0) = 135.0f;
    At<f32>(self, 0xA4) = 5.0f;
    self->mUnkA8 = 0x2;
    self->mUnk8C = v3;
    At<f32>(self, 0xAC) = 15.0f;
    At<f32>(self, 0xB0) = 45.0f;
    At<f32>(self, 0xB4) = 180.0f;
    At<f32>(self, 0xB8) = 45.0f;
    At<f32>(self, 0xBC) = 60.0f;
}
