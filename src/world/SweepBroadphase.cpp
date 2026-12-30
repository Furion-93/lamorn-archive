// The queries of the sort-and-sweep broadphase (world/SweepBroadphase.h): what starts or ends within the box along x or
// spans it is chained through mNext, then what misses in y or z is dropped.
#include "math/Box.h"
#include "world/SweepBroadphase.h"

namespace {

struct SweepChain {
    u32 tail;
    u32 head;
};

inline bool IsLive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return false;
    return FindAliveEntity(world, handle) != nullptr;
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
void SweepBroadphase::Query(EntityWorld* world, SweepResult* out, const SweepQueryOwner* owner,
                            const Box* box) {
    if (mByMinCount == 0)
        return;
    f32 qMin = box->mMin.x;
    (void)owner;
    s32 last = mByMinCount - 1;
    auto minKey = [this](u32 i) { return mEntries[i].mMin.x; };
    auto maxKey = [this](u32 i) { return mEntries[i].mMax.x; };
    u32 minLo = 0, minHi = 0;
    if (last >= 1) {
        minLo = LastBelow(mByMin, last, qMin, minKey);
        minHi = FirstAbove(mByMin, last, box->mMax.x, minKey);
    }
    u32 maxCount = mByMaxCount;
    s32 lastMax = maxCount - 1;
    u32 maxLo = 0, maxHi = 0;
    if (lastMax > 0) {
        maxLo = LastBelow(mByMax, lastMax, qMin, maxKey);
        maxHi = FirstAbove(mByMax, lastMax, box->mMax.x, maxKey);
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
            if (IsLive(world, mEntries[idx].mHandle) && box->mMax.x < mEntries[idx].mMax.x)
                Push(chain, mEntries, idx);
        }
    } else {
        for (u32 i = maxHi; i < maxCount; i++) {
            u32 idx = mByMax[i];
            if (IsLive(world, mEntries[idx].mHandle) && mEntries[idx].mMin.x < box->mMin.x)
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
        if (box->mMax.y < e.mMin.y || e.mMax.y < box->mMin.y || box->mMax.z < e.mMin.z ||
            e.mMax.z < box->mMin.z) {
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
u32 SweepBroadphase::QueryChain(EntityWorld* world, const SweepQueryOwner* owner, const Box* box) {
    if (mByMinCount == 0)
        return kSweepNone;
    f32 qMin = box->mMin.x;
    s32 last = mByMinCount - 1;
    auto minKey = [this](u32 i) { return mEntries[i].mMin.x; };
    auto maxKey = [this](u32 i) { return mEntries[i].mMax.x; };
    u32 minLo = 0, minHi = 0;
    if (last > 0) {
        minLo = LastBelow(mByMin, last, qMin, minKey);
        minHi = FirstAbove(mByMin, last, box->mMax.x, minKey);
    }
    u32 maxCount = mByMaxCount;
    s32 lastMax = maxCount - 1;
    u32 maxLo = 0, maxHi = 0;
    if (lastMax > 0) {
        maxLo = LastBelow(mByMax, lastMax, qMin, maxKey);
        maxHi = FirstAbove(mByMax, lastMax, box->mMax.x, maxKey);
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
            if (IsLive(world, mEntries[idx].mHandle) && box->mMax.x < mEntries[idx].mMax.x)
                Push(chain, mEntries, idx);
        }
    } else {
        for (u32 i = maxHi; i < maxCount; i++) {
            u32 idx = mByMax[i];
            if (IsLive(world, mEntries[idx].mHandle) && mEntries[idx].mMin.x < box->mMin.x)
                Push(chain, mEntries, idx);
        }
    }

    if (chain.head == kSweepNone)
        return kSweepNone;
    u32* link = &chain.head;
    u32 idx = chain.head;
    do {
        SweepEntry& e = mEntries[idx];
        if (box->mMax.y < e.mMin.y || e.mMax.y < box->mMin.y || box->mMax.z < e.mMin.z ||
            e.mMax.z < box->mMin.z) {
            *link = e.mNext;
            e.mNext = kSweepNone;
        } else {
            link = &e.mNext;
        }
        idx = *link;
    } while (idx != kSweepNone);
    return chain.head;
}
