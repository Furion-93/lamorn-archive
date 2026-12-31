// Registers a world object: unless it is being destroyed (state 4), its id (when not null) goes into
// the id multimap after the run of equal keys (a node from the map's free list, linked before that
// position; the bucket starts that pointed at the position move to the new node), and when it is still
// not being destroyed its slot is appended to the list of live slots. Returns false for state 4. The
// map is the one of world/GuidHandleMap.h, seen from its base. Names are guesses.
// Status M: equiv EQUAL (100 %). The original keeps the two halves of the id compares apart (no ccmp,
// the high half loaded only after the low one matched) and lays out the search loops differently.
#include "game/EntityWorld.h"
#include "world/GuidHandleMap.h"

struct ObjInfo {
    u8 mUnk00[0x10];
    GuidKey mKey;  // 0x10
};

// EntityWorld::mObjectTable, see also world/ComponentTable.h
struct LiveTable : GuidHandleMap {
    u8 mUnk4F0070[0x570128 - 0x4F0070];
    EntityEntry mSlots[1];        // 0x570128, indexed by handle & 0x1FFFF
    u8 mUnk570138[0x6F0128 - 0x570138];
    u32 mLiveTail;                // 0x6F0128
    s32 mLiveCount;               // 0x6F012C
};

static_assert(__builtin_offsetof(LiveTable, mSlots) == 0x570128);
static_assert(__builtin_offsetof(LiveTable, mLiveTail) == 0x6F0128);

bool RegisterObject(LiveTable* w, EntityBase* o)
    __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");  // 0x71002111F8

// 0x71002111F8
bool RegisterObject(LiveTable* w, EntityBase* o) {
    u32 life = o->mFlags & kLifeMask;
    if (life != kIsGone) {
        ObjInfo* info = (ObjInfo*)o->mDef;
        u32 id = o->mHandle;
        const GuidKey* key = &info->mKey;
        if (key->lo != kNullGuid.lo || key->hi != kNullGuid.hi) {
            u64 lo = key->lo;
            u64 hi = key->hi;
            u64 b = w->BucketOf((s32)lo);
            GuidHandleNode* it = w->mBuckets[b];
            GuidHandleNode* end = w->mBuckets[b + 1];
            while (it != end && !(it->mKey.lo == lo && it->mKey.hi == hi))
                it = it->mNext;
            while (it != end && it->mKey.lo == lo && it->mKey.hi == hi)
                it = it->mNext;
            GuidHandleNode* pos = it;
            GuidHandleNode* node = w->BucketSlots::Take();
            node->mNext = pos;
            node->mKey.lo = lo;
            node->mKey.hi = hi;
            node->mHandle = id;
            w->LinkBefore(node, pos);
            w->MoveStarts(b, pos, node);
        }
        if (!IsGone(o)) {
            EntityEntry* slots = w->mSlots;
            u32 tail = w->mLiveTail;
            if (tail != EntityEntry::kNone)
                slots[tail].mNext = SlotOf(o->mHandle);
            w->mLiveTail = SlotOf(o->mHandle);
            EntityEntry& sl = slots[SlotOf(o->mHandle)];
            sl.mEntity = o;
            sl.mPrev = tail;
            sl.mNext = EntityEntry::kNone;
            w->mLiveCount++;
        }
    }
    return life != kIsGone;
}
