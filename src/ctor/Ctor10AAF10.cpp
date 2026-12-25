// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011D9604(void*, void*) __asm__("Fn_71011D9604");
void Fn_SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj10AAF10 {
    u8 mPad0[0x19C];
    u32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    f32 mUnk1AC;  // 0x1AC
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
    f32 mUnk1C0;  // 0x1C0
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    f32 mUnk1D0;  // 0x1D0
    u8 mUnk1D4;  // 0x1D4
    u8 mUnk1D5;  // 0x1D5
    u8 mUnk1D6;  // 0x1D6
    u8 mUnk1D7;  // 0x1D7
};

void Fn_71010AAF10(Obj10AAF10* self, u8* a1) __asm__("Fn_71010AAF10");

// 0x71010AAF10
void Fn_71010AAF10(Obj10AAF10* self, u8* a1) {
    Fn_71005F2330((u8*)a1 + 0x8, (u8*)self + 0x8);
    Fn_71005F2330((u8*)a1 + 0x38, (u8*)self + 0x38);
    Fn_71005F2330((u8*)a1 + 0x68, (u8*)self + 0x68);
    Fn_SyncKeyed5F25BC((u8*)self + 0x98, (u8*)a1 + 0x98);
    Fn_71005F2330((u8*)a1 + 0xC8, (u8*)self + 0xC8);
    Fn_71005F2330((u8*)a1 + 0xF8, (u8*)self + 0xF8);
    Fn_71005F2330((u8*)a1 + 0x128, (u8*)self + 0x128);
    Fn_SyncKeyed5F25BC((u8*)self + 0x158, (u8*)a1 + 0x158);
    Fn_71011D9604((u8*)self + 0x188, (u8*)a1 + 0x188);
    u32 v0 = self->mUnk19C;
    u64 v1 = At<u64>(self, 0x194);
    At<u32>(a1, 0x19C) = v0;
    At<u64>(a1, 0x194) = v1;
    f32 v2 = self->mUnk1A0;
    At<f32>(a1, 0x1A0) = v2;
    f32 v3 = self->mUnk1A4;
    At<f32>(a1, 0x1A4) = v3;
    f32 v4 = self->mUnk1A8;
    At<f32>(a1, 0x1A8) = v4;
    f32 v5 = self->mUnk1AC;
    At<f32>(a1, 0x1AC) = v5;
    f32 v6 = self->mUnk1B0;
    At<f32>(a1, 0x1B0) = v6;
    f32 v7 = self->mUnk1B4;
    At<f32>(a1, 0x1B4) = v7;
    f32 v8 = self->mUnk1B8;
    At<f32>(a1, 0x1B8) = v8;
    f32 v9 = self->mUnk1BC;
    At<f32>(a1, 0x1BC) = v9;
    f32 v10 = self->mUnk1C0;
    At<f32>(a1, 0x1C0) = v10;
    f32 v11 = self->mUnk1C4;
    At<f32>(a1, 0x1C4) = v11;
    f32 v12 = self->mUnk1C8;
    At<f32>(a1, 0x1C8) = v12;
    f32 v13 = self->mUnk1CC;
    At<f32>(a1, 0x1CC) = v13;
    f32 v14 = self->mUnk1D0;
    At<f32>(a1, 0x1D0) = v14;
    u32 v15 = (u32)self->mUnk1D4;
    At<u8>(a1, 0x1D4) = (u8)v15;
    u32 v16 = (u32)self->mUnk1D5;
    At<u8>(a1, 0x1D5) = (u8)v16;
    u32 v17 = (u32)self->mUnk1D6;
    At<u8>(a1, 0x1D6) = (u8)v17;
    u32 v18 = (u32)self->mUnk1D7;
    At<u8>(a1, 0x1D7) = (u8)v18;
}
