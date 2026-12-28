// Initializer: scale 1, four zero values, six cleared flag bits, a zeroed block with one byte set to
// 0x7F and a 0xFF terminator. Names are guesses.
#include "main/Module.h"

struct Block {
    f32 mScale;       // 0x00
    f32 mValues[4];   // 0x04
    u8 mFlags : 6;    // 0x14
    u8 mOther : 2;
    u8 mData[0x103];  // 0x15
    u16 mEnd;         // 0x118
};

void InitE67E78(Block* self) __asm__("_Z10InitE67E78P11BlockE67E78");  // 0x7100E67E78

// m: the memset arguments are set in another order (scheduling only)
// 0x7100E67E78
void InitE67E78(Block* self) {
    self->mScale = 1.0f;
    self->mValues[0] = 0.0f;
    self->mValues[1] = 0.0f;
    self->mValues[2] = 0.0f;
    self->mValues[3] = 0.0f;
    self->mFlags = 0;
    FillBytes(self->mData, 0, sizeof(self->mData));
    self->mEnd = 0xFF;
    self->mData[0xC] = 0x7F;
}
