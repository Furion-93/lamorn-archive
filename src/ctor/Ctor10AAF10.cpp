// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011D9604(void*, void*) __asm__("Fn_71011D9604");
void SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj10AAF10 {
    u8 mPad00[0x19C];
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

struct Arg1_10AAF10 {
    u8 mPad00[0x19C];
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

void Fn_71010AAF10(Obj10AAF10* self, Arg1_10AAF10* a1) __asm__("Fn_71010AAF10");

// 0x71010AAF10
void Fn_71010AAF10(Obj10AAF10* self, Arg1_10AAF10* a1) {
    u8* at8 = (u8*)self + 8;
    Fn_71005F2330((u8*)a1 + 0x8, at8);
    u8* at38 = (u8*)self + 0x38;
    Fn_71005F2330((u8*)a1 + 0x38, at38);
    u8* at68 = (u8*)self + 0x68;
    Fn_71005F2330((u8*)a1 + 0x68, at68);
    u8* at98 = (u8*)self + 0x98;
    SyncKeyed5F25BC(at98, (u8*)a1 + 0x98);
    u8* atC8 = (u8*)self + 0xC8;
    Fn_71005F2330((u8*)a1 + 0xC8, atC8);
    u8* atF8 = (u8*)self + 0xF8;
    Fn_71005F2330((u8*)a1 + 0xF8, atF8);
    u8* at128 = (u8*)self + 0x128;
    Fn_71005F2330((u8*)a1 + 0x128, at128);
    u8* at158 = (u8*)self + 0x158;
    asm volatile("" : "+r"(at158));
    asm volatile("" : : : "memory");
    SyncKeyed5F25BC(at158, (u8*)a1 + 0x158);
    u8* at188 = (u8*)self + 0x188;
    Fn_71011D9604(at188, (u8*)a1 + 0x188);
    u8* at194 = (u8*)self + 0x194;
    asm volatile("" : "+r"(at194));
    u8* inner = (u8*)a1 + 0x194;
    asm("" : "+r"(inner));
    u64 first = At<u64>(at194, 0);
    asm("" : "+r"(first));
    At<u32>(a1, 0x19C) = self->mUnk19C;
    At<u64>(inner, 0) = first;
    At<f32>(a1, 0x1A0) = self->mUnk1A0;
    At<f32>(a1, 0x1A4) = self->mUnk1A4;
    At<f32>(a1, 0x1A8) = self->mUnk1A8;
    At<f32>(a1, 0x1AC) = self->mUnk1AC;
    At<f32>(a1, 0x1B0) = self->mUnk1B0;
    At<f32>(a1, 0x1B4) = self->mUnk1B4;
    At<f32>(a1, 0x1B8) = self->mUnk1B8;
    At<f32>(a1, 0x1BC) = self->mUnk1BC;
    At<f32>(a1, 0x1C0) = self->mUnk1C0;
    At<f32>(a1, 0x1C4) = self->mUnk1C4;
    At<f32>(a1, 0x1C8) = self->mUnk1C8;
    At<f32>(a1, 0x1CC) = self->mUnk1CC;
    At<f32>(a1, 0x1D0) = self->mUnk1D0;
    At<u8>(a1, 0x1D4) = (u8)self->mUnk1D4;
    At<u8>(a1, 0x1D5) = (u8)self->mUnk1D5;
    At<u8>(a1, 0x1D6) = (u8)self->mUnk1D6;
    At<u8>(a1, 0x1D7) = (u8)self->mUnk1D7;
}
