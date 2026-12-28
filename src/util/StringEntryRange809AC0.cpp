// Destroys a range of 32-byte entries that hold a String at +8. Names are guesses.
#include "util/String.h"

struct StringEntry {
    u64 mKey;      // 0x00
    String mName;  // 0x08
};

void DestroyStringEntries(StringEntry* first, StringEntry* last)
    __asm__("_Z26DestroyStringEntries809AC0P17StringEntry809AC0S0_");  // 0x7100809AC0

// M: block layout and spills (the original keeps the early return first and spills the range only
// around the Free call)
// 0x7100809AC0
void DestroyStringEntries(StringEntry* first, StringEntry* last) {  // hot 100000
#pragma nounroll
    for (; first != last; ++first)  // hot
        first->~StringEntry();  // inline ~String
}
