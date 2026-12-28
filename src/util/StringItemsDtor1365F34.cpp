// Destroys the strings of an inline array of 0x28-byte items that start with a String (count at
// +0x00, items at +0x08). Names are guesses.
#include "util/String.h"

struct StringItem {
    String mName;    // 0x00
    u8 _18[0x10];
};

struct StringItems {
    s32 mCount;            // 0x00
    StringItem mItems[1];  // 0x08, the real length is not known
};

void DestroyStringItems(StringItems* a) __asm__("_Z25DestroyStringItems1365F34P18StringItems1365F34");  // 0x7101365F34

// Status M: block order (the original puts the early return and the loop exit differently).
// 0x7101365F34
void DestroyStringItems(StringItems* a) {
    StringItem* items = a->mItems;
    for (s64 i = 0; i < a->mCount; ++i)
        items[i].mName.~String();
}
