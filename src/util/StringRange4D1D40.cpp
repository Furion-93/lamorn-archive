// Destroys a range of Strings. Names are guesses.
#include "util/String.h"

void DestroyStrings4D1D40(String* first, String* last);  // 0x71004D1D40

// M: the original keeps the release block behind the loop latch (here it stays inline)
// 0x71004D1D40
[[gnu::cold]] void DestroyStrings4D1D40(String* first, String* last) {
    if (first == last)
        return;  // hot
#pragma nounroll
    do {  // warm 10
        first->~String();  // warm 10
        ++first;  // warm 10
    } while (first != last);  // warm 10
}
