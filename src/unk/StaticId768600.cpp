// A function-local invalid id (-1), initialized on first use. Names are guesses.
#include "types.h"

struct Id768600 {
    s32 mValue;
    Id768600() { mValue = -1; }
};

Id768600* GetInvalidId() __asm__("_Z18GetInvalidId768600v");  // 0x7100768600

// 0x7100768600
Id768600* GetInvalidId() { // hot
    [[gnu::used]] static Id768600 sId;  // cold
    return &sId;
}
