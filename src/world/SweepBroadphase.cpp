// Sort-and-sweep broadphase: boxes sorted by min x and by max x, queried with an AABB. Matching live
// objects are chained through a per-entry next index (0x1FFFF ends the chain). Names are guesses.
#include "world/ObjectTable.h"

static constexpr u32 kSweepNone = 0x1FFFF;

struct SweepEntry {
    u32 mHandle;   // 0x00, object handle
    f32 mMin[3];   // 0x04
    f32 mMax[3];   // 0x10
    u8 unk1C[0x34 - 0x1C];
    u32 mNext;     // 0x34
};
static_assert(sizeof(SweepEntry) == 0x38);

struct SweepAabb {
    f32 mMin[3];
    f32 mMax[3];
};

struct SweepResult {
    s32 mCount;
    u32 mHandles[0x80];
};

struct SweepQueryOwner {
    u8 unk00[0x18];
    u32 mHandle;  // 0x18
};

struct SweepBroadphase {
    u32 unk00;
    SweepEntry mEntries[0x1000];  // 0x4
    u32 mByMin[0x1000];           // 0x38004, entry indices sorted by min x
    s32 mByMinCount;              // 0x3C004
    u8 unk3C008[0x44010 - 0x3C008];
    u32 mByMax[0x1000];           // 0x44010, entry indices sorted by max x
    u32 mByMaxCount;              // 0x48010
    u8 unk48014[0x5001C - 0x48014];
    u32 mOwnHandleBase;           // 0x5001C

    void Query(ObjectTable* world, SweepResult* out, const SweepQueryOwner* owner, const SweepAabb* box);  // 0x710002C9C0
    u32 QueryChain(ObjectTable* world, const SweepQueryOwner* owner, const SweepAabb* box);  // 0x71006969C8
};

namespace {

struct SweepChain {
    u32 tail;
    u32 head;
};

inline bool IsLive(ObjectTable* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return false;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    return obj && obj->mId == handle && (obj->mFlags & 6) == 2;
}

inline void Push(SweepChain& chain, SweepEntry* entries, u32 idx) {
    u32* next = &entries[idx].mNext;
    if (chain.head == kSweepNone) {
        *next = kSweepNone;
        chain.head = idx;
        chain.tail = idx;
    } else {
        if (*next != kSweepNone || chain.tail == idx)
            return;
        *next = chain.head;
        chain.head = idx;
    }
}

// last index whose key is below x (0 if none)
template <class Key>
inline u32 LastBelow(const u32* order, s32 hi, f32 x, Key key) {
    s32 lo = 0;
    do {
        s32 mid = (lo + hi + 1) / 2;
        if (x <= key(order[mid]))
            hi = mid - 1;
        else
            lo = mid;
    } while (lo < hi);
    return lo;
}

// first index whose key is above x
template <class Key>
inline u32 FirstAbove(const u32* order, s32 hi, f32 x, Key key) {
    s32 lo = 0;
    do {
        s32 mid = (lo + hi) / 2;
        if (key(order[mid]) <= x)
            lo = mid + 1;
        else
            hi = mid;
    } while (lo < hi);
    return lo;
}

}  // namespace

