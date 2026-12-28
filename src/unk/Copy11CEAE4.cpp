// Copies a 0x29-byte record: two 20-byte blocks and a flag. Names are guesses.
#include "types.h"

struct Block5x4 {
    u32 mWords[5];
};

struct Record {
    Block5x4 mA;  // 0x00
    Block5x4 mB;  // 0x14
    u8 mFlag;     // 0x28
};

void CopyRecord(const Record* src, Record* dst)
    __asm__("_Z17CopyRecord11CEAE4PK13Record11CEAE4PS_");  // 0x71011CEAE4

// 0x71011CEAE4
void CopyRecord(const Record* src, Record* dst) {
    dst->mA = src->mA;
    dst->mB = src->mB;
    dst->mFlag = src->mFlag;
}
