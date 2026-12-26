// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12B3800 {
    u8 mPad00[0x8];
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

struct Arg1_12B3800 {
    u8 mPad00[0x1D8];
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

void Fn_71012B3800(Obj12B3800* self, Arg1_12B3800* a1) __asm__("Fn_71012B3800");

// 0x71012B3800
void Fn_71012B3800(Obj12B3800* self, Arg1_12B3800* a1) {
    At<Copy4<12>>(a1, 0x8) = At<Copy4<12>>(self, 0x8);
    Fn_71005F2330((u8*)a1 + 0x18, (u8*)self + 0x18);
    SyncKeyed5F25BC((u8*)self + 0x48, (u8*)a1 + 0x48);
    SyncKeyed5F25BC((u8*)self + 0x78, (u8*)a1 + 0x78);
    SyncKeyed5F25BC((u8*)self + 0xA8, (u8*)a1 + 0xA8);
    SyncKeyed5F25BC((u8*)self + 0xD8, (u8*)a1 + 0xD8);
    At<Copy4<80>>(a1, 0x108) = At<Copy4<80>>(self, 0x108);
    Fn_71011CCDAC((u8*)self + 0x158, (u8*)a1 + 0x158);
    a1->mUnk1D8 = self->mUnk1D8;
    a1->mUnk1DC = self->mUnk1DC;
    a1->mUnk1E0 = self->mUnk1E0;
    a1->mUnk1E4 = self->mUnk1E4;
    a1->mUnk1E8 = self->mUnk1E8;
    a1->mUnk1EC = self->mUnk1EC;
    a1->mUnk1F0 = self->mUnk1F0;
    a1->mUnk1F4 = self->mUnk1F4;
    a1->mUnk1F8 = self->mUnk1F8;
    a1->mUnk1FC = self->mUnk1FC;
    a1->mUnk200 = self->mUnk200;
    a1->mUnk204 = self->mUnk204;
    a1->mUnk208 = self->mUnk208;
    a1->mUnk20C = self->mUnk20C;
    a1->mUnk210 = self->mUnk210;
    a1->mUnk214 = self->mUnk214;
    a1->mUnk218 = (u8)self->mUnk218;
    a1->mUnk219 = (u8)self->mUnk219;
}
