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

    s32 value;
    switch (TagValue(tag)) {
    case 'MESA': return 3;
    case 'MESP': return 4;
    case 'MESS': return 2;
    case 'NONE': mNone = true; return 0;
    case 'PAUS': mPause = true; return 0;
    case 'TBRK': mBreak = true; return 0;
    case 'SE00': value = 0; goto sound_effect;
    case 'SE01': value = 1; goto sound_effect;
    case 'SE02': value = 2; goto sound_effect;
    case 'SE03': value = 3; goto sound_effect;
    case 'SE04': value = 4; goto sound_effect;
    case 'SE05': value = 5; goto sound_effect;
    case 'SE06': value = 6; goto sound_effect;
    case 'SE07': value = 7; goto sound_effect;
    case 'SE08': value = 8; goto sound_effect;
    case 'SE09': value = 9; goto sound_effect;
    case 'SE10': value = 10; goto sound_effect;
    case 'SE11': value = 11; goto sound_effect;
    case 'SE12': value = 12; goto sound_effect;
    case 'SE13': value = 13; goto sound_effect;
    case 'SE14': value = 14; goto sound_effect;
    case 'SE15': value = 15; goto sound_effect;
    case 'SE16': value = 16; goto sound_effect;
    case 'SE17': value = 17; goto sound_effect;
    case 'SE18': value = 18; goto sound_effect;
    case 'SE19': value = 19; goto sound_effect;
    case 'SE20': value = 20; goto sound_effect;
    case 'UH00': value = 0; goto unk_d78;
    case 'UH01': value = 1; goto unk_d78;
    case 'UH02': value = 2; goto unk_d78;
    case 'UH03': value = 3; goto unk_d78;
    case 'UH04': value = 4; goto unk_d78;
    case 'UDHL': value = -1; goto unk_d78;
    default: return 0;
    }
sound_effect:
    mSoundEffect = value;
    return 0;
unk_d78:
    mUnkD78 = value;
    return 0;
}
