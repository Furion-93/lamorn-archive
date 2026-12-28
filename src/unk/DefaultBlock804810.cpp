// Copies the default 20-byte block (0x71001CFE90) into an object. Names are guesses.
#include "types.h"
#include "util/DefaultId20.h"

struct Block {
    u8 mBytes[0x14];
};

void InitDefaultBlock(Block* b) __asm__("_Z22InitDefaultBlock804810P11Block804810");  // 0x7100804810

// 0x7100804810
void InitDefaultBlock(Block* b) {
    __builtin_memcpy(b, GetDefaultBlock(), 0x14);
}
