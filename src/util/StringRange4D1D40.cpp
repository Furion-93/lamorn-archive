// Destroys a range of Strings. Names are guesses.
#include "util/String.h"

void DestroyStrings(String* first, String* last) __asm__("_Z20DestroyStrings4D1D40P6StringS0_");  // 0x71004D1D40

// 0x71004D1D40
void DestroyStrings(String* first, String* last) {
#pragma nounroll
    for (; first != last; ++first)
        first->~String();  // inline warm 300 ~String
}
