#pragma once
// Parts that many components are made of, as the functions that create components (in src/game/components) set them up:
// only the layout and the values at the start. Names are guesses.
#include "game/Component.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

extern "C" NOCAPTURE void* memcpy(void* to, const void* from, size_t size);
extern "C" NOCAPTURE void* memset(void* to, int value, size_t size);

static constexpr u32 kNoHandle = 0xFFFFFFFF;

// a connection to a signal, for example the one that comes every tick (Ticker, include/ui/Ticker.h); the function is
// kept as an address here
struct ComponentListener {
    [[gnu::always_inline]] ComponentListener(void* target, void (*function)())
        : mTarget(target), mFunction(function) {}

    void* mNext = nullptr;                    // 0x00
    void* mSignal = nullptr;                  // 0x08
    void* mPrev = nullptr;                    // 0x10
    void* mAllLinks[2] = {nullptr, nullptr};  // 0x18
    void* mTarget;                            // 0x28
    void (*mFunction)();                      // 0x30
    s64 mThisOffset = 0;                      // 0x38
};
SIZE_ASSERT(ComponentListener, 0x40);

// elements on the heap
struct ComponentArray {
    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mItems = nullptr;  // 0x08
};

// an array whose first elements are kept inside; Size: of all of them, in bytes
template <u32 Size, u32 Align = 4>
struct ComponentInlineArray {
    s32 mCount = 0;
    alignas(Align) u8 mInline[Size];
    ComponentArray mHeap;
    void* mItems = mInline;
};

// a reference to an entry of an enum asset
struct ComponentEnumRef {
    static constexpr u32 kNone = 0x1344B4AA;

    u32 mId = kNone;
    u32 mAsset[4] = {0, 0, 0, 0};  // a guid
};

// a position in the world with a rotation
struct ComponentTransform {
    [[gnu::always_inline]] ComponentTransform();

    f32 mRows[3][4];
};
extern const ComponentTransform kIdentityTransform __asm__("g_71013C0168");  // 0x71013C0168
[[gnu::always_inline]] inline ComponentTransform::ComponentTransform() {
    memcpy(this, &kIdentityTransform, sizeof(ComponentTransform));
}

struct ComponentVec3 {
    f32 x, y, z;
};

// something that runs for a certain time
struct ComponentPlayback {
    [[gnu::always_inline]] ComponentPlayback(f32 duration, bool unkBit6, bool unkBit7)
        : mDuration(duration), mFlags((unkBit6 ? 0x41 : 1) | unkBit7 << 7) {}

    f32 mUnk00 = 0.0f;
    f32 mUnk04 = 0.0f;
    f32 mDuration;  // 0x08
    u8 _0C[4];
    bool mUnk10 = false;
    u8 _11[3];
    u8 mFlags;  // 0x14
    u8 _15[3];
};
SIZE_ASSERT(ComponentPlayback, 0x18);

// calls that wait in a queue, the class of src/unk/QueueOwnerAD3568.cpp
struct ComponentCallQueue {
    // the head of a ring of entries
    struct Ring {
        [[gnu::always_inline]] explicit Ring(ComponentCallQueue* owner) {
            memset(this, 0, 0x41);
            mFirst = this;
            mUnk18 = this;
            mUnk20 = this;
            mOwner = owner;
            mLast = this;
        }

        void* mFirst;
        ComponentCallQueue* mOwner;  // 0x08
        void* mLast;                 // 0x10
        void* mUnk18;
        void* mUnk20;
        u64 mUnk28[3];
        bool mUnk40;
    };

    [[gnu::always_inline]] explicit ComponentCallQueue(const u8* vtable) : mVtable(vtable), mRing(this) {}

    const void* mVtable;  // 0x00
    u8 _08[0x38];
    Ring mRing;      // 0x40
    u64 mUnk88[7] = {0, 0, 0, 0, 0, 0, 0};
    s32 mCount = 0;  // 0xC0
};
SIZE_ASSERT(ComponentCallQueue, 0xC8);

// the properties of the component that is created
template <typename Props>
[[gnu::always_inline]] inline const Props* GetProps(const ComponentCreateDesc* desc) {
    return (const Props*)desc->second.ptr;
}

static constexpr f32 kMaxFloat = 3.40282347e+38f;
static constexpr f32 kFarAway = 1.0e12f;
static constexpr f32 kRadiansPerDegree = 0.017453292f;
