// Drops a reference count; at zero the character's nodes get a command.
// Names are guesses.
#include "ui/CharacterRenderer.h"

struct Counter {
    u8 _000[0x1A0];
    ImageRenderer* mSource;  // 0x1A0
    u8 _1A8[0x498 - 0x1A8];
    s32 mRefs;              // 0x498

    void Release() __asm__("_ZN13Counter56DA0C7ReleaseEv");  // 0x710056DA0C
};

// 0x710056DA0C
void Counter::Release() {  // hot
    if (--mRefs == 0)
        mSource->AsCharacter()->CharacterRenderer::V180();
}
