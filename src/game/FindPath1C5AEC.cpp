// build-flags: -fno-builtin
// Looks up the component of `id` along a query path: copies the path into a query, lets the owner's
// delegate rewrite it (when one is set, as in QueryDistance438340), then finds the entry for `id` in the
// world's sorted component table (64-byte entries) and asks it with the rewritten path. Returns
// 0xFFFFFFFF00000000 when the id is -1 or no entry has it. Names are guesses.
#include "types.h"

struct QueryEntry1C5AEC {
    u32 mValue;  // 0x00
    u32 mType;   // 0x04
};

struct QueryPath1C5AEC {
    s32 mCount;                     // 0x00
    QueryEntry1C5AEC mEntries[8];   // 0x04
};

struct Query1C5AEC {
    u32 mId;                        // 0x00
    QueryPath1C5AEC mPath;          // 0x04
};

struct QueryEntries1C5AEC {
    QueryEntry1C5AEC mEntries[8];
};

// The copy the rewrite lands in (an optional query).
struct QueryCopy1C5AEC {
    u32 mId;                        // 0x00
    s32 mCount;                     // 0x04
    QueryEntries1C5AEC mEntries;    // 0x08
    bool mValid;                    // 0x48
};

struct Component1C5AEC {
    s32 mId;                        // 0x00
    u8 _04[0x40 - 0x04];
};

struct ComponentTable1C5AEC {
    s32 mCount;                     // 0x00
    Component1C5AEC* mData;         // 0x08
};

struct World1C5AEC {
    u8 _00[0x14];
    u16 mTablesOffset;              // 0x14: from the world to its component tables (+0x60 for this one)
};

struct QueryTarget1C5AEC;
struct Owner1C5AEC {
    u8 _00[8];
    World1C5AEC* mWorld;            // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget1C5AEC* mTarget;     // 0x748
    Query1C5AEC (QueryTarget1C5AEC::*mRewrite)(void* self, const Query1C5AEC* query);  // 0x750
    void* mExtra;                   // 0x760
};

u64 Fn_7100216E2C(Component1C5AEC* self, QueryPath1C5AEC* path, u64 a2, f32 f0) __asm__("Fn_7100216E2C");  // 0x7100216E2C

u64 FindPath1C5AEC(Owner1C5AEC** owner, void* self, u32 id, const QueryPath1C5AEC* path, f32 weight) __asm__("Fn_71001C5AEC");  // 0x71001C5AEC

// M: equiv REAL-EQUAL on tools/synth/FindPath1C5AEC.py (12 states, Fn_7100216E2C native, 100 % covered);
// 115 diffs: the rewrite call comes before the empty-delegate copy and the final entry copy is grouped
// differently.
// 0x71001C5AEC
u64 FindPath1C5AEC(Owner1C5AEC** ownerRef, void* self, u32 id, const QueryPath1C5AEC* path, f32 weight) {
    Query1C5AEC out;
    Query1C5AEC query;
    query.mId = id;
    query.mPath.mCount = path->mCount;
    {
        s64 n = path->mCount;
        QueryEntry1C5AEC* dst = query.mPath.mEntries;
        const QueryEntry1C5AEC* src = path->mEntries;
#pragma nounroll
        for (; n != 0; n--) {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    }
    if (query.mId == 0xFFFFFFFF) return 0xFFFFFFFF00000000;
    QueryCopy1C5AEC copy;
    Owner1C5AEC* owner = *ownerRef;
    if (owner->mTarget != nullptr || owner->mRewrite != nullptr || owner->mExtra != nullptr) {
        QueryTarget1C5AEC* target = owner->mTarget;
        out = (target->*owner->mRewrite)(self, &query);
        copy.mId = out.mId;
        copy.mCount = out.mPath.mCount;
        s64 n = out.mPath.mCount;
        QueryEntry1C5AEC* dst = copy.mEntries.mEntries;
        const QueryEntry1C5AEC* src = out.mPath.mEntries;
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
        QueryEntry1C5AEC* dst = copy.mEntries.mEntries;
        const QueryEntry1C5AEC* src = query.mPath.mEntries;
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
    *(QueryEntries1C5AEC*)out.mPath.mEntries = copy.mEntries;
    World1C5AEC* world = (*ownerRef)->mWorld;
    ComponentTable1C5AEC* table = *(ComponentTable1C5AEC**)((u8*)world + world->mTablesOffset + 0x60);
    if (!table) return 0xFFFFFFFF00000000;
    Component1C5AEC* first = table->mData;
    Component1C5AEC* end = first + table->mCount;
    for (s64 n = table->mCount; n > 0;) {
        s64 half = n >> 1;
        Component1C5AEC* mid = first + half;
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
