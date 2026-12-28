// build-flags: -fno-builtin
// Looks up the component of `id` along a query path: copies the path into a query, lets the owner's
// delegate rewrite it (when one is set, as in QueryDistance438340), then finds the entry for `id` in the
// world's sorted component table (64-byte entries) and asks it with the rewritten path. Returns
// 0xFFFFFFFF00000000 when the id is -1 or no entry has it. Names are guesses.
#include "types.h"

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

struct Component1C5AEC {
    s32 mId;                        // 0x00
    u8 _04[0x40 - 0x04];
};

struct ComponentTable {
    s32 mCount;                     // 0x00
    Component1C5AEC* mData;         // 0x08
};

struct World {
    u8 _00[0x14];
    u16 mTablesOffset;              // 0x14: from the world to its component tables (+0x60 for this one)
};

struct QueryTarget;
struct Owner {
    u8 _00[8];
    World* mWorld;            // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget* mTarget;     // 0x748
    Query (QueryTarget::*mRewrite)(void* self, const Query* query);  // 0x750
    void* mExtra;                   // 0x760
};

u64 Fn_7100216E2C(Component1C5AEC* self, QueryPath* path, u64 a2, f32 f0) __asm__("Fn_7100216E2C");  // 0x7100216E2C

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
    World* world = (*ownerRef)->mWorld;
    ComponentTable* table = *(ComponentTable**)((u8*)world + world->mTablesOffset + 0x60);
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
