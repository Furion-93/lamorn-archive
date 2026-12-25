// Finds a key's index in one table, maps the index to a value through a threshold table and tells
// whether the value is below a limit (work3). Names are guesses.
#include "types.h"

struct Tables12F9684 {
    u8 unk00[0x268];
    s32 mLimit;          // 0x268
    u8 unk26C[0x278 - 0x26C];
    s32 mKeyCount;       // 0x278
    u8 unk27C[0x2D8 - 0x27C];
    s32* mKeys;          // 0x2D8
    s32 mStepCount;      // 0x2E0
    u8 unk2E4[4];
    s32* mSteps;         // 0x2E8
    u8 unk2F0[8];
    s32* mValues;        // 0x2F8
};

bool LookupLevel12F9684(Tables12F9684* t, s32 key, s32* index, s32* value);  // 0x71012F9684

// M: the original keeps the threshold loop unrotated with its table load inside and the step count check as subs
// 0x71012F9684
bool LookupLevel12F9684(Tables12F9684* t, s32 key, s32* index, s32* value) {
    for (*index = 0; *index < t->mKeyCount && t->mKeys[*index] != key; ++*index) {  // warm 10
    }  // warm 10
    s32 i = *index;
    if (i != t->mKeyCount) {
        s32 last = t->mStepCount - 1;
        if (last >= 0) {
            u64 n = (u32)last;  // count 400
            u64 j = 0;  // count 400
            for (; j != n; j++)  // count 400
                if (i <= t->mSteps[j])  // count 400
                    break;
            *value = t->mValues[j];  // count 400
        }
    }
    return *(volatile s32*)value < t->mLimit;
}
