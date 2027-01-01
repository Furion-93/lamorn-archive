// Arrays that keep their first elements inside themselves: adding an element. Names are guesses.
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "util/SmallArray.h"

struct [[gnu::packed]] alignas(4) Ref20 {
    u64 a;
    u64 b;
    u32 c;
};

using Items8EC410 = SmallArray<Ref20, 8>;
void Room8EC410(Items8EC410* self, size_t count) __asm__("Fn_71008EC498");
void Push8EC410(void* heap, Ref20& item) __asm__("Fn_710064FB24");
void Add8EC410(Items8EC410* self, Ref20& item) __asm__("Fn_71008EC410");

// 0x71008EC410
void Add8EC410(Items8EC410* self, Ref20& item) {  // hot
    Room8EC410(self, (s64)self->mState.mCount + 1);
    if (!self->mState.mIsOnHeap) {
        new (self->mInline.Data() + self->mInline.mCount) Ref20(item);
        ++self->mInline.mCount;
    } else {
        Push8EC410(&self->mHeap, item);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
    ++self->mState.mCount;
}

struct alignas(4) Item32 {
    u32 mWords[8];
};

using ItemsF1ED8C = SmallArray<Item32, 64>;
void RoomF1ED8C(ItemsF1ED8C* self, size_t count) __asm__("Fn_7100F1EF18");
void PushF1ED8C(void* heap, Item32& item) __asm__("Fn_7100F1F098");
void AddF1ED8C(ItemsF1ED8C* self, Item32& item) __asm__("Fn_7100F1ED8C");

// 0x7100F1ED8C
void AddF1ED8C(ItemsF1ED8C* self, Item32& item) {  // hot
    RoomF1ED8C(self, (s64)self->mState.mCount + 1);
    if (self->mState.mIsOnHeap) {
        PushF1ED8C(&self->mHeap, item);
        self->mItems = self->mHeap.mItems;
    } else {
        new (self->mInline.Data() + self->mInline.mCount) Item32(item);  // cold
        ++self->mInline.mCount;  // cold
    }
    ++self->mState.mCount;
}

struct Span12 {
    u32 mId;
    f32 mFrom;
    f32 mTo;
};

using Items985D84 = SmallArray<Span12, 16>;
void Room985D84(Items985D84* self, size_t count) __asm__("Fn_7100985E24");
void Push985D84(void* heap, u32& id, f32& from, f32& until) __asm__("Fn_71009863A4");
void Add985D84(Items985D84* self, u32& id, f32& from, f32& until) __asm__("Fn_7100985D84");

// 0x7100985D84
void Add985D84(Items985D84* self, u32& id, f32& from, f32& until) {  // hot
    Room985D84(self, (s64)self->mState.mCount + 1);
    if (!self->mState.mIsOnHeap) {
        u32 i = id;
        Span12* to = self->mInline.Data() + self->mInline.mCount;
        f32 first = from;
        f32 last = until;
        to->mId = i;
        to->mFrom = first;
        to->mTo = last;
        ++self->mInline.mCount;
    } else {
        Push985D84(&self->mHeap, id, from, until);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
    ++self->mState.mCount;
}

struct Data12 {
    u32 a, b, c;
};
struct RefItem {
    TSharedPtr<void> mRef;
    Data12 mData;
};

using Items10BF1C = SmallArray<RefItem, 4>;
void Room10BF1C(Items10BF1C* self, size_t count) __asm__("Fn_710010B0FC");
void Push10BF1C(void* heap, RefItem& item) __asm__("_Z18PushSharedRecord20P12PolicyVectorI14SharedRecord2012TaggedPolicyEOS0_");
void Add10BF1C(Items10BF1C* self, RefItem& item) __asm__("Fn_710010BF1C");

// 0x710010BF1C
void Add10BF1C(Items10BF1C* self, RefItem& item) {  // hot
    Room10BF1C(self, (s64)self->mState.mCount + 1);
    if (self->mState.mIsOnHeap) {
        Push10BF1C(&self->mHeap, item);
        self->mItems = self->mHeap.mItems;
    } else {
        RefItem* to = self->mInline.Data() + self->mInline.mCount;  // cold
        new (&to->mRef) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(item.mRef));  // cold
        to->mData = item.mData;  // cold
        ++self->mInline.mCount;  // cold
    }
    ++self->mState.mCount;
}

using Items8CC64C = SmallArray<RefItem, 4>;
void Room8CC64C(Items8CC64C* self, size_t count) __asm__("Fn_7100871BD4");
void Push8CC64C(void* heap, RefItem& item) __asm__("Fn_7100871D68");
void Add8CC64C(Items8CC64C* self, RefItem& item) __asm__("Fn_71008CC64C");

// 0x71008CC64C
void Add8CC64C(Items8CC64C* self, RefItem& item) {  // hot
    Room8CC64C(self, (s64)self->mState.mCount + 1);
    if (!self->mState.mIsOnHeap) {
        RefItem* to = self->mInline.Data() + self->mInline.mCount;
        new (&to->mRef) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(item.mRef));
        to->mData = item.mData;
        ++self->mInline.mCount;
    } else {
        Push8CC64C(&self->mHeap, item);  // cold
        self->mItems = self->mHeap.mItems;  // cold
    }
    ++self->mState.mCount;
}

// moving leaves nothing behind
template <typename T>
struct Moved {
    [[gnu::always_inline]] Moved(Moved&& other) : mValue(other.Take()) {}
    [[gnu::always_inline]] T Take() {
        T value = mValue;
        mValue = 0;
        return value;
    }

    T mValue;
};
struct Tail60 {
    u32 mWords[15];
};
extern "C" void* CopyWords(void*, const void*, size_t) __asm__("Fn_710138EDC0");
struct ItemEAC104 {
    [[gnu::always_inline]] ItemEAC104(ItemEAC104&& other)
        : mA(static_cast<Moved<u64>&&>(other.mA)), mB(static_cast<Moved<u8>&&>(other.mB)), mC(static_cast<Moved<u64>&&>(other.mC)) {
        CopyWords(&mTail, &other.mTail, sizeof(mTail));
    }

    Moved<u64> mA;
    Moved<u8> mB;
    Moved<u64> mC;
    Tail60 mTail;  // 0x18
};

using ItemsEAC104 = SmallArray<ItemEAC104, 4>;
void RoomEAC104(ItemsEAC104* self, size_t count) __asm__("Fn_7100EACC88");
void PushEAC104(void* heap, ItemEAC104& item) __asm__("Fn_7100EACE00");
void AddEAC104(ItemsEAC104* self, ItemEAC104& item) __asm__("Fn_7100EAC104");

// 0x7100EAC104
void AddEAC104(ItemsEAC104* self, ItemEAC104& item) {  // hot
    RoomEAC104(self, (s64)self->mState.mCount + 1);
    if (self->mState.mIsOnHeap) {
        PushEAC104(&self->mHeap, item);
        self->mItems = self->mHeap.mItems;
    } else {
        new (self->mInline.Data() + self->mInline.mCount) ItemEAC104(static_cast<ItemEAC104&&>(item));  // cold
        ++self->mInline.mCount;  // cold
    }
    ++self->mState.mCount;
}
