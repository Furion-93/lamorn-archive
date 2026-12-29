// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -mllvm -sink-common-insts=false
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008E8338(void*, void*) __asm__("Fn_71008E8338");
Pair2 Fn_71008E839C(void*, void*) __asm__("Fn_71008E839C");
u64 Fn_71008E8520(void*) __asm__("Fn_71008E8520");

struct Obj8E8278 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Ret8E8278 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret8E8278 Fn_71008E8278(Obj8E8278* self, u8* a1) __asm__("Fn_71008E8278");

// 0x71008E8278
Ret8E8278 Fn_71008E8278(Obj8E8278* self, u8* a1) {
    Ret8E8278 ret;
    u32 value;
    u64 base;
    u32 stride;
    Pair2 made = Fn_71008E839C(self, a1);
    u64 at = made.x;
    u64 end = made.y;
    u64 field08 = self->mUnk08;
    u64 field00 = (s64)(s32)self->mUnk00;
    u64 first = field08 + (field00 << 2);
    if (first == at || (base = self->mUnk18, stride = 0x30, base + (s64)(s32)self->mUnk10 * (s64)(s32)stride == end)) {
        u8* copy = (u8*)self;
        u8* copy2 = a1;
        u8* at10 = (u8*)self + 0x10;
        u8* inner3 = a1 + 8;
        Fn_71008E8338(copy, copy2);
        u8* copy3 = at10;
        u8* copy4 = inner3;
        ((u64 (*)(void*, void*))Fn_71008E8520)(copy3, copy4);
        u64 field082 = self->mUnk08;
        u32 constant = 0x30;
        u64 field002 = (s64)(s32)self->mUnk00;
        u64 inner4 = field082 + (field002 << 2);
        asm volatile("" : "+r"(inner4));
        u64 field18 = self->mUnk18;
        u64 field10 = (s64)(s32)self->mUnk10;
        u64 made4 = inner4 - 4;
        u64 inner5 = field18 + (s64)(s32)(u32)field10 * (s64)(s32)constant;
        u64 made5 = inner5 - 48;
        At<u64>((u8*)&ret, 0) = made4;
        At<u64>((u8*)&ret, 8) = made5;
        value = 1;
    } else {
        value = 0;  // warm 1
        At<u64>((u8*)&ret, 0) = at;  // warm 1
        At<u64>((u8*)&ret, 8) = end;  // warm 1
    }
    At<u8>((u8*)&ret, 0x10) = (u8)value;
    return ret;
}
