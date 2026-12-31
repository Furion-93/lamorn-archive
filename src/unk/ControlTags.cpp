// Adds a condition to those that hold for a hit (game/HitConditions.h). Names are guesses.
// Status M: tools/synth/ParseTag503264.py, equiv.py --real --no-step-in: REAL-EQUAL (100 % / 100 %).
#include "game/ProcessedDamage.h"

extern const HitConditionNames gKnownHitConditions __asm__("g_7101900110");  // 0x7101900110

static inline const NumberNode* Find(const HitConditionNames& names, s32 name) {
    u64 i = names.BucketOf(name);
    const NumberNode* end = names.mBuckets[i + 1];
    for (const NumberNode* n = names.mBuckets[i]; n != end; n = n->mNext) {
        if (n->mKey == name)
            return n;
    }
    return names.mEnd;
}

static inline void Insert(HitConditionNames* names, s32 name) {
    u64 i = names->BucketOf(name);
    NumberNode* pos = names->mBuckets[i];
    NumberNode* end = names->mBuckets[i + 1];
    for (; pos != end; pos = pos->mNext) {
        if (pos->mKey == name)
            return;
    }
    pos = end;
    NumberNode* node = names->Take();
    node->mNext = pos;
    node->mKey = name;
    names->LinkBefore(node, pos);
    names->MoveStarts(i, pos, node);
}

static inline s32 NameValue(const u32* name) { return (s32)__builtin_bswap32(*name); }

// 0x7100503264
s32 HitConditionSet::Add(const u32* name) {
    s32 key = NameValue(name);
    if (Find(gKnownHitConditions, key) == gKnownHitConditions.mEnd)
        return 1;
    Insert(&mConditions, key);

    switch (NameValue(name)) {
    case 'MESA': return 3;
    case 'MESP': return 4;
    case 'MESS': return 2;
    case 'NONE': mReaction.mMakesHalves = true; return 0;
    case 'PAUS': mReaction.mUnk02 = true; return 0;
    case 'TBRK': mReaction.mUnk01 = true; return 0;
    case 'SE00': mReaction.mHitNumber = 0; return 0;
    case 'SE01': mReaction.mHitNumber = 1; return 0;
    case 'SE02': mReaction.mHitNumber = 2; return 0;
    case 'SE03': mReaction.mHitNumber = 3; return 0;
    case 'SE04': mReaction.mHitNumber = 4; return 0;
    case 'SE05': mReaction.mHitNumber = 5; return 0;
    case 'SE06': mReaction.mHitNumber = 6; return 0;
    case 'SE07': mReaction.mHitNumber = 7; return 0;
    case 'SE08': mReaction.mHitNumber = 8; return 0;
    case 'SE09': mReaction.mHitNumber = 9; return 0;
    case 'SE10': mReaction.mHitNumber = 10; return 0;
    case 'SE11': mReaction.mHitNumber = 11; return 0;
    case 'SE12': mReaction.mHitNumber = 12; return 0;
    case 'SE13': mReaction.mHitNumber = 13; return 0;
    case 'SE14': mReaction.mHitNumber = 14; return 0;
    case 'SE15': mReaction.mHitNumber = 15; return 0;
    case 'SE16': mReaction.mHitNumber = 16; return 0;
    case 'SE17': mReaction.mHitNumber = 17; return 0;
    case 'SE18': mReaction.mHitNumber = 18; return 0;
    case 'SE19': mReaction.mHitNumber = 19; return 0;
    case 'SE20': mReaction.mHitNumber = 20; return 0;
    case 'UH00': mReaction.mState = 0; return 0;
    case 'UH01': mReaction.mState = 1; return 0;
    case 'UH02': mReaction.mState = 2; return 0;
    case 'UH03': mReaction.mState = 3; return 0;
    case 'UH04': mReaction.mState = 4; return 0;
    case 'UDHL': mReaction.mState = -1; return 0;
    default: return 0;
    }
}
