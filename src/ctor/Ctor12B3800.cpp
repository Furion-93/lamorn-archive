// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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
    u64 field08 = self->mUnk08;
    u32 field10 = self->mUnk10;
    asm("" : "+r"(field10));
    At<u32>(a1, 0x10) = field10;
    asm volatile("" : : : "memory");
    At<u64>(a1, 8) = field08;
    u8* at18 = (u8*)self + 0x18;
    Fn_71005F2330((u8*)a1 + 0x18, at18);
    u8* at48 = (u8*)self + 0x48;
    SyncKeyed5F25BC(at48, (u8*)a1 + 0x48);
    u8* inner = (u8*)a1 + 0x78;
    asm("" : "+r"(inner));
    SyncKeyed5F25BC((u8*)self + 0x78, inner);
    u8* atA8 = (u8*)self + 0xA8;
    SyncKeyed5F25BC(atA8, (u8*)a1 + 0xA8);
    u8* atD8 = (u8*)self + 0xD8;
    SyncKeyed5F25BC(atD8, (u8*)a1 + 0xD8);
    u64 field108 = self->mUnk108;
    u64 field110 = self->mUnk110;
    u8* at158 = (u8*)self + 0x158;
    At<u32>(a1, 0x118) = self->mUnk118;
    At<u64>(a1, 0x108) = field108;
    At<u64>(a1, 0x110) = field110;
    u8* at11C = (u8*)self + 0x11C;
    asm volatile("" : "+r"(at11C));
    u64 first = At<u64>(at11C, 0);
    u64 second = At<u64>(at11C, 8);
    asm volatile("" : "+r"(second));
    u32 field12C = self->mUnk12C;
    u8* inner2 = (u8*)a1 + 0x11C;
    asm volatile("" : "+r"(inner2));
    At<u32>(a1, 0x12C) = field12C;
    At<u64>(inner2, 0) = first;
    At<u64>(inner2, 8) = second;
    u64 field130 = self->mUnk130;
    u64 field138 = self->mUnk138;
    At<u32>(a1, 0x140) = self->mUnk140;
    At<u64>(a1, 0x130) = field130;
    At<u64>(a1, 0x138) = field138;
    u8* at144 = (u8*)self + 0x144;
    asm("" : "+r"(at144));
    u64 first2 = At<u64>(at144, 0);
    asm("" : "+r"(first2));
    u64 second2 = At<u64>(at144, 8);
    asm("" : "+r"(second2));
    u8* inner3 = (u8*)a1 + 0x144;
    asm("" : "+r"(inner3));
    At<u32>(a1, 0x154) = self->mUnk154;
    At<u64>(inner3, 0) = first2;
    At<u64>(inner3, 8) = second2;
    Fn_71011CCDAC(at158, (u8*)a1 + 0x158);
    At<f32>(a1, 0x1D8) = self->mUnk1D8;
    At<f32>(a1, 0x1DC) = self->mUnk1DC;
    At<f32>(a1, 0x1E0) = self->mUnk1E0;
    At<f32>(a1, 0x1E4) = self->mUnk1E4;
    At<f32>(a1, 0x1E8) = self->mUnk1E8;
    At<f32>(a1, 0x1EC) = self->mUnk1EC;
    At<f32>(a1, 0x1F0) = self->mUnk1F0;
    At<f32>(a1, 0x1F4) = self->mUnk1F4;
    At<f32>(a1, 0x1F8) = self->mUnk1F8;
    At<f32>(a1, 0x1FC) = self->mUnk1FC;
    At<f32>(a1, 0x200) = self->mUnk200;
    At<f32>(a1, 0x204) = self->mUnk204;
    At<f32>(a1, 0x208) = self->mUnk208;
    At<f32>(a1, 0x20C) = self->mUnk20C;
    At<f32>(a1, 0x210) = self->mUnk210;
    At<f32>(a1, 0x214) = self->mUnk214;
    At<u8>(a1, 0x218) = (u8)self->mUnk218;
    At<u8>(a1, 0x219) = (u8)self->mUnk219;
}
