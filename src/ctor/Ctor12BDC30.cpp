// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void Fn_SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12BDC30 {
    u8 mPad0[0x1C8];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    f32 mUnk220;  // 0x220
};

void Fn_71012BDC30(Obj12BDC30* self, u8* a1) __asm__("Fn_71012BDC30");

// 0x71012BDC30
void Fn_71012BDC30(Obj12BDC30* self, u8* a1) {
    Fn_SyncKeyed5F25BC((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_SyncKeyed5F25BC((u8*)self + 0x38, (u8*)a1 + 0x38);
    Fn_SyncKeyed5F25BC((u8*)self + 0x68, (u8*)a1 + 0x68);
    Fn_SyncKeyed5F25BC((u8*)self + 0x98, (u8*)a1 + 0x98);
    Fn_71011CCDAC((u8*)self + 0xC8, (u8*)a1 + 0xC8);
    Fn_71011CCDAC((u8*)self + 0x148, (u8*)a1 + 0x148);
    At<Copy4<60>>(a1, 0x1C8) = At<Copy4<60>>(self, 0x1C8);
    f32 v9 = self->mUnk204;
    At<f32>(a1, 0x204) = v9;
    f32 v10 = self->mUnk208;
    At<f32>(a1, 0x208) = v10;
    f32 v11 = self->mUnk20C;
    At<f32>(a1, 0x20C) = v11;
    f32 v12 = self->mUnk210;
    At<f32>(a1, 0x210) = v12;
    f32 v13 = self->mUnk214;
    At<f32>(a1, 0x214) = v13;
    f32 v14 = self->mUnk218;
    At<f32>(a1, 0x218) = v14;
    f32 v15 = self->mUnk21C;
    At<f32>(a1, 0x21C) = v15;
    f32 v16 = self->mUnk220;
    At<f32>(a1, 0x220) = v16;
}
