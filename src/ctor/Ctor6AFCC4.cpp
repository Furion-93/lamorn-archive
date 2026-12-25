// Builds an object from a description: stores the owner, clones the description's three entry lists
// (+0x10/+0x18 plain, +0x30/+0x38 with a weight, +0x50/+0x58 plain) into its own lists of optional owned
// objects (an entry whose clone is empty is left out) and the description's main entry (+0x60) into +0x38,
// and copies the two optional values (+0x70 / +0x74, +0x78 behind the flags +0x7C / +0x7D). Each list
// first gets room for all entries (operator new[], moving the old items over). Names are guesses.
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

struct Owned6AFCC4 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}: moving clears the source's flag
struct Opt6AFCC4 {
    u8 mOwned;
    Owned6AFCC4* mPtr;

    Opt6AFCC4(Opt6AFCC4&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~Opt6AFCC4() {
        if (mOwned) {
            if (mPtr)
                mPtr->Destroy();
        }
    }
};

struct Weighted6AFCC4 {
    Opt6AFCC4 mItem;
    f32 mWeight;  // 0x10

    Weighted6AFCC4(Opt6AFCC4&& item, f32 w) : mItem((Opt6AFCC4&&)item), mWeight(w) {}
    Weighted6AFCC4(Weighted6AFCC4&& o) : mItem((Opt6AFCC4&&)o.mItem), mWeight(o.mWeight) {}
};

struct Cloner6AFCC4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual Opt6AFCC4 Clone(Cloner6AFCC4** entry);  // 0x28
};

template <class T>
struct Vec6AFCC4 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    [[gnu::always_inline]] void Grow(s32 n) {
        T* data = (T*)operator new[]((s64)n * sizeof(T), "NA(0)", nullptr);
        T* old = mData;
        if (mCount != 0) {
            T* dst = data;
#pragma nounroll
            for (T *p = old, *e = old + mCount; p != e; ++p, ++dst)
                new (dst) T((T&&)*p);
            old = mData;
#pragma nounroll
            for (T *p = old, *e = old + mCount; p != e; ++p)
                p->~T();
            old = mData;
        }
        if (old) {
            Allocator* a = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];
            a = a ? a : gDefaultAllocator;
            if (a)
                a->Free(old);
        }
        mData = data;
        mCapacity = n;
    }
};

