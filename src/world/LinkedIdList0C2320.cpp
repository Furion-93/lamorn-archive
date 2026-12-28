// The movers of the listed components' entities, collected once for all who ask: after that the list keeps the
// result, an empty one when there is no mover. Names are guesses.
// Status M: the key searches (values walked in parallel, see ResolveDF31EC16.cpp) and the loop rotation.
#include "game/PlayerAim.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "world/ComponentTable.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity);  // 0x71005659DC

extern u8 vt_MoverSet[] __asm__("g_71017C79A8");       // 0x71017C79A8
extern u8 vt_EmptyMoverSet[] __asm__("g_71017C7968");  // 0x71017C7968
extern u8 vt_MoverSetOwner[] __asm__("g_71017C7938");  // 0x71017C7938, deletes the object

struct MoverSet {
    void* mVtable;
    HeapArray<u32> mMovers;  // 0x08, handles
};
struct EmptyMoverSet {
    void* mVtable;
};
struct MoverSetOwner {
    void* mVtable;
    s32 mRefCount;  // 0x08
    void* mObject;  // 0x10
};

// takes over the object
void ResetTo(TSharedPtr<void>* ptr, void* object) __asm__("Fn_71000C33F4");  // 0x71000C33F4

struct MoverList {
    void Build(EntityWorld* world) __asm__("_ZN12LinkedIdList5BuildEP11World0C2320");  // 0x71000C2320

    TSharedPtr<void> mResult;  // 0x00
    s32 mCount;                // 0x10
    u32* mHandles;             // 0x18, of the components
};

// the component of the character's physics goes first
[[gnu::always_inline]] static inline u32 FindMover(const EntityInfo* entity) {
    u32 mover = FindSibling(entity, kMoverClass2);
    return mover != kNoTarget ? mover : FindSiblingOfClass(entity, kMoverClass);
}

[[gnu::always_inline]] static inline void Reserve(HeapArray<u32>* array, s32 capacity) {
    if ((u32)array->mCapacity >= (u32)capacity)
        return;
    u32* data = (u32*)AllocTagged((s64)capacity * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");
    u32* old = array->mData;
    if (s64 count = array->mCount) {
        u32* to = data;
        for (s64 left = count * sizeof(u32); left != 0; left -= sizeof(u32))
            *to++ = *old++;
        old = array->mData;
    }
    HeapFree(old);
    array->mData = data;
    array->mCapacity = capacity;
}

// 0x71000C2320
void MoverList::Build(EntityWorld* world) {
    if (mResult.mPtr)
        return;
    HeapArray<u32> movers = {0, 0, nullptr};
    if (s64 count = mCount) {
        for (u32 *it = mHandles, *end = it + count; it != end; ++it) {
            const EntityInfo* entity = FindEntityOf(world, *it);
            if (!entity)
                continue;
            u32 mover = FindMover(entity);
            if (mover == kNoTarget)
                continue;
            Reserve(&movers, mCount);
            if (movers.mCount >= movers.mCapacity)
                ReserveU32HeapArray(&movers, movers.mCapacity == 0 ? 4 : movers.mCapacity * 2);
            movers.mData[movers.mCount++] = mover;
        }
    }
    if (movers.mCount == 0) {
        auto* empty = (EmptyMoverSet*)operator new(sizeof(EmptyMoverSet), "NA(0)", nullptr);
        empty->mVtable = vt_EmptyMoverSet;
        ResetTo(&mResult, empty);
    } else {
        auto* set = (MoverSet*)operator new(sizeof(MoverSet), "NA(0)", nullptr);
        set->mVtable = vt_MoverSet;
        set->mMovers = movers;
        movers = {0, 0, nullptr};
        if (mResult.mPtr != set) {
            if (__atomic_sub_fetch(&mResult.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mResult.mOwner->Destroy();
            mResult.mPtr = set;
            auto* owner = (MoverSetOwner*)operator new(sizeof(MoverSetOwner), "NA(0)", nullptr);
            owner->mObject = set;
            owner->mRefCount = 1;
            owner->mVtable = vt_MoverSetOwner;
            mResult.mOwner = (RefCounted*)owner;
        }
    }
    HeapFree(movers.mData);
}