// 0x710002C9C0
void SweepBroadphase::Query(ObjectTable* world, SweepResult* out, const SweepQueryOwner* owner,
                            const SweepAabb* box) {
    if (mByMinCount == 0)
        return;
    f32 qMin = box->mMin[0];
    (void)owner;
    s32 last = mByMinCount - 1;
    auto minKey = [this](u32 i) { return mEntries[i].mMin[0]; };
    auto maxKey = [this](u32 i) { return mEntries[i].mMax[0]; };
    u32 minLo = 0, minHi = 0;
    if (last >= 1) {
        minLo = LastBelow(mByMin, last, qMin, minKey);
        minHi = FirstAbove(mByMin, last, box->mMax[0], minKey);
    }
    u32 maxCount = mByMaxCount;
    s32 lastMax = maxCount - 1;
    u32 maxLo = 0, maxHi = 0;
    if (lastMax > 0) {
        maxLo = LastBelow(mByMax, lastMax, qMin, maxKey);
        maxHi = FirstAbove(mByMax, lastMax, box->mMax[0], maxKey);
    }

    SweepChain chain = {kSweepNone, kSweepNone};
    for (u32 i = minLo; i <= minHi; i++) {
        u32 idx = mByMin[i];
        if (IsLive(world, mEntries[idx].mHandle))
            Push(chain, mEntries, idx);
    }
    for (u32 i = maxLo; i <= maxHi; i++) {
        u32 idx = mByMax[i];
        if (IsLive(world, mEntries[idx].mHandle))
            Push(chain, mEntries, idx);
    }
    // boxes that span the whole query range in x: scan the shorter side
    if (minLo < maxCount - maxHi) {
        for (u32 i = 0; i < minLo; i++) {
            u32 idx = mByMin[i];
            if (IsLive(world, mEntries[idx].mHandle) && box->mMax[0] < mEntries[idx].mMax[0])
                Push(chain, mEntries, idx);
        }
    } else {
        for (u32 i = maxHi; i < maxCount; i++) {
            u32 idx = mByMax[i];
            if (IsLive(world, mEntries[idx].mHandle) && mEntries[idx].mMin[0] < box->mMin[0])
                Push(chain, mEntries, idx);
        }
    }

    if (chain.head == kSweepNone)
        return;
    // drop the ones that miss in y or z
    u32* link = &chain.head;
    u32 idx = chain.head;
    do {
        SweepEntry& e = mEntries[idx];
        if (box->mMax[1] < e.mMin[1] || e.mMax[1] < box->mMin[1] || box->mMax[2] < e.mMin[2] ||
            e.mMax[2] < box->mMin[2]) {
            *link = e.mNext;
            e.mNext = kSweepNone;
        } else {
            link = &e.mNext;
        }
        idx = *link;
    } while (idx != kSweepNone);
    while (chain.head != kSweepNone) {
        if (out->mCount < 0x80)
            out->mHandles[out->mCount++] = mEntries[chain.head].mHandle;
        SweepEntry& e = mEntries[chain.head];
        chain.head = e.mNext;
        e.mNext = kSweepNone;
    }
}

// Same query, returns the chain head (entries linked through mNext) instead of copying handles.
// The original has the whole body twice (owner outside / inside its own handle block); both copies
// do the same.
// 0x71006969C8
u32 SweepBroadphase::QueryChain(ObjectTable* world, const SweepQueryOwner* owner, const SweepAabb* box) {
    if (mByMinCount == 0)
        return kSweepNone;
    f32 qMin = box->mMin[0];
    s32 last = mByMinCount - 1;
    auto minKey = [this](u32 i) { return mEntries[i].mMin[0]; };
    auto maxKey = [this](u32 i) { return mEntries[i].mMax[0]; };
    u32 minLo = 0, minHi = 0;
    if (last > 0) {
        minLo = LastBelow(mByMin, last, qMin, minKey);
        minHi = FirstAbove(mByMin, last, box->mMax[0], minKey);
    }
    u32 maxCount = mByMaxCount;
    s32 lastMax = maxCount - 1;
    u32 maxLo = 0, maxHi = 0;
    if (lastMax > 0) {
        maxLo = LastBelow(mByMax, lastMax, qMin, maxKey);
        maxHi = FirstAbove(mByMax, lastMax, box->mMax[0], maxKey);
    }

    SweepChain chain = {kSweepNone, kSweepNone};
    for (u32 i = minLo; i <= minHi; i++) {
        u32 idx = mByMin[i];
        if (IsLive(world, mEntries[idx].mHandle))
            Push(chain, mEntries, idx);
    }
    for (u32 i = maxLo; i <= maxHi; i++) {
        u32 idx = mByMax[i];
        if (IsLive(world, mEntries[idx].mHandle))
            Push(chain, mEntries, idx);
    }
    if (minLo < maxCount - maxHi) {
        for (u32 i = 0; i < minLo; i++) {
            u32 idx = mByMin[i];
            if (IsLive(world, mEntries[idx].mHandle) && box->mMax[0] < mEntries[idx].mMax[0])
                Push(chain, mEntries, idx);
        }
    } else {
        for (u32 i = maxHi; i < maxCount; i++) {
            u32 idx = mByMax[i];
            if (IsLive(world, mEntries[idx].mHandle) && mEntries[idx].mMin[0] < box->mMin[0])
                Push(chain, mEntries, idx);
        }
    }

    if (chain.head == kSweepNone)
        return kSweepNone;
    u32* link = &chain.head;
    u32 idx = chain.head;
    do {
        SweepEntry& e = mEntries[idx];
        if (box->mMax[1] < e.mMin[1] || e.mMax[1] < box->mMin[1] || box->mMax[2] < e.mMin[2] ||
            e.mMax[2] < box->mMin[2]) {
            *link = e.mNext;
            e.mNext = kSweepNone;
        } else {
            link = &e.mNext;
        }
        idx = *link;
    } while (idx != kSweepNone);
    return chain.head;
}
