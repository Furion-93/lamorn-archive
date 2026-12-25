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

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void Fn_SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12B3800 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xF4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x10];
    u32 mUnk154;  // 0x154
    u8 mPad158[0x80];
    f32 mUnk1D8;  // 0x1D8
    f32 mUnk1DC;  // 0x1DC
    f32 mUnk1E0;  // 0x1E0
    f32 mUnk1E4;  // 0x1E4
    f32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    f32 mUnk1F4;  // 0x1F4
    f32 mUnk1F8;  // 0x1F8
    f32 mUnk1FC;  // 0x1FC
    f32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    u8 mUnk218;  // 0x218
    u8 mUnk219;  // 0x219
};

void Fn_71012B3800(Obj12B3800* self, u8* a1) __asm__("Fn_71012B3800");

// 0x71012B3800
void Fn_71012B3800(Obj12B3800* self, u8* a1) {
    At<Copy4<12>>(a1, 0x8) = At<Copy4<12>>(self, 0x8);
    Fn_71005F2330((u8*)a1 + 0x18, (u8*)self + 0x18);
    Fn_SyncKeyed5F25BC((u8*)self + 0x48, (u8*)a1 + 0x48);
    Fn_SyncKeyed5F25BC((u8*)self + 0x78, (u8*)a1 + 0x78);
    Fn_SyncKeyed5F25BC((u8*)self + 0xA8, (u8*)a1 + 0xA8);
    Fn_SyncKeyed5F25BC((u8*)self + 0xD8, (u8*)a1 + 0xD8);
    At<Copy4<80>>(a1, 0x108) = At<Copy4<80>>(self, 0x108);
    Fn_71011CCDAC((u8*)self + 0x158, (u8*)a1 + 0x158);
    f32 v14 = self->mUnk1D8;
    At<f32>(a1, 0x1D8) = v14;
    f32 v15 = self->mUnk1DC;
    At<f32>(a1, 0x1DC) = v15;
    f32 v16 = self->mUnk1E0;
    At<f32>(a1, 0x1E0) = v16;
    f32 v17 = self->mUnk1E4;
    At<f32>(a1, 0x1E4) = v17;
    f32 v18 = self->mUnk1E8;
    At<f32>(a1, 0x1E8) = v18;
    f32 v19 = self->mUnk1EC;
    At<f32>(a1, 0x1EC) = v19;
    f32 v20 = self->mUnk1F0;
    At<f32>(a1, 0x1F0) = v20;
    f32 v21 = self->mUnk1F4;
    At<f32>(a1, 0x1F4) = v21;
    f32 v22 = self->mUnk1F8;
    At<f32>(a1, 0x1F8) = v22;
    f32 v23 = self->mUnk1FC;
    At<f32>(a1, 0x1FC) = v23;
    f32 v24 = self->mUnk200;
    At<f32>(a1, 0x200) = v24;
    f32 v25 = self->mUnk204;
    At<f32>(a1, 0x204) = v25;
    f32 v26 = self->mUnk208;
    At<f32>(a1, 0x208) = v26;
    f32 v27 = self->mUnk20C;
    At<f32>(a1, 0x20C) = v27;
    f32 v28 = self->mUnk210;
    At<f32>(a1, 0x210) = v28;
    f32 v29 = self->mUnk214;
    At<f32>(a1, 0x214) = v29;
    u32 v30 = (u32)self->mUnk218;
    At<u8>(a1, 0x218) = (u8)v30;
    u32 v31 = (u32)self->mUnk219;
    At<u8>(a1, 0x219) = (u8)v31;
}
