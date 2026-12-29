// Constructor of the object with vtable 0x71017C4320 (destructor body at 0x7100F30044).
// Names are guesses.
#include "math/Numbers.h"
#include "types.h"

extern u8 vt_BufferOwner[] __asm__("g_71017C4320");

struct ObjF2FFE8 {
    ObjF2FFE8();  // 0x7100F2FFE8

    void* mVtable;    // 0x00
    u64 mUnk08;
    u64 mUnk10;
    u64 mUnk18;
    u64 mUnk20;
    u64 mUnk28;
    u32 mUnk30;
    u8 mUnk34[0xB4 - 0x34];
    s32 mUnkB4;
    u32 mUnkB8;
    u32 mUnkBC;
    s32 mUnkC0;
    f32 mUnkC4;
    u32 mUnkC8;
    u8 mUnkCC[0xD8 - 0xCC];
    u8 mUnkD8;
    u8 mUnkD9[7];
    u8 mUnkE0;
    u8 mUnkE1[7];
    u8 mUnkE8;
    u8 mUnkE9[3];
    s32 mUnkEC;
    s32 mUnkF0;
    u32 mUnkF4;
    s32 mUnkF8;
    s32 mUnkFC;
    u64 mUnk100;
    u32 mUnk108;  // two flag bytes? (+0x109)
    u32 mUnk10C;  // (+0x10D, +0x10E)
};
static_assert(sizeof(ObjF2FFE8) == 0x110);

// 0x7100F2FFE8
ObjF2FFE8::ObjF2FFE8() {
    mVtable = vt_BufferOwner;
    mUnk08 = 0;
    mUnk10 = 0;
    mUnk18 = 0;
    mUnk20 = 0;
    mUnk28 = 0;
    mUnk30 = 0;
    mUnkB4 = -1;
    mUnkB8 = 0;
    mUnkBC = 0;
    mUnkC0 = -1;
    mUnkC4 = kMaxFloat;
    mUnkC8 = 0;
    mUnkD8 = 0;
    mUnkE0 = 0;
    mUnkE8 = 0;
    mUnkEC = -1;
    mUnkF0 = -1;
    mUnkF4 = 0;
    mUnkF8 = -1;
    mUnkFC = -1;
    mUnk100 = 0;
    mUnk108 = 0x100;
    mUnk10C = 0x10100;
}
