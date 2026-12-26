// Destroys a range of Strings. Names are guesses.
#include "util/String.h"

void DestroyStrings4D1D40(String* first, String* last);  // 0x71004D1D40

// 0x71004D1D40
void DestroyStrings4D1D40(String* first, String* last) {
#pragma nounroll
    for (; first != last; ++first)
        first->~String();  // inline warm 300 ~String
}
