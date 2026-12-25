// erase(first, last) of an inline array {count, entries} of 0x58-byte entries with two optional
// values: moves the entries behind `last` down to `first`, sets the new count and returns `first`.
// M: the copy loop is rotated and indexed differently (EQUAL). Names are guesses.
#include "types.h"

struct OptVal543CB0 {
    u64 mA;
    u32 mB;
    bool mHas;

    OptVal543CB0& operator=(const OptVal543CB0& o) {
        mHas = o.mHas;
        if (o.mHas) {
            mA = o.mA;
            mB = o.mB;
        }
        return *this;
    }
};

// the implicit copy assignment copies the plain members in runs (memcpy) and the optionals one by one
struct Entry543CB0 {
    u64 m00, m08, m10;
    OptVal543CB0 m18;  // 0x18
    OptVal543CB0 m28;  // 0x28
    u64 m38, m40, m48;
    u8 m50;
};

struct EntryArray543CB0 {
    s32 mCount;
    Entry543CB0 mEntries[1];  // 0x08
};

Entry543CB0* EraseRange543CB0(EntryArray543CB0* arr, Entry543CB0* first, Entry543CB0* last)
    __asm__("fn_7100543CB0");

// 0x7100543CB0
Entry543CB0* EraseRange543CB0(EntryArray543CB0* arr, Entry543CB0* first, Entry543CB0* last) {
    if (first == last)
        return first;
    s64 n = ((u8*)first - (u8*)arr->mEntries) / (s64)sizeof(Entry543CB0);
    for (Entry543CB0* in = last; in != arr->mEntries + arr->mCount; ++in, ++n)
        arr->mEntries[n] = *in;
    arr->mCount = (s32)n;
    return first;
}
