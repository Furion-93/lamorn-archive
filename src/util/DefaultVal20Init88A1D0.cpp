// Initialises an object: a 20-byte value set to its default (returned by an out-of-line getter) and
// four cleared words. 6 identical copies (D). Names are guesses.
#include "types.h"

struct Val20 {
    u32 w[5];
};

const Val20* GetDefaultVal20() __asm__("Fn_71001CFE90");

struct ValueWithZeros {
    Val20 mValue;  // 0x00
    u64 mZero[4];  // 0x18
};

void InitObj(ValueWithZeros* self) __asm__("Fn_710088A1D0");
// 0x710088A1D0
void InitObj(ValueWithZeros* self) {
    self->mValue = *GetDefaultVal20();
    self->mZero[0] = 0;
    self->mZero[1] = 0;
    self->mZero[2] = 0;
    self->mZero[3] = 0;
}
