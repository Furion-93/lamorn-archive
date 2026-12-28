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

struct Item {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// a pointer that may own its object
struct MaybeOwned {
    u8 mOwned;   // 0x00
    Item* mPtr;  // 0x08
    MaybeOwned() = default;
    MaybeOwned(MaybeOwned&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~MaybeOwned() {
        if (mOwned && mPtr)
            mPtr->Delete();
    }
};

struct MaybeOwnedArray {
    s32 mCount;
    s32 mCapacity;
    MaybeOwned* mData;
};
void ReserveMaybeOwned(MaybeOwnedArray* a, u64 count)
    __asm__("_Z23ReserveMaybeOwned88F0D4P21MaybeOwnedArray88F0D4m");  // 0x710088F0D4

struct SourceEntry;

struct Maker {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwned MakeItem(const SourceEntry* entry);  // +0x28
};

struct SourceEntry {
    Maker* mMaker;
    u64 unk08;
};

struct Source {
    u8 unk00[0x18];
    s32 mCount;             // 0x18
    u8 unk1C[4];
    SourceEntry* mEntries;  // 0x20
};

struct SharedSource {
    Source* mPtr;
    RefCounted* mOwner;
};

struct List {
    void* mVtbl;                  // 0x00
    Source* mSource;        // 0x08
    RefCounted* mSourceOwner;     // 0x10
    MaybeOwnedArray mItems;  // 0x18
};

struct OwnedList {
    u8 mOwned;   // 0x00
    List* mPtr;  // 0x08
    ~OwnedList();
};

OwnedList MakeList(void*, const SharedSource* source)
    __asm__("_Z14MakeListC71C44PvPK18SharedSourceC71C44");

// 0x7100C71C44
OwnedList MakeList(void*, const SharedSource* source) {  // hot 100000
    List* o = (List*)operator new(sizeof(List), "NA(0)", nullptr);
    Source* src = source->mPtr;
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
    MaybeOwnedArray* items = &o->mItems;
    s32 n = o->mSource->mCount;
    if (n != 0) {
        MaybeOwned* data = (MaybeOwned*)operator new[]((s64)n * sizeof(MaybeOwned), "NA(0)", nullptr);
        MaybeOwned* old = items->mData;
        if (items->mCount != 0) {
            MaybeOwned* s = old;  // cold
            MaybeOwned* e = old + items->mCount;  // cold
            MaybeOwned* d = data;  // cold
#pragma nounroll
            do
                new (d++) MaybeOwned(static_cast<MaybeOwned&&>(*s));  // cold
            while (++s != e);  // cold
            old = items->mData;  // cold
            if (items->mCount != 0) {  // cold
#pragma nounroll
                for (MaybeOwned *it = old, *ie = old + items->mCount; it != ie; ++it)  // cold
                    it->~MaybeOwned();  // cold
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
        Source* s2 = o->mSource;
#pragma nounroll
        for (SourceEntry *it = s2->mEntries, *end = it + s2->mCount; it != end; ++it) {
            if (!it->mMaker)
                continue;
            MaybeOwned item = it->mMaker->MakeItem(it);
            if (!item.mPtr)
                continue;
            s32 count = items->mCount;
            if (count >= items->mCapacity) {
                ReserveMaybeOwned(items, items->mCapacity == 0 ? 4 : items->mCapacity * 2);  // cold
                count = items->mCount;  // cold
            }
            MaybeOwned* slot = &items->mData[count];
            items->mCount = count + 1;
            new (slot) MaybeOwned(static_cast<MaybeOwned&&>(item));
        }
    }
    OwnedList r;
    r.mPtr = o;
    r.mOwned = 1;
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
