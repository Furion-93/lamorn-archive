// Constructor of an object with two empty shared pointers (owner = the shared null object) and a flag.
// Names are guesses.
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

extern u8 G_71017B41A0[] __asm__("g_71017B41A0");

struct SharedPairE5BBD4 {
    u8* mVtable;             // 0x00
    TSharedPtr<void> mA;     // 0x08
    TSharedPtr<void> mB;     // 0x18
    u8 mFlag;                // 0x28
};

void InitSharedPairE5BBD4(SharedPairE5BBD4* self);  // 0x7100E5BBD4

// 0x7100E5BBD4
void InitSharedPairE5BBD4(SharedPairE5BBD4* self) {
    self->mVtable = G_71017B41A0;
    new (&self->mA) TSharedPtr<void>();
    new (&self->mB) TSharedPtr<void>();
    self->mFlag = 1;
}
