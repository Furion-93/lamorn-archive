// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD641BC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    u8 mUnk3C;  // 0x3C
};

void InitD641BC(ObjD641BC* self);

// 0x7100D641BC
void InitD641BC(ObjD641BC* self) {
    self->mUnk00 = 0;
    self->mUnk28 = 0;
    self->mUnk04 = 0xFF;
    KEEP_STORE_ORDER();
    self->mUnk38 = 0;
    self->mUnk30 = 0xFFFFFFFF;
    self->mUnk3C = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
}
