// Constructor of an object with two members built by 0x710043E9AC. Names are guesses.
#include "types.h"

void InitMember43E9AC(void* self) __asm__("Fn_710043E9AC");

extern const void* const kPairVtable12FA444[];  // 0x7101819B68

struct Pair12FA444 {
    const void* mVtable;
    u64 mFirst;    // 0x08
    u64 mSecond;   // 0x10
    u16 mFlags;    // 0x18

    Pair12FA444();  // 0x71012FA444
};

// 0x71012FA444
Pair12FA444::Pair12FA444() {
    mVtable = kPairVtable12FA444;
    InitMember43E9AC(&mFirst);
    InitMember43E9AC(&mSecond);
    mFlags = 0;
}
