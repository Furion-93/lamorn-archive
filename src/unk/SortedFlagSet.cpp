// A sorted u32 key array with a parallel array of u8 flags. Names are guesses.
#include "types.h"

struct SortedFlagSet {
    s32 mCount;
    u8 unk04[0xA0 - 4];
    u32* mKeys;   // 0xA0, sorted
    u8 unkA8[0xE8 - 0xA8];
    u8* mFlags;   // 0xE8, parallel to mKeys

    u8* Find(u32 key) {
        u32* first = mKeys;
        u32* end = first + mCount;
        s64 len = end - first;
        while (len > 0) {
            s64 half = (u64)len >> 1;
            u32* mid = first + half;
            if (*mid < key) {
                first = mid + 1;
                len = len - half - 1;
            } else {
                len = half;
            }
        }
        if (first == end || key < *first)
            first = end;
        return first == end ? nullptr : &mFlags[first - mKeys];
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
