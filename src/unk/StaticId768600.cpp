// A function-local invalid id (-1), initialized on first use. Names are guesses.
#include "types.h"

struct Id {
    s32 mValue;
    Id() { mValue = -1; }
};

Id* GetInvalidId() __asm__("_Z18GetInvalidId768600v");  // 0x7100768600

// 0x7100768600
Id* GetInvalidId() { // hot
    [[gnu::used]] static Id sId;  // cold
    return &sId;
}
