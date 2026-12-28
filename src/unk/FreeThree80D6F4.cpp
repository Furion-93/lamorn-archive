// Frees three buffers (+0x40, +0x30, +0x20) with the global Free. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Buffers {
    u8 unk00[0x20];
    void* mBuffer20;  // 0x20
    u8 unk28[8];
    void* mBuffer30;  // 0x30
    u8 unk38[8];
    void* mBuffer40;  // 0x40
};

void FreeBuffers(Buffers* b) __asm__("_Z17FreeBuffers80D6F4P13Buffers80D6F4");  // 0x710080D6F4

// 0x710080D6F4
void FreeBuffers(Buffers* b) {
    Free(b->mBuffer40);
    Free(b->mBuffer30);
    Free(b->mBuffer20);
}
