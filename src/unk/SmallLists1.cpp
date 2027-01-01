// Small functions on lists: clearing, moving, adding and removing elements. Names are guesses.
#include "types.h"
#include "math/Types.h"
#include "util/RefCounted.h"

struct Entry73E7C8 {
    u8 unk00[0x28];
};
struct InlineEntries73E7C8 {
    s32 mCount;               // 0x00
    alignas(8) Entry73E7C8 mEntries[10];  // 0x08
};
struct Entries73E764 {
    s32 mKind;                     // 0x00
    alignas(8) u8 mFirst[0x198];   // 0x08
    s32 mCount;                    // 0x1A0
    Entry73E7C8* mEntries;         // 0x1A8
};
void DestroyEntryB3D280(Entry73E7C8* entry) __asm__("Fn_7100B3D280");
void Clear73E7C8(InlineEntries73E7C8* self) __asm__("Fn_710073E7C8");
void Clear73E764(Entries73E764* self) __asm__("Fn_710073E764");

// 0x710073E764
[[gnu::cold]] void Clear73E764(Entries73E764* self) {  // hot 100000
    self->mKind = 0;
    Clear73E7C8((InlineEntries73E7C8*)self->mFirst);
    if (self->mCount) {
        for (Entry73E7C8 *it = self->mEntries, *end = it + self->mCount; it != end; ++it)  // warm 5
            DestroyEntryB3D280(it);  // cold
    }
    self->mCount = 0;
}

struct Times85A6D0 {
    u8 unk00[0x18];
    u64 mTimes[10];  // 0x18
    void* mSource;   // 0x68
    u8 mGraph[4];    // 0x70
    s32 mActive;     // 0x74
    u8 unk78[0x20];
    struct Curve {
        u64 unk00[2];
    } mCurves[10];  // 0x98
};
void Refresh4E64AC(void* graph, void* source) __asm__("Fn_71004E64AC");
void AddPoint4E65C4(Times85A6D0::Curve* curve, u64 time) __asm__("Fn_71004E65C4");
void AddTime85A6D0(Times85A6D0* self, s32 i, u64 time) __asm__("Fn_710085A6D0");

// 0x710085A6D0
[[gnu::cold]] void AddTime85A6D0(Times85A6D0* self, s32 i, u64 time) {  // hot 100000
    u64* times = self->mTimes;
    times[i] += time;
    if (self->mActive) {
        Refresh4E64AC(self->mGraph, self->mSource);  // cold
        AddPoint4E65C4(&self->mCurves[i], times[i]);  // cold
    }
}

struct Owned75B78C {
    Owned75B78C(Owned75B78C&& other) {
        void* ptr = other.mPtr;
        other.mPtr = nullptr;
        mPtr = ptr;
    }
    void* mPtr;
};
struct Item75B78C {
    struct Key {
        u32 mWords[5];
    };
    struct Rest {
        u8 mBytes[0xE];
    };
    Item75B78C(Item75B78C&& other) = default;
    void* mObject;    // 0x00
    Key mKey;         // 0x08
    Owned75B78C mA;   // 0x20
    Owned75B78C mB;   // 0x28
    Owned75B78C mC;   // 0x30
    Rest mRest;       // 0x38
};
SIZE_ASSERT(Item75B78C, 0x48);
struct Items75B78C {
    s32 mCount;            // 0x00
    alignas(8) u8 mItems[1];  // 0x08
};
inline void* operator new(size_t, void* p) noexcept { return p; }
void Add75B78C(Items75B78C* self, Item75B78C&& item) __asm__("Fn_710075B78C");

// 0x710075B78C
void Add75B78C(Items75B78C* self, Item75B78C&& item) {
    new (&((Item75B78C*)self->mItems)[self->mCount]) Item75B78C((Item75B78C&&)item);
    self->mCount++;
}

struct Tag95487C {};
struct Floats95487C {
    s32 mCount;       // 0x00
    f32 mValues[1];  // 0x04
};
s32 ReadCount5523C4(void* in) __asm__("Fn_71005523C4");
f32 ReadFloat9548E8(void* in, const Tag95487C& tag) __asm__("_ZN12CInputStream9ReadFloatEv");
void ReadFloats95487C(Floats95487C* self, void* in) __asm__("Fn_710095487C");

// 0x710095487C
void ReadFloats95487C(Floats95487C* self, void* in) {
    self->mCount = ReadCount5523C4(in);
    for (s64 i = 0; i < self->mCount; i++) {
        f32* to = &self->mValues[i];
        *to = ReadFloat9548E8(in, Tag95487C());
    }
}

struct PointsAFA650 {
    u8 unk00[0x10];
    u32 mCapacity;  // 0x10
};
u32 ReadCountB111D0(PointsAFA650* self, void* in, void** alloc, u32 capacity) __asm__("Fn_7100B111D0");
struct StreamVec3;
struct CInputStream;
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C
void AddPointD12FA4(PointsAFA650* self, const Vec3* point) __asm__("Fn_7100D12FA4");
void ReadPointsAFA650(PointsAFA650* self, CInputStream* in, void** alloc) __asm__("Fn_7100AFA650");
[[gnu::always_inline]] inline Vec3 ReadVecAFA650(CInputStream* in) {
    Vec3 v;
    ReadVector3((StreamVec3*)&v, in);
    return v;
}

// 0x7100AFA650
void ReadPointsAFA650(PointsAFA650* self, CInputStream* in, void** alloc) {
    for (u32 n = ReadCountB111D0(self, in, alloc, self->mCapacity); n; n--) {
        Vec3 point = ReadVecAFA650(in);
        AddPointD12FA4(self, &point);
    }
}

struct Slot8AC4E0 {
    struct Text {
        u64 mWords[2];
    };
    void* mPtr;  // 0x00
    Text mText;  // 0x08
    u64 mOwned;  // 0x18
};
struct Ring8AC4E0 {
    Slot8AC4E0* mSlots;  // 0x00
    u64 mFirst;          // 0x08
    u64 mCount;          // 0x10
    s32 mCapacity;       // 0x18
};
struct RingIt8AC4E0 {
    const Ring8AC4E0* mRing;
    u64 mIndex;
    [[gnu::always_inline]] bool operator!=(const RingIt8AC4E0& other) const {
        return mRing != other.mRing || mIndex != other.mIndex;
    }
    [[gnu::always_inline]] const Slot8AC4E0& operator*() const {
        u64 i = mRing->mFirst + mIndex;
        if (i >= (u64)(s64)mRing->mCapacity)
            i -= mRing->mCapacity;
        return mRing->mSlots[i];
    }
};

struct EmptyShared830C8 {
    void* mPtr;
    RefCounted* mOwner;
};
extern EmptyShared830C8 gEmpty8304C8 __asm__("g_71018304C8");
void DestroyD69F8C(void*) __asm__("g_7100D69F8C");
extern u8 gModule7725E0[] __asm__("g_71017725E0");
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void InitEmptyD6B930() __asm__("Fn_7100D6B930");

// 0x7100D6B930
void InitEmptyD6B930() {
    gEmpty8304C8.mPtr = nullptr;
    gEmpty8304C8.mOwner = &gEmptyKeyedObject;
    gEmptyKeyedObject.AddRef();
    RegisterExitHandler(DestroyD69F8C, &gEmpty8304C8, gModule7725E0);
}
