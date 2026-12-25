#pragma once
// shape: 0x71008466D0
// member: void (void* self, RegisterTableInfo* info)
// refs: Init _ _ R0 R1 R2 R3 R4 R5 R6
// param Init: void (void*, RegisterTableInfo*)
// param R0: s32 (void*)
// param R1: s32 (void*)
// param R2: s32 (void*)
// param R3: s32 (void*)
// param R4: s32 (void*)
// param R5: s32 (void*)
// param R6: s32 (void*)
// profile: hot
// keep: mismatch
//
// Runs the seven id tables of a set (RegisterTriples.h) one after the other: each one's first index
// is the running total, its id count is stored and added to the total. Names are guesses.
// Status m: cases 1 and 4 are laid out the other way round. The other members of the group differ
// only in their jump tables.
#include "types.h"

struct RegisterTableInfo {
    u32 mKind;       // 0x00
    s32 mTotal;      // 0x04
    u64 unk08;
    s32* mCounts;    // 0x10
    u64 unk18;
    s32* mFirsts;    // 0x20
};

template <void (*Init)(void*, RegisterTableInfo*), s32 (*R0)(void*), s32 (*R1)(void*), s32 (*R2)(void*),
          s32 (*R3)(void*), s32 (*R4)(void*), s32 (*R5)(void*), s32 (*R6)(void*)>
[[gnu::always_inline]] inline void RegisterTableSet(void* self, RegisterTableInfo* info) {
    Init(self, info);
    info->mKind = 0x3D;
    for (u32 i = 0;; i++) {
        s32* count;
        switch (i) {
        case 0:
            info->mFirsts[0] = info->mTotal;
            info->mCounts[0] = R0(self);
            count = &info->mCounts[0];
            break;
        case 1:
            info->mFirsts[1] = info->mTotal;
            info->mCounts[1] = R1(self);
            count = &info->mCounts[1];
            break;
        case 2:
            info->mFirsts[2] = info->mTotal;
            info->mCounts[2] = R2(self);
            count = &info->mCounts[2];
            break;
        case 3:
            info->mFirsts[3] = info->mTotal;
            info->mCounts[3] = R3(self);
            count = &info->mCounts[3];
            break;
        case 4:
            info->mFirsts[4] = info->mTotal;
            info->mCounts[4] = R4(self);
            count = &info->mCounts[4];
            break;
        case 5:
            info->mFirsts[5] = info->mTotal;
            info->mCounts[5] = R5(self);
            count = &info->mCounts[5];
            break;
        case 6:
            info->mFirsts[6] = info->mTotal;
            info->mCounts[6] = R6(self);
            count = &info->mCounts[6];
            break;
        case 7:
            return;
        default:
            continue;  // cold
        }
        info->mTotal += *count;
    }
}
