// Destroys four small sound buffers of one object, last member first. Names are guesses.
#include "types.h"

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

struct SoundBufferQuad11D2340 {
    u8 mFirst[0x48];   // 0x00
    u8 mSecond[0x30];  // 0x48
    u8 mThird[0x48];   // 0x78
    u8 mFourth[0x30];  // 0xC0
};

void DestroySoundBufferQuad11D2340(SoundBufferQuad11D2340* self);  // 0x71011D2340

// 0x71011D2340
void DestroySoundBufferQuad11D2340(SoundBufferQuad11D2340* self) {
    DestroySoundSmallBuffer((SoundSmallBuffer*)self->mFourth);
    DestroySoundSmallBuffer((SoundSmallBuffer*)self->mThird);
    DestroySoundSmallBuffer((SoundSmallBuffer*)self->mSecond);
    DestroySoundSmallBuffer((SoundSmallBuffer*)self->mFirst);
}
