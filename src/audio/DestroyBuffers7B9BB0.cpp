// Destroys the nine 0x30-byte small sound buffers at +0x28..+0x1A8, last first. Names are guesses.
#include "types.h"

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

struct Buffers7B9BB0 {
    u8 _00[0x28];
    u8 mBuffers[9][0x30];  // 0x28

    void Destroy();  // 0x71007B9BB0
};

// 0x71007B9BB0
void Buffers7B9BB0::Destroy() {
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[8]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[7]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[6]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[5]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[4]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[3]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[2]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[1]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)mBuffers[0]);
}
