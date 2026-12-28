// build-flags: -fno-builtin
// Finds the clip of a character that fits what is asked for: copies the values into a query, lets the owner's
// delegate rewrite it (when one is set, as in QueryDistance438340), then finds the table `id` among the sorted ones of
// the character (64-byte entries) and asks it with the rewritten values. Returns 0xFFFFFFFF00000000 (clip -1) when the
// id is -1 or there is no such table. Names are guesses.
#include "ui/CharacterPose.h"

struct QueryEntry {
    u32 mValue;  // 0x00
    u32 mType;   // 0x04
};

struct QueryPath {
    s32 mCount;              // 0x00
    QueryEntry mEntries[8];  // 0x04
};

struct Query {
    u32 mId;          // 0x00
    QueryPath mPath;  // 0x04
};

struct QueryEntries {
    QueryEntry mEntries[8];
};

// The copy the rewrite lands in (an optional query).
struct QueryCopy {
    u32 mId;                // 0x00
    s32 mCount;             // 0x04
    QueryEntries mEntries;  // 0x08
    bool mValid;            // 0x48
};

struct ClipTable {
    s32 mId;                        // 0x00
    u8 _04[0x40 - 0x04];
};

struct SortedTables {
    s32 mCount;        // 0x00
    ClipTable* mData;  // 0x08
};

struct QueryTarget;
struct Owner {
    u8 _00[8];
    AnimatedCharacter* mCharacter;                                   // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget* mTarget;                                            // 0x748
    Query (QueryTarget::*mRewrite)(void* self, const Query* query);  // 0x750
    void* mExtra;                                                    // 0x760
};

u64 Fn_7100216E2C(ClipTable* self, QueryPath* path, u64 a2, f32 f0) __asm__("Fn_7100216E2C");  // 0x7100216E2C

u64 FindPath(Owner** owner, void* self, u32 id, const QueryPath* path, f32 weight)
    __asm__("Fn_71001C5AEC");  // 0x71001C5AEC

// M: equiv REAL-EQUAL on tools/synth/FindPath1C5AEC.py (12 states, Fn_7100216E2C native, 100 % covered);
// 115 diffs: the rewrite call comes before the empty-delegate copy and the final entry copy is grouped
// differently.
// 0x71001C5AEC
u64 FindPath(Owner** ownerRef, void* self, u32 id, const QueryPath* path, f32 weight) {
    Query out;
    Query query;
    query.mId = id;
    query.mPath.mCount = path->mCount;
    {
        s64 n = path->mCount;
        QueryEntry* dst = query.mPath.mEntries;
        const QueryEntry* src = path->mEntries;
#pragma nounroll
        for (; n != 0; n--) {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    }
    if (query.mId == 0xFFFFFFFF) return 0xFFFFFFFF00000000;
    QueryCopy copy;
    Owner* owner = *ownerRef;
    if (owner->mTarget != nullptr || owner->mRewrite != nullptr || owner->mExtra != nullptr) {
        QueryTarget* target = owner->mTarget;
        out = (target->*owner->mRewrite)(self, &query);
        copy.mId = out.mId;
        copy.mCount = out.mPath.mCount;
        s64 n = out.mPath.mCount;
        QueryEntry* dst = copy.mEntries.mEntries;
        const QueryEntry* src = out.mPath.mEntries;
#pragma nounroll
        for (; n != 0; n--) {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    } else {
        copy.mId = query.mId;
        copy.mCount = query.mPath.mCount;
        s64 n = query.mPath.mCount;
        QueryEntry* dst = copy.mEntries.mEntries;
        const QueryEntry* src = query.mPath.mEntries;
#pragma nounroll
        for (; n != 0; n--) {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    }
    copy.mValid = true;
    out.mId = id;
    out.mPath.mCount = 8;
    *(QueryEntries*)out.mPath.mEntries = copy.mEntries;
    AnimatedCharacter* character = (*ownerRef)->mCharacter;
    SortedTables* table = (SortedTables*)character->GetAnimations()->mTables;
    if (!table) return 0xFFFFFFFF00000000;
    ClipTable* first = table->mData;
    ClipTable* end = first + table->mCount;
    for (s64 n = table->mCount; n > 0;) {
        s64 half = n >> 1;
        ClipTable* mid = first + half;
        if (mid->mId < (s32)id) {
            first = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    if (first == end || (s32)id < first->mId) return 0xFFFFFFFF00000000;
    return Fn_7100216E2C(first, &out.mPath, 0xFFFFFFFF, weight);
}
