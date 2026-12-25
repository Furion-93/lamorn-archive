// Constructor of a record with a zeroed 0x20-byte member (cleared by its own constructor,
// 0x71005B0F04). Names are guesses.
#include "types.h"

struct Block5B0F04 {
    u64 w[4];
};
void InitBlock5B0F04(Block5B0F04* b) __asm__("Fn_71005B0F04");

struct Record5A3828 {
    u64 mA;            // 0x00
    u64 mB;            // 0x08
    u64 mC;            // 0x10
    u32 mD;            // 0x18
    Block5B0F04 mBlock;  // 0x20
    u32 mE;            // 0x40

    Record5A3828();  // 0x71005A3828
};

// m: clang folds the member address into a post-increment store; the original adds it first
// 0x71005A3828
Record5A3828::Record5A3828() : mA(0), mB(0), mC(0), mD(0) {
    InitBlock5B0F04(&mBlock);
    mE = 0;
}
