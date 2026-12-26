// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100BB5050[] __asm__("g_7100BB5050");
Result Fn_71009035C8(u64, void*, u64) __asm__("Fn_71009035C8");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj9034FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x80];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x80];
    u64 mUnk130;  // 0x130
};

void Init9034FC(Obj9034FC* self, u64 a1);

// 0x71009034FC
void Init9034FC(Obj9034FC* self, u64 a1) {
    alignas(8) u8 loc0[0x20];
    alignas(8) u8 loc38[0x8];
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk28 = 0x20;
    RawMemset((u8*)self + 0x2C, 0xFF, 0x80);
    self->mUnkAC = 0x20;
    RawMemset((u8*)self + 0xB0, 0, 0x88);
    At<void*>(loc0, 0) = self;
    At<void*>(loc0, 0x8) = G_7100BB5050;
    At<u64>(loc0, 0x10) = 0;
    At<u64>(loc0, 0x18) = 0;
    new (loc38) Result(Fn_71009035C8(a1, loc0, 1));
    u64 v0 = At<u64>(loc38, 0);
    At<u64>(loc38, 0) = 0;
    u64 v1 = self->mUnk130;
    if (v1 != v0) {
        self->mUnk130 = v0;  // cold
        if (v1 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
            u64 v4 = At<u64>(loc38, 0);
            if (v4 != 0) {
                At<u64>(loc38, 0) = 0;
                ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);
            }
        }
    }
}
