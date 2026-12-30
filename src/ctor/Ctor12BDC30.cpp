// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12BDC30 {
    u8 mPad00[0x1C8];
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

struct Arg1_12BDC30 {
    u8 mPad00[0x204];
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    f32 mUnk220;  // 0x220
};

void Fn_71012BDC30(Obj12BDC30* self, Arg1_12BDC30* a1) __asm__("Fn_71012BDC30");

// 0x71012BDC30
void Fn_71012BDC30(Obj12BDC30* self, Arg1_12BDC30* a1) {
    u8* at8 = (u8*)self + 8;
    SyncKeyed5F25BC(at8, (u8*)a1 + 8);
    u8* at38 = (u8*)self + 0x38;
    SyncKeyed5F25BC(at38, (u8*)a1 + 0x38);
    u8* at68 = (u8*)self + 0x68;
    SyncKeyed5F25BC(at68, (u8*)a1 + 0x68);
    u8* at98 = (u8*)self + 0x98;
    SyncKeyed5F25BC(at98, (u8*)a1 + 0x98);
    u8* inner = (u8*)a1 + 0xC8;
    asm("" : "+r"(inner));
    Fn_71011CCDAC((u8*)self + 0xC8, inner);
    u8* at148 = (u8*)self + 0x148;
    Fn_71011CCDAC(at148, (u8*)a1 + 0x148);
    asm volatile("" : : : "memory");
    At<Copy4<20>>(a1, 0x1C8) = At<Copy4<20>>(self, 0x1C8);
    asm volatile("" : : : "memory");
    At<Copy4<20>>(a1, 0x1DC) = At<Copy4<20>>(self, 0x1DC);
    At<Copy4<20>>(a1, 0x1F0) = At<Copy4<20>>(self, 0x1F0);
    At<f32>(a1, 0x204) = self->mUnk204;
    At<f32>(a1, 0x208) = self->mUnk208;
    At<f32>(a1, 0x20C) = self->mUnk20C;
    At<f32>(a1, 0x210) = self->mUnk210;
    At<f32>(a1, 0x214) = self->mUnk214;
    At<f32>(a1, 0x218) = self->mUnk218;
    At<f32>(a1, 0x21C) = self->mUnk21C;
    At<f32>(a1, 0x220) = self->mUnk220;
}
