// Four-character control tags ('SE00'..'SE20', 'UH00'..'UH04', 'NONE', 'PAUS', 'TBRK', 'UDHL',
// 'MESA'/'MESP'/'MESS'). Names are guesses.
// Status M: tools/synth/ParseTag503264.py, equiv.py --real --no-step-in: REAL-EQUAL (100 % / 100 %).
#include "types.h"

struct TagNode {
    TagNode* mPrev;  // 0x00
    TagNode* mNext;  // 0x08
    s32 mKey;        // 0x10
};

struct TagNodeBlock {
    TagNodeBlock* mFreeNext;  // 0x00
    TagNode mNode;            // 0x08
};

// Hash set whose buckets are ranges of one linked list: bucket i is [mBuckets[i], mBuckets[i + 1]).
struct TagHashSet {
    TagNodeBlock* mFreeList;  // 0x00
    TagNode* mHead;           // 0x08
    TagNode* mEnd;            // 0x10
    u8 mUnk18[0x28 - 0x18];
    s32 mSize;                // 0x28
    u8 mUnk2C[0xA40 - 0x2C];
    s32 mBucketCount;         // 0xA40
    TagNode* mBuckets[1];     // 0xA48

    u64 BucketOf(s32 key) const { return (u64)(s64)key % (u64)((s64)mBucketCount - 1); }

    TagNode* Find(s32 key) const {
        u64 i = BucketOf(key);
        TagNode* end = mBuckets[i + 1];
        for (TagNode* n = mBuckets[i]; n != end; n = n->mNext) {
            if (n->mKey == key)
                return n;
        }
        return mEnd;
    }

    void Insert(s32 key) {
        u64 i = BucketOf(key);
        TagNode* pos = mBuckets[i];
        TagNode* end = mBuckets[i + 1];
        for (; pos != end; pos = pos->mNext) {
            if (pos->mKey == key)
                return;
        }
        pos = end;
        TagNodeBlock* block = mFreeList;
        mFreeList = block->mFreeNext;
        block->mFreeNext = nullptr;
        TagNode* node = &block->mNode;
        node->mNext = pos;
        node->mKey = key;
        node->mPrev = pos->mPrev;
        if (mHead == pos)
            mHead = node;
        node->mPrev->mNext = node;
        node->mNext->mPrev = node;
        mSize++;
        i++;
        do {
            i--;
            if (mBuckets[i] != pos)
                break;
            mBuckets[i] = node;
        } while (i != 0);
    }
};

extern TagHashSet gKnownControlTags;  // 0x7101900118

struct ControlTagState {
    u8 mUnk000[0x10];
    TagHashSet mSeenTags;  // 0x10
    u8 mUnkA60[0xD70 - 0x10 - sizeof(TagHashSet)];
    bool mNone;            // 0xD70
    bool mBreak;           // 0xD71
    bool mPause;           // 0xD72
    s32 mSoundEffect;      // 0xD74
    s32 mUnkD78;           // 0xD78

    int ParseTag(const u32* tag) __asm__("Fn_7100503264");  // 0x7100503264
};

static inline s32 TagValue(const u32* tag) { return (s32)__builtin_bswap32(*tag); }

// 0x7100503264
int ControlTagState::ParseTag(const u32* tag) {
    s32 key = TagValue(tag);
    if (gKnownControlTags.Find(key) == gKnownControlTags.mEnd)
        return 1;
    mSeenTags.Insert(key);

    switch (TagValue(tag)) {
    case 'MESA': return 3;
    case 'MESP': return 4;
    case 'MESS': return 2;
    case 'NONE': mNone = true; return 0;
    case 'PAUS': mPause = true; return 0;
    case 'TBRK': mBreak = true; return 0;
    case 'SE00': mSoundEffect = 0; return 0;
    case 'SE01': mSoundEffect = 1; return 0;
    case 'SE02': mSoundEffect = 2; return 0;
    case 'SE03': mSoundEffect = 3; return 0;
    case 'SE04': mSoundEffect = 4; return 0;
    case 'SE05': mSoundEffect = 5; return 0;
    case 'SE06': mSoundEffect = 6; return 0;
    case 'SE07': mSoundEffect = 7; return 0;
    case 'SE08': mSoundEffect = 8; return 0;
    case 'SE09': mSoundEffect = 9; return 0;
    case 'SE10': mSoundEffect = 10; return 0;
    case 'SE11': mSoundEffect = 11; return 0;
    case 'SE12': mSoundEffect = 12; return 0;
    case 'SE13': mSoundEffect = 13; return 0;
    case 'SE14': mSoundEffect = 14; return 0;
    case 'SE15': mSoundEffect = 15; return 0;
    case 'SE16': mSoundEffect = 16; return 0;
    case 'SE17': mSoundEffect = 17; return 0;
    case 'SE18': mSoundEffect = 18; return 0;
    case 'SE19': mSoundEffect = 19; return 0;
    case 'SE20': mSoundEffect = 20; return 0;
    case 'UH00': mUnkD78 = 0; return 0;
    case 'UH01': mUnkD78 = 1; return 0;
    case 'UH02': mUnkD78 = 2; return 0;
    case 'UH03': mUnkD78 = 3; return 0;
    case 'UH04': mUnkD78 = 4; return 0;
    case 'UDHL': mUnkD78 = -1; return 0;
    default: return 0;
    }
}
