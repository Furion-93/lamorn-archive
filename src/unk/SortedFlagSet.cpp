// A sorted u32 key array with a parallel array of u8 flags. Names are guesses.
#include "types.h"
#include "util/KeyFlagSet.h"
#include "util/SortedSearch.h"

struct SortedFlagSet : KeyFlags {
    u8* Find(u32 key) {
        u32* first = mKeys.mData;
        u32* end = first + mKeys.mCount;
        first = LowerBoundOf(first, end - first, key);
        if (first == end || key < *first)
            first = end;
        return first == end ? nullptr : &mFlags.mData[first - mKeys.mData];
    }

    bool SetFlag(const u32& key, bool value);  // 0x71003F5810
};

// m: lower_bound loop placed after the ret with the eor form (known LLVM 19 difference)
// 0x71003F5810
bool SortedFlagSet::SetFlag(const u32& key, bool value) {
    u8* flag = Find(key);
    if (flag)
        *flag = value;
    return flag != nullptr;
}
