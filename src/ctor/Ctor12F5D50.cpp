// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F5D50 {
    u8 mPad00[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mUnk211;  // 0x211
    u8 mUnk212;  // 0x212
    u8 mUnk213;  // 0x213
    u8 mUnk214;  // 0x214
};

struct Arg1_12F5D50 {
    u8 mPad00[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x24];
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mUnk211;  // 0x211
    u8 mUnk212;  // 0x212
    u8 mUnk213;  // 0x213
    u8 mUnk214;  // 0x214
};

void Fn_71012F5D50(Obj12F5D50* self, Arg1_12F5D50* a1) __asm__("Fn_71012F5D50");

// 0x71012F5D50
void Fn_71012F5D50(Obj12F5D50* self, Arg1_12F5D50* a1) {
    u8* at8 = (u8*)self + 8;
    Fn_71012F58E4(at8, (u8*)a1 + 8);
    u64 field1D0 = self->mUnk1D0;
    u64 field1D8 = self->mUnk1D8;
    asm volatile("" : : : "memory");
    At<u32>(a1, 0x1E0) = self->mUnk1E0;
    asm volatile("" : : : "memory");
    At<u64>(a1, 0x1D0) = field1D0;
    At<u64>(a1, 0x1D8) = field1D8;
    u8* at1E4 = (u8*)self + 0x1E4;
    asm volatile("" : "+r"(at1E4));
    asm volatile("" : : : "memory");
    u8* inner = (u8*)a1 + 0x1E4;
    asm("" : "+r"(inner));
    asm volatile("" : : : "memory");
    u64 first = At<u64>(at1E4, 0);
    asm("" : "+r"(first));
    u32 field1F4 = self->mUnk1F4;
    asm volatile("" : "+r"(field1F4));
    u64 second = At<u64>(at1E4, 8);
    At<u32>(a1, 0x1F4) = field1F4;
    At<u64>(inner, 0) = first;
    At<u64>(inner, 8) = second;
    u64 field1F8 = self->mUnk1F8;
    u64 field200 = self->mUnk200;
    At<u32>(a1, 0x208) = self->mUnk208;
    At<u64>(a1, 0x1F8) = field1F8;
    At<u64>(a1, 0x200) = field200;
    At<u32>(a1, 0x20C) = self->mUnk20C;
    At<u8>(a1, 0x210) = (u8)self->mUnk210;
    At<u8>(a1, 0x211) = (u8)self->mUnk211;
    At<u8>(a1, 0x212) = (u8)self->mUnk212;
    At<u8>(a1, 0x213) = (u8)self->mUnk213;
    At<u8>(a1, 0x214) = (u8)self->mUnk214;
}
