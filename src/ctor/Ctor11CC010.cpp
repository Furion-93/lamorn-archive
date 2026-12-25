// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");

struct Obj11CC010 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

void Fn_71011CC010(Obj11CC010* self, u8* a1) __asm__("Fn_71011CC010");

// 0x71011CC010
void Fn_71011CC010(Obj11CC010* self, u8* a1) {
    Fn_71005F2330(a1, self);
    Fn_71006465A0((u8*)a1 + 0x30, (u8*)self + 0x30);
    u32 v0 = self->mUnk60;
    u64 v1 = self->mUnk50;
    u64 v2 = self->mUnk58;
    At<u32>(a1, 0x60) = v0;
    At<u64>(a1, 0x50) = v1;
    At<u64>(a1, 0x58) = v2;
    f32 v3 = self->mUnk64;
    At<f32>(a1, 0x64) = v3;
    u32 v4 = self->mUnk68;
    At<u32>(a1, 0x68) = v4;
    u32 v5 = (u32)self->mUnk6C;
    At<u8>(a1, 0x6C) = (u8)v5;
}