void ReserveOpt6AFCC4(Vec6AFCC4<Opt6AFCC4>* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");  // 0x710058BDE8
void ReserveWeighted6AFCC4(Vec6AFCC4<Weighted6AFCC4>* vec, u64 cap)
    __asm__("_ZN19OwnedPtrArray7A18547ReserveEm");  // 0x71007A1854

struct WeightedEntry6AFCC4 {
    u8 _00[0x18];
    Cloner6AFCC4* mCloner;  // 0x18
    u8 _20[0x8];
    f32 mWeight;            // 0x28
    u8 _2C[0x4];
};

struct Desc6AFCC4 {
    u8 _00[0x10];
    s32 mCount10;                     // 0x10
    u8 _14[0x4];
    Cloner6AFCC4** mEntries10;        // 0x18, 16 bytes each
    u8 _20[0x10];
    s32 mCount30;                     // 0x30
    u8 _34[0x4];
    WeightedEntry6AFCC4* mEntries30;  // 0x38
    u8 _40[0x10];
    s32 mCount50;                     // 0x50
    u8 _54[0x4];
    Cloner6AFCC4** mEntries50;        // 0x58, 16 bytes each
    Cloner6AFCC4* mMain;              // 0x60
    u8 _68[0x8];
    u32 mValue;                       // 0x70
    u32 mPairA;                       // 0x74
    u32 mPairB;                       // 0x78
    u8 mHasValue;                     // 0x7C
    u8 mHasPair;                      // 0x7D
};

struct Obj6AFCC4 {
    u64 mOwner;                            // 0x00
    Vec6AFCC4<Opt6AFCC4> mItems10;         // 0x08
    Vec6AFCC4<Weighted6AFCC4> mItems30;    // 0x18
    Vec6AFCC4<Opt6AFCC4> mItems50;         // 0x28
    u8 mMainOwned;                         // 0x38
    Owned6AFCC4* mMain;                    // 0x40
    u64 mUnk48;                            // 0x48
    u64 mUnk50;                            // 0x50
    u64 mUnk58;                            // 0x58
    u32 mValue;                            // 0x60
    u8 mHasValue;                          // 0x64
    u32 mPairA;                            // 0x68
    u8 mHasPair;                           // 0x6C
    u32 mPairB;                            // 0x70
};

void Make6AFCC4(Obj6AFCC4* self, u64 owner, Desc6AFCC4* desc) __asm__("Fn_71006AFCC4");

// M: synth states tools/synth/Make6AFCC4.py (--real --no-step-in) REAL-EQUAL 94 %. Breaks not caught are neutral:
// the moved-from items are no longer owned (their destroy loop does nothing), and a list reserved with
// capacity 0 cannot happen (an empty list with entries is grown first).
// 0x71006AFCC4
void Make6AFCC4(Obj6AFCC4* self, u64 owner, Desc6AFCC4* desc) {
    self->mOwner = owner;
    self->mItems10.mCount = 0;
    self->mItems10.mCapacity = 0;
    self->mItems10.mData = nullptr;
    self->mItems30.mCount = 0;
    self->mItems30.mCapacity = 0;
    self->mItems30.mData = nullptr;
    self->mItems50.mCount = 0;
    self->mItems50.mCapacity = 0;
    self->mItems50.mData = nullptr;
    if (desc->mMain) {
        new (&self->mMainOwned) Opt6AFCC4(desc->mMain->Clone(&desc->mMain));
    } else {
        self->mMainOwned = 0;
        self->mMain = nullptr;
    }
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mHasValue = 0;
    self->mHasPair = 0;

    if ((u32)self->mItems10.mCapacity < (u32)desc->mCount10)
        self->mItems10.Grow(desc->mCount10);
    for (s64 i = 0; i < desc->mCount10; i++) {
        Cloner6AFCC4** e = &desc->mEntries10[2 * i];
        if (!*e)
            continue;
        Opt6AFCC4 item = (*e)->Clone(e);
        if (!item.mPtr)
            continue;
        Vec6AFCC4<Opt6AFCC4>* v = &self->mItems10;
        if (v->mCount >= v->mCapacity)
            ReserveOpt6AFCC4(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);
        new (&v->mData[v->mCount++]) Opt6AFCC4((Opt6AFCC4&&)item);
    }

    if ((u32)self->mItems30.mCapacity < (u32)desc->mCount30)
        self->mItems30.Grow(desc->mCount30);
    for (s64 i = 0; i < desc->mCount30; i++) {
        WeightedEntry6AFCC4* e = &desc->mEntries30[i];
        if (!e->mCloner)
            continue;
        Weighted6AFCC4 item(e->mCloner->Clone(&e->mCloner), e->mWeight);
        if (item.mItem.mPtr) {
            Vec6AFCC4<Weighted6AFCC4>* v = &self->mItems30;
            if (v->mCount >= v->mCapacity)
                ReserveWeighted6AFCC4(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);
            new (&v->mData[v->mCount++]) Weighted6AFCC4((Weighted6AFCC4&&)item);
        }
    }

    if ((u32)self->mItems50.mCapacity < (u32)desc->mCount50)
        self->mItems50.Grow(desc->mCount50);
    for (s64 i = 0; i < desc->mCount50; i++) {
        Cloner6AFCC4** e = &desc->mEntries50[2 * i];
        if (!*e)
            continue;
        Opt6AFCC4 item = (*e)->Clone(e);
        if (!item.mPtr)
            continue;
        Vec6AFCC4<Opt6AFCC4>* v = &self->mItems50;
        if (v->mCount >= v->mCapacity)
            ReserveOpt6AFCC4(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);
        new (&v->mData[v->mCount++]) Opt6AFCC4((Opt6AFCC4&&)item);
    }

    if (desc->mHasValue) {
        self->mValue = desc->mValue;
        self->mHasValue = 1;
        if (desc->mHasPair) {
            self->mHasPair = 1;
            self->mPairA = desc->mPairA;
            self->mPairB = desc->mPairB;
        }
    }
}
