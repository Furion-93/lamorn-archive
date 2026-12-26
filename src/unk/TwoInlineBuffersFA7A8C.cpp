// Deleting destructor of a class with two inline buffers (util/InlineBuffer.h) at +0x28 and +0x48,
// destroyed in reverse order. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

void DeleteTwoInlineBuffersFA7A8C(u8* self) __asm__("Fn_7100FA7A8C");  // 0x7100FA7A8C

// 0x7100FA7A8C
void DeleteTwoInlineBuffersFA7A8C(u8* self) {
    InlineBufRelease(self + 0x48);
    InlineBufRelease(self + 0x28);
    HeapFreeNonNull(self);
}
