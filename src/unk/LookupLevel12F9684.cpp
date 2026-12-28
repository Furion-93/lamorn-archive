// Finds a key's index in one table, maps the index to a value through a threshold table and tells
// whether the value is below a limit (work3). Names are guesses.
#include "types.h"

struct Tables {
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

bool LookupLevel(Tables* t, s32 key, s32* index, s32* value)
    __asm__("_Z18LookupLevel12F9684P13Tables12F9684iPiS1_");  // 0x71012F9684

// 0x71012F9684
bool LookupLevel(Tables* t, s32 key, s32* index, s32* value) {  // hot 2
    for (*index = 0; *index < t->mKeyCount && t->mKeys[*index] != key; ++*index) {
    }
    s32 i = *index;
    if (i != t->mKeyCount) {
        s32 last = t->mStepCount - 1;
        if (last >= 0) {
            u64 n = (u32)last;
            u64 j = 0;
            for (; j != n; j++)
                if (i <= t->mSteps[j])
                    break;  // count 100
            *value = t->mValues[j];
        }
    }
    return *(volatile s32*)value < t->mLimit;
}
