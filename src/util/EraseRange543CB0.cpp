// erase(first, last) of an inline array {count, entries} of 0x58-byte entries with two optional
// values: moves the entries behind `last` down to `first`, sets the new count and returns `first`.
// M: the copy loop is rotated and indexed differently (EQUAL). Names are guesses.
#include "types.h"

struct OptVal {
    u64 mA;
    u32 mB;
    bool mHas;

    OptVal& operator=(const OptVal& o) {
        mHas = o.mHas;
        if (o.mHas) {
            mA = o.mA;
            mB = o.mB;
        }
        return *this;
    }
};

// the implicit copy assignment copies the plain members in runs (memcpy) and the optionals one by one
struct Entry {
    u64 m00, m08, m10;
    OptVal m18;  // 0x18
    OptVal m28;  // 0x28
    u64 m38, m40, m48;
    u8 m50;
};

struct EntryArray {
    s32 mCount;
    Entry mEntries[1];  // 0x08
};

Entry* EraseRange(EntryArray* arr, Entry* first, Entry* last)
    __asm__("fn_7100543CB0");

// 0x7100543CB0
Entry* EraseRange(EntryArray* arr, Entry* first, Entry* last) {
    if (first == last)
        return first;
    s64 n = ((u8*)first - (u8*)arr->mEntries) / (s64)sizeof(Entry);
    for (Entry* in = last; in != arr->mEntries + arr->mCount; ++in, ++n)
        arr->mEntries[n] = *in;
    arr->mCount = (s32)n;
    return first;
}
