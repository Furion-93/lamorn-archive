#pragma once
// Parts that many components are made of, as the functions that create components (in src/game/components) set them up:
// the layout, the values at the start and what the destructors do. Names are guesses.
#include "game/Component.h"
#include "game/EntityHandle.h"
#include "math/Box.h"
#include "math/Types.h"
#include "util/InlineBuffer.h"
#include "util/NameHash.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

extern "C" NOCAPTURE void* memcpy(void* to, const void* from, size_t size);
extern "C" NOCAPTURE void* memset(void* to, int value, size_t size);

// an array whose first elements are kept inside; Size: of all of them, in bytes
template <u32 Size, u32 Align = 4>
struct ComponentInlineArray {
    s32 mCount = 0;
    alignas(Align) u8 mInline[Size];
    PodArray mHeap;
    void* mItems = mInline;
};

// the same with the type of the elements
template <typename T, s32 N>
struct ComponentInlineItems {
    s32 mCount = 0;
    alignas(T) u8 mInline[N * sizeof(T)];
    PodArray mHeap;
    T* mItems = (T*)mInline;
};

// with elements that are destroyed
template <typename T, s32 N>
struct ComponentInlineObjects {
    ComponentFixedArray<T, N> mInline{0};
    DestroyArray<T> mHeap;
    T* mItems = mInline.mItems;
};

// such an array behind a number and a flag that belong to it
template <typename Array>
struct ComponentTrackedArray {
    s32 mCount = 0;
    bool mUnk04 = false;
    Array mArray;  // 0x08
};

// a flag and the one after it, where the first one is nearly never set
[[gnu::always_inline]] inline bool ComponentRareBoth(const bool* first) {  // hot 100000
    if (first[0])
        return first[1];  // cold
    return false;
}

// a value of the level that is nearly never set, else `none`
template <typename T>
[[gnu::always_inline]] inline T ComponentRareValue(const bool* has, const T* value, T none) {  // hot 100000
    T v = none;
    if (*has)
        v = *value;  // cold
    return v;
}

// a reference to an entry of an enum asset
struct ComponentEnumRef {
    static constexpr u32 kNone = kNoNameHash;

    u32 mId = kNone;
    u32 mAsset[4] = {0, 0, 0, 0};  // a guid
};

extern const ComponentEnumRef kComponentNoEnum __asm__("g_71013CB294");  // 0x71013CB294, the empty reference

// a position in the world with a rotation
struct ComponentTransform {
    [[gnu::always_inline]] ComponentTransform();

    f32 mRows[3][4];
};
extern const ComponentTransform kIdentityTransform __asm__("g_71013C0168");  // 0x71013C0168
[[gnu::always_inline]] inline ComponentTransform::ComponentTransform() {
    memcpy(this, &kIdentityTransform, sizeof(ComponentTransform));
}

extern const Vec3 kComponentUnitScale __asm__("g_71013BFAC4");  // 0x71013BFAC4, 1 1 1


// a rotation as a quaternion, no rotation at the start
struct ComponentRotation {
    [[gnu::always_inline]] ComponentRotation();

    f32 w, x, y, z;
};
extern const ComponentRotation kComponentNoRotation __asm__("g_71013CE3CC");  // 0x71013CE3CC
[[gnu::always_inline]] inline ComponentRotation::ComponentRotation() {
    memcpy(this, &kComponentNoRotation, sizeof(ComponentRotation));
}

// the guid of an asset, empty at the start
struct ComponentGuid {
    [[gnu::always_inline]] ComponentGuid();

    u32 mParts[4];
};
extern const ComponentGuid kComponentNullGuid __asm__("kNullGuid");  // 0x71013CE3B0
[[gnu::always_inline]] inline ComponentGuid::ComponentGuid() {
    memcpy(this, &kComponentNullGuid, sizeof(ComponentGuid));
}

// something that runs for a certain time
struct ComponentPlayback {
    [[gnu::always_inline]] void Start(bool unkBit6, bool unkBit7, f32 duration) {
        mDuration = duration;
        mUnk04 = 0.0f;
        mUnk10 = false;
        mFlags = (unkBit6 ? 0x41 : 1) | unkBit7 << 7;
    }

    f32 mUnk00 = 0.0f;
    f32 mUnk04 = 0.0f;
    f32 mDuration = 0.0f;  // 0x08
    u8 _0C[4];
    bool mUnk10 = false;
    u8 _11[3];
    u8 mFlags = 1;  // 0x14
    u8 _15[3];
};
SIZE_ASSERT(ComponentPlayback, 0x18);

// calls that wait in a queue, the class of src/unk/QueueOwnerAD3568.cpp
struct alignas(64) ComponentCallQueue {
    // The head of a ring of entries. The compiler knows the alignment: otherwise it takes the pointers out of the memset.
    struct alignas(64) Ring {
        void* mFirst;
        ComponentCallQueue* mOwner;  // 0x08
        void* mLast;                 // 0x10
        void* mUnk18;
        void* mUnk20;
        u64 mUnk28[3];
        bool mUnk40;
        u64 mUnk48[7] = {};
    };

    [[gnu::always_inline]] explicit ComponentCallQueue(const u8* vtable) : mVtable(vtable) {
        mRing.mOwner = this;
        Clear();
    }

    [[gnu::always_inline]] void Clear() {
        memset(&mRing, 0, 0x41);
        mRing.mLast = &mRing;
        mRing.mFirst = &mRing;
        mRing.mUnk20 = &mRing;
        mRing.mUnk18 = &mRing;
        mRing.mOwner = this;
    }

    const void* mVtable;  // 0x00
    Ring mRing;           // 0x40
    s32 mCount = 0;       // 0xC0
};
SIZE_ASSERT(ComponentCallQueue, 0x100);

// the properties of the component that is created
template <typename Props>
[[gnu::always_inline]] inline const Props* GetProps(const ComponentCreateDesc* desc) {
    return (const Props*)desc->second.ptr;
}

static constexpr f32 kFarAway = 1.0e12f;
