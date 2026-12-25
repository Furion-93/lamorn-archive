// Adds to a value quantized to 1/1024 (+0x2C) and marks the owner's data block (+0x40, block at
// +[0x16]) changed: bit 8 of its second word is copied into the first. Three identical copies (D).
// Names are guesses.
#include "types.h"

extern "C" f32 floorf(f32);

struct DataOwnerE56140 {
    u8 unk00[0x16];
    u16 mDataOffset;  // 0x16
};

struct ObjE56140 {
    u8 unk00[0x2C];
    f32 mValue;               // 0x2C
    u8 unk30[0x10];
    DataOwnerE56140* mOwner;  // 0x40
};

bool AddQuantizedE56140(ObjE56140* self, f32 delta) __asm__("Fn_7100E56140");
// 0x7100E56140
bool AddQuantizedE56140(ObjE56140* self, f32 delta) {
    f32 scaled = (self->mValue + delta) * 1024.0f;
    scaled = scaled + 0.5f;
    self->mValue = floorf(scaled) * (1.0f / 1024.0f);
    u32* block = (u32*)((u8*)self->mOwner + self->mOwner->mDataOffset);
    block[1] |= block[2] & 0x100;
    return true;
}
