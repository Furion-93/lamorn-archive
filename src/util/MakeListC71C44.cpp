// Builds an owned list object (0x28 bytes, base vtable 0x71017E3790 holding a shared source, final vtable
// 0x71017F1CC0) from a shared source: for every entry of the source's list whose object is set, the object
// makes an item (vtable +0x28); the items that are set are kept. The source is passed by value (one
// reference for the parameter, one for the base's copy). Returns the object as an owned pointer.
// Names are guesses.
// Status M: the new buffer stays in x0 and is spilled instead of kept in x23, block order of the never-taken
// move / free paths. Synth states (tools/synth/MakeListC71C44.py, --real --no-step-in) REAL-EQUAL 60 %: the
// rest (move / free / grow paths of the fresh list, the final Destroy after two AddRefs) is unreachable;
// breaks caught (one AddRef less, item kept by mOwned, result not owned).
#include "util/RefCounted.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

void* operator new[](size_t size, const char* tag, void* heap);

extern u8 G_71017E3790[] __asm__("g_71017E3790");  // base vtable
extern u8 G_71017F1CC0[] __asm__("g_71017F1CC0");  // list vtable

struct ItemC71C44 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// a pointer that may own its object
struct MaybeOwnedC71C44 {
    u8 mOwned;          // 0x00
    ItemC71C44* mPtr;   // 0x08
    MaybeOwnedC71C44() = default;
    MaybeOwnedC71C44(MaybeOwnedC71C44&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~MaybeOwnedC71C44() {
        if (mOwned && mPtr)
            mPtr->Delete();
    }
};

struct MaybeOwnedArray88F0D4 {
    s32 mCount;
    s32 mCapacity;
    MaybeOwnedC71C44* mData;
};
void ReserveMaybeOwned88F0D4(MaybeOwnedArray88F0D4* a, u64 count);  // 0x710088F0D4

struct SourceEntryC71C44;

struct MakerC71C44 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwnedC71C44 MakeItem(const SourceEntryC71C44* entry);  // +0x28
};

struct SourceEntryC71C44 {
    MakerC71C44* mMaker;
    u64 unk08;
};

struct SourceC71C44 {
    u8 unk00[0x18];
    s32 mCount;                   // 0x18
    u8 unk1C[4];
    SourceEntryC71C44* mEntries;  // 0x20
};

struct SharedSourceC71C44 {
    SourceC71C44* mPtr;
    RefCounted* mOwner;
};

struct ListC71C44 {
    void* mVtbl;                  // 0x00
    SourceC71C44* mSource;        // 0x08
    RefCounted* mSourceOwner;     // 0x10
    MaybeOwnedArray88F0D4 mItems;  // 0x18
};

struct OwnedListC71C44 {
    u8 mOwned;           // 0x00
    ListC71C44* mPtr;    // 0x08
    ~OwnedListC71C44();
};

OwnedListC71C44 MakeListC71C44(void*, const SharedSourceC71C44* source);

// 0x7100C71C44
OwnedListC71C44 MakeListC71C44(void*, const SharedSourceC71C44* source) {  // hot 100000
    ListC71C44* o = (ListC71C44*)operator new(sizeof(ListC71C44), "NA(0)", nullptr);
    SourceC71C44* src = source->mPtr;
    RefCounted* owner = source->mOwner;
    owner->AddRef();  // the parameter
    o->mVtbl = G_71017E3790;
    o->mSource = src;
    o->mSourceOwner = owner;
    owner->AddRef();  // the base's copy
    o->mVtbl = G_71017F1CC0;
    o->mItems.mCount = 0;
    o->mItems.mCapacity = 0;
    o->mItems.mData = nullptr;
    MaybeOwnedArray88F0D4* items = &o->mItems;
    s32 n = o->mSource->mCount;
    if (n != 0) {
        MaybeOwnedC71C44* data = (MaybeOwnedC71C44*)operator new[]((s64)n * sizeof(MaybeOwnedC71C44), "NA(0)", nullptr);
        MaybeOwnedC71C44* old = items->mData;
        if (items->mCount != 0) {
            MaybeOwnedC71C44* s = old;  // cold
            MaybeOwnedC71C44* e = old + items->mCount;  // cold
            MaybeOwnedC71C44* d = data;  // cold
#pragma nounroll
            do
                new (d++) MaybeOwnedC71C44(static_cast<MaybeOwnedC71C44&&>(*s));  // cold
            while (++s != e);  // cold
            old = items->mData;  // cold
            if (items->mCount != 0) {  // cold
#pragma nounroll
                for (MaybeOwnedC71C44 *it = old, *ie = old + items->mCount; it != ie; ++it)  // cold
                    it->~MaybeOwnedC71C44();  // cold
                old = items->mData;  // cold
            }
        }
        if (old) {
            Allocator* heap = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            if (!heap)  // cold
                heap = gDefaultAllocator;  // cold
            if (heap)  // cold
                heap->Free(old);  // cold
        }
        items->mData = data;
        items->mCapacity = n;
        SourceC71C44* s2 = o->mSource;
#pragma nounroll
        for (SourceEntryC71C44 *it = s2->mEntries, *end = it + s2->mCount; it != end; ++it) {
            if (!it->mMaker)
                continue;
            MaybeOwnedC71C44 item = it->mMaker->MakeItem(it);
            if (!item.mPtr)
                continue;
            s32 count = items->mCount;
            if (count >= items->mCapacity) {
                ReserveMaybeOwned88F0D4(items, items->mCapacity == 0 ? 4 : items->mCapacity * 2);  // cold
                count = items->mCount;  // cold
            }
            MaybeOwnedC71C44* slot = &items->mData[count];
            items->mCount = count + 1;
            new (slot) MaybeOwnedC71C44(static_cast<MaybeOwnedC71C44&&>(item));
        }
    }
    OwnedListC71C44 r;
    r.mPtr = o;
    r.mOwned = 1;
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
