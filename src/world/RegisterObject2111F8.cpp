// Registers a world object: unless it is being destroyed (state 4), its id (when not null) goes into
// the id multimap after the run of equal keys (a node from the map's free list, linked before that
// position; the bucket starts that pointed at the position move to the new node), and when it is still
// not being destroyed its slot is appended to the list of live slots. Returns false for state 4. The
// map is the one of world/GuidHandleMap.h, seen from its base. Names are guesses.
// Status M: equiv EQUAL (100 %). The original keeps the two halves of the id compares apart (no ccmp,
// the high half loaded only after the low one matched) and lays out the search loops differently.
#include "world/GuidHandleMap.h"

struct ObjInfo2111F8 {
    u8 mUnk00[0x10];
    GuidKey mKey;  // 0x10
};

struct Obj2111F8 {
    u8 mUnk00[0x10];
    ObjInfo2111F8* mInfo;  // 0x10
    u32 mId;               // 0x18
    u8 mFlags;             // 0x1C, bits 0..2: the state (4 = being destroyed)
};

struct PoolNode2111F8 {
    PoolNode2111F8* mNextFree;  // 0x00
    GuidHandleNode mNode;       // 0x08
};

struct Slot2111F8 {
    Obj2111F8* mObject;  // 0x00
    u32 mPrev;           // 0x08, 0x1FFFF: none
    u32 mNext;           // 0x0C
};

struct NodeList2111F8 {
    PoolNode2111F8* mFree;   // 0x00
    GuidHandleNode* mFirst;  // 0x08
    GuidHandleNode* mEnd;    // 0x10
    u8 mUnk18[0x10];
    s32 mCount;              // 0x28
};

struct World2111F8 {
    u8 mUnk000000[0x90018];
    NodeList2111F8 mNodes;          // 0x90018
    u8 mUnk090048[0x4B0048 - 0x90048];
    s32 mBucketCount;               // 0x4B0048
    u8 mUnk4B004C[4];
    GuidHandleNode* mBuckets[1];    // 0x4B0050
    u8 mUnk4B0058[0x570128 - 0x4B0058];
    Slot2111F8 mSlots[1];           // 0x570128, indexed by id & 0x1FFFF
    u8 mUnk570138[0x6F0128 - 0x570138];
    u32 mLiveTail;                  // 0x6F0128
    s32 mLiveCount;                 // 0x6F012C
};

static_assert(__builtin_offsetof(World2111F8, mBucketCount) == 0x4B0048);
static_assert(__builtin_offsetof(World2111F8, mSlots) == 0x570128);
static_assert(__builtin_offsetof(World2111F8, mLiveTail) == 0x6F0128);

bool RegisterObject2111F8(World2111F8* w, Obj2111F8* o);  // 0x71002111F8

// 0x71002111F8
bool RegisterObject2111F8(World2111F8* w, Obj2111F8* o) {
    u32 state = o->mFlags & 7;
    if (state != 4) {
        ObjInfo2111F8* info = o->mInfo;
        u32 id = o->mId;
        const GuidKey* key = &info->mKey;
        if (key->lo != kNullGuid.lo || key->hi != kNullGuid.hi) {
            u64 lo = key->lo;
            u64 hi = key->hi;
            NodeList2111F8* list = &w->mNodes;
            GuidHandleNode** buckets = w->mBuckets;
            u64 n = (s64)w->mBucketCount - 1;
            u64 b = (u64)(s64)(s32)lo % n;
            GuidHandleNode* it = buckets[b];
            GuidHandleNode* end = buckets[++b];
            while (it != end && !(it->mKey.lo == lo && it->mKey.hi == hi))
                it = it->mNext;
            while (it != end && it->mKey.lo == lo && it->mKey.hi == hi)
                it = it->mNext;
            GuidHandleNode* pos = it;
            PoolNode2111F8* e = list->mFree;
            list->mFree = e->mNextFree;
            e->mNextFree = nullptr;
            GuidHandleNode* node = &e->mNode;
            node->mNext = pos;
            node->mKey.lo = lo;
            node->mKey.hi = hi;
            node->mHandle = id;
            node->mPrev = pos->mPrev;
            if (list->mFirst == pos)
                list->mFirst = node;
            node->mPrev->mNext = node;
            node->mNext->mPrev = node;
            list->mCount++;
            do {
                --b;
                if (buckets[b] != pos)
                    break;
                buckets[b] = node;
            } while (b != 0);
        }
        if ((o->mFlags & 7) != 4) {
            Slot2111F8* slots = w->mSlots;
            u32 tail = w->mLiveTail;
            if (tail != 0x1FFFF)
                slots[tail].mNext = o->mId & 0x1FFFF;
            w->mLiveTail = o->mId & 0x1FFFF;
            Slot2111F8& sl = slots[o->mId & 0x1FFFF];
            sl.mObject = o;
            sl.mPrev = tail;
            sl.mNext = 0x1FFFF;
            w->mLiveCount++;
        }
    }
    return state != 4;
}
