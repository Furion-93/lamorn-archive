// Deleting destructor of a class with two inline buffers, destroyed in reverse order. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct TwoInlineBuffers {
    u8 _00[0x28];
    InlineBuf mFirst;   // 0x28
    InlineBuf mSecond;  // 0x48
};

void DeleteTwoInlineBuffers(TwoInlineBuffers* self) __asm__("Fn_7100FA7A8C");  // 0x7100FA7A8C

// 0x7100FA7A8C
void DeleteTwoInlineBuffers(TwoInlineBuffers* self) {
    InlineBufRelease(&self->mSecond);
    InlineBufRelease(&self->mFirst);
    HeapFreeNonNull(self);
}
