// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA8598 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

struct RetDA8598 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

RetDA8598 InitDA8598(ObjDA8598* self) __asm__("Fn_7100DA8598");

// 0x7100DA8598
RetDA8598 InitDA8598(ObjDA8598* self) {
    RetDA8598 ret;
    f32 made = 0.5f;
    f32 field8 = At<f32>(self, 8);
    f32 field0 = At<f32>(self, 0);
    f32 field4 = At<f32>(self, 4);
    f32 made2 = (f32)(s32)((s32)(s16)At<u16>(self, 0x18));
    f32 made3 = field0 * made2;
    f32 made4 = (f32)(s32)((s32)(s16)At<u16>(self, 0x1A));
    f32 made5 = (f32)(s32)((s32)(s16)At<u16>(self, 0x1C));
    f32 made6 = (f32)(s32)((s32)(s16)At<u16>(self, 0x1E));
    f32 made7 = field4 * made4;
    f32 made8 = field8 * made5;
    f32 made9 = (f32)(s32)((s32)(s16)At<u16>(self, 0x20));
    f32 made10 = (f32)(s32)((s32)(s16)At<u16>(self, 0x22));
    f32 made11 = field0 * made6;
    f32 made12 = field0 * made;
    f32 made13 = field4 * made9;
    asm volatile("" : "+w"(made13));
    f32 made14 = field4 * made;
    f32 made15 = field8 * made;
    f32 inner = made12 + made11;
    f32 made16 = field8 * made10;
    f32 made17 = made8 - made15;
    f32 inner2 = made14 + made13;
    At<f32>((u8*)&ret, 0) = made3 - made12;
    At<f32>((u8*)&ret, 4) = made7 - made14;
    At<f32>((u8*)&ret, 8) = made17;
    At<f32>((u8*)&ret, 0xC) = inner;
    At<f32>((u8*)&ret, 0x10) = inner2;
    At<f32>((u8*)&ret, 0x14) = made15 + made16;
    return ret;
}
