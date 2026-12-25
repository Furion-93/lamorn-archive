// Constructor of a component (base as in src/shapes/ArenaMoveNode.h: two optional values moved from
// the description, a word and a flag copied) with a 4 KB byte map, cleared, and a table of 4096
// tracking slots (no id, distance 450 squared). Names are guesses.
#include "util/Heap.h"

[[gnu::cold]] void FillBytes(void* dst, u32 value, u64 size);  // 0x710021A68C
void* operator new[](size_t size, const char* tag, void* heap);

// an optional 8-byte value: moving it copies the value even when empty
struct MoveOptionalF0E364 {
    u8 mHas;
    u64 mValue;  // 0x08

    [[gnu::always_inline]] MoveOptionalF0E364(MoveOptionalF0E364&& other) : mHas(other.mHas), mValue(other.mValue) {
        other.mHas = 0;
    }
};

struct DescF0E364 {
    u8 pad00[0x18];
    u32 mWord;  // 0x18
    u8 pad1C[0x3C - 0x1C];
    bool mFlag;  // 0x3C
    MoveOptionalF0E364 mFirst;   // 0x40
    MoveOptionalF0E364 mSecond;  // 0x50
};

extern u8 gComponentBaseVtblF0E364[] __asm__("g_71017BDA60");
extern u8 gTrackerVtblF0E364[] __asm__("g_71017C0EF0");
void TrackerCallbackF0E364() __asm__("Fn_7100F0E4EC");

struct ComponentBaseF0E364 {
    u8* mVtbl;
    MoveOptionalF0E364 mFirst;  // 0x08
    u32 mWord;                  // 0x18

    [[gnu::always_inline]] ComponentBaseF0E364(DescF0E364* src)
        : mVtbl(gComponentBaseVtblF0E364), mFirst((MoveOptionalF0E364&&)src->mFirst), mWord(src->mWord) {}
};

// in the base's tail padding (0x1C)
struct ComponentMidF0E364 : ComponentBaseF0E364 {
    u8 mKind : 3;  // 0x1C
    u8 mFlag : 1;
    u8 mBit4 : 1;
    u8 mBit5 : 1;
    u8 mBit6 : 1;
    u8 mBit7 : 1;
    u64 m20;  // 0x20
    MoveOptionalF0E364 mSecond;  // 0x28

    [[gnu::always_inline]] ComponentMidF0E364(DescF0E364* src)
        : ComponentBaseF0E364(src), mKind(0), mFlag(src->mFlag), mBit4(1), mBit5(0), mBit6(1), mBit7(1), m20(0),
          mSecond((MoveOptionalF0E364&&)src->mSecond) {}
};

struct TrackSlotF0E364 {
    s32 mId;      // 0x00
    u32 m04;
    u32 m08;
    u32 m0C;
    f32 mDistSq;  // 0x10
    u8 m14;
    u8 m15;
    u8 m16;
    u8 m17;
};

struct TrackerF0E364 : ComponentMidF0E364 {
    u64 m38;
    u64 m40[5];                 // 0x40
    void* mSelf;                // 0x68
    void (*mCallback)();        // 0x70
    u64 m78;
    u32 m80;
    u32 m84;
    s32 mCount;                 // 0x88
    s32 mCapacity;              // 0x8C
    u8* mData;                  // 0x90
    TrackSlotF0E364 mSlots[0x1000];  // 0x98

    static void* operator new(size_t, void* where) { return where; }

    [[gnu::always_inline]] TrackerF0E364(DescF0E364* src) : ComponentMidF0E364(src) {
        mVtbl = gTrackerVtblF0E364;
        m40[0] = 0;
        m40[1] = 0;
        m40[2] = 0;
        m40[3] = 0;
        m40[4] = 0;
        mSelf = this;
        mCallback = TrackerCallbackF0E364;
        m78 = 0;
        m80 = 0x1000;
        m84 = 0;
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
    }
};
static_assert(offsetof(TrackerF0E364, mSlots) == 0x98);

void InitTrackerF0E364(TrackerF0E364* self, DescF0E364* src);

// M: the slots get the same bytes through differently split zero stores, and the copy loop jumps back to
// the free check instead of testing the pointer itself. equiv with --max-insns 400000: no difference at
// 75 % / 75 % in 155 inputs (the rest is the copy and free of the old map, dead after the constructor)
// 0x7100F0E364
void InitTrackerF0E364(TrackerF0E364* self, DescF0E364* src) {
    new (self) TrackerF0E364(src);
    u8* data = (u8*)operator new[](0x1000, "NA(0)", nullptr);
    u8* old = self->mData;
    if (self->mCount != 0) {
        u8* dst = data;  // cold
#pragma nounroll
        for (s64 left = self->mCount; left != 0; --left)  // cold
            *dst++ = *old++;  // cold
        old = self->mData;  // cold
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mCount = 0x1000;
    self->mCapacity = 0x1000;
    self->mData = data;
    FillBytes(data, 0, 0x1000);
    for (s32 i = 0; i < 0x1000; ++i) {
        TrackSlotF0E364& s = self->mSlots[i];
        s = TrackSlotF0E364{};
        s.mId = -1;
        s.mDistSq = 202500.0f;
        s.m14 = 1;
        s.m15 = 1;
    }
}
