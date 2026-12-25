// Emplaces a value into an optional: destroys the held value's small sound buffer when one is held,
// builds the new value from a source (out-of-line constructor) and marks the optional filled.
// Names are guesses.
#include "types.h"

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

struct Value62CCBC {
    f32 mValue;          // 0x00
    alignas(8) u8 mBuffer[0x30];  // 0x08, SoundSmallBuffer
};

void ConstructValue62CCBC(Value62CCBC* self, const void* source) __asm__("Fn_71011F0E7C");  // 0x71011F0E7C

struct Optional62CCBC {
    Value62CCBC mValue;  // 0x00
    bool mHasValue;      // 0x38

    Optional62CCBC& Emplace(const void* source);  // 0x710062CCBC
};

// 0x710062CCBC
Optional62CCBC& Optional62CCBC::Emplace(const void* source) {
    if (mHasValue)
        DestroySoundSmallBuffer((SoundSmallBuffer*)mValue.mBuffer);
    mHasValue = true;
    ConstructValue62CCBC(&mValue, source);
    return *this;
}
