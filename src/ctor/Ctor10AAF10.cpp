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
    Fn_71005F2330((u8*)a1 + 0x8, (u8*)self + 0x8);
    Fn_71005F2330((u8*)a1 + 0x38, (u8*)self + 0x38);
    Fn_71005F2330((u8*)a1 + 0x68, (u8*)self + 0x68);
    SyncKeyed5F25BC((u8*)self + 0x98, (u8*)a1 + 0x98);
    Fn_71005F2330((u8*)a1 + 0xC8, (u8*)self + 0xC8);
    Fn_71005F2330((u8*)a1 + 0xF8, (u8*)self + 0xF8);
    Fn_71005F2330((u8*)a1 + 0x128, (u8*)self + 0x128);
    SyncKeyed5F25BC((u8*)self + 0x158, (u8*)a1 + 0x158);
    Fn_71011D9604((u8*)self + 0x188, (u8*)a1 + 0x188);
    u32 v0 = self->mUnk19C;
    u64 v1 = At<u64>(self, 0x194);
    a1->mUnk19C = v0;
    At<u64>(a1, 0x194) = v1;
    a1->mUnk1A0 = self->mUnk1A0;
    a1->mUnk1A4 = self->mUnk1A4;
    a1->mUnk1A8 = self->mUnk1A8;
    a1->mUnk1AC = self->mUnk1AC;
    a1->mUnk1B0 = self->mUnk1B0;
    a1->mUnk1B4 = self->mUnk1B4;
    a1->mUnk1B8 = self->mUnk1B8;
    a1->mUnk1BC = self->mUnk1BC;
    a1->mUnk1C0 = self->mUnk1C0;
    a1->mUnk1C4 = self->mUnk1C4;
    a1->mUnk1C8 = self->mUnk1C8;
    a1->mUnk1CC = self->mUnk1CC;
    a1->mUnk1D0 = self->mUnk1D0;
    a1->mUnk1D4 = (u8)self->mUnk1D4;
    a1->mUnk1D5 = (u8)self->mUnk1D5;
    a1->mUnk1D6 = (u8)self->mUnk1D6;
    a1->mUnk1D7 = (u8)self->mUnk1D7;
}
