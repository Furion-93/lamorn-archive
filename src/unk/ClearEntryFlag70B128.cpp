// Clears the flag at +0x1F0 of the first 0x1F8-byte entry matching an id, or whose valid key equals the
// given object's key. Names are guesses.
#include "types.h"

struct Key70B128 {
    u8 _00[0x18];
    u32 mKey;  // 0x18
};

struct Entry70B128 {
    u8 _00[0x14];
    s32 mId;   // 0x14
    u32 mKey;  // 0x18
    u8 _1C[0x1F0 - 0x1C];
    u8 mFlag;  // 0x1F0
    u8 _1F1[7];
};

struct Owner70B128 {
    u8 _00[0x940];
    s32 mCount;             // 0x940
    Entry70B128* mEntries;  // 0x948

    void ClearFlag(void* unused, s32 id, const Key70B128* key);  // 0x710070B128
};

// 0x710070B128
void Owner70B128::ClearFlag(void* unused, s32 id, const Key70B128* key) {  // hot 100000
    for (Entry70B128* e = mEntries; e != mEntries + mCount; ++e) {
        if (e->mId == id) {  // warm 600
            e->mFlag = 0;
            return;
        }
        if (e->mKey != 0x1344B4AA && e->mKey == key->mKey) {  // warm 600
            e->mFlag = 0;
            return;
        }
    }
}
