// Copies the default 20-byte block (0x71001CFE90) into an object. Names are guesses.
#include "types.h"

const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct Block804810 {
    u8 mBytes[0x14];
};

void InitDefaultBlock804810(Block804810* b);  // 0x7100804810

// 0x7100804810
void InitDefaultBlock804810(Block804810* b) {
    __builtin_memcpy(b, GetDefaultBlock1CFE90(), 0x14);
}
