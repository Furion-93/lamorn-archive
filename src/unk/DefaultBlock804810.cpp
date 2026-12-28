// Copies the default 20-byte block (0x71001CFE90) into an object. Names are guesses.
#include "types.h"

const void* GetDefaultBlock() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct Block {
    u8 mBytes[0x14];
};

void InitDefaultBlock(Block* b) __asm__("_Z22InitDefaultBlock804810P11Block804810");  // 0x7100804810

// 0x7100804810
void InitDefaultBlock(Block* b) {
    __builtin_memcpy(b, GetDefaultBlock(), 0x14);
}
