// Destructor of a record holding two engine strings (+0x18, +0x30). Names are guesses.
#include "util/String.h"

struct StringPair {
    u8 unk00[0x18];
    String mA;  // 0x18
    String mB;  // 0x30

    void Destroy() __asm__("_ZN16StringPair61A89C7DestroyEv");  // 0x710061A89C
};

// M: the original saves this in x19 up front (the inline-cold String release spills it late here)
// 0x710061A89C
void StringPair::Destroy() {  // hot
    mB.~String();  // inline ~String
    mA.~String();  // inline ~String
}
