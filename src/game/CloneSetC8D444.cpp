// As CloneSetC87CA4.cpp with another vtable. Makes a set object (0x28 bytes, vtable 0x71017FC840 over the base
// 0x71017E3790) from a shared source and clones every entry of the source's list into its own list of optional owned
// objects. Returns it as an owned optional pointer. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

struct Owned {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}: copied as a whole, moving clears the source's flag
struct OptOwned {
    u8 mOwned;
    Owned* mPtr;

    OptOwned() : mOwned(0), mPtr(nullptr) {}
    OptOwned(Owned* p) : mOwned(1), mPtr(p) {}
    OptOwned(OptOwned&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~OptOwned() {
        if (mOwned) {
            if (mPtr)  // cold
                mPtr->Destroy();  // cold
        }
    }
};

struct Entry;
struct Cloner {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual OptOwned Clone(Entry* entry);  // 0x28
};
struct Entry {
    Cloner* mCloner;  // 0x00
    u64 mData;        // 0x08
};

struct Source {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    u8 _1C[4];
    Entry* mEntries;  // 0x20
};

struct SharedSource {
    Source* mPtr;
    RefCounted* mOwner;
};

struct OptVector {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    OptOwned* mData;  // 0x08
};
void ReserveOpt(OptVector* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");

extern u8 vt_SetBaseC8D444[] __asm__("g_71017E3790");
extern u8 vt_SetC8D444[] __asm__("g_71017FC840");

struct SetC8D444 {
    u8* mVtbl;                  // 0x00
    SharedSource mSource;  // 0x08
    OptVector mItems;      // 0x18
};

OptOwned MakeSet(void* self, const SharedSource* src)
    __asm__("_Z13MakeSetC8D444PvPK18SharedSourceC8D444");

// Status M: the grow block's constant 4 is hoisted into a callee-saved register and the owner release is
// placed before the free block. Synth states (tools/synth/CloneSetC8D444.py, --real --no-step-in) REAL-EQUAL 62 %:
// the rest (move / free / grow paths of the fresh list) is unreachable; a missing AddRef, a wrong capacity
// or an empty item made owned is caught.
// 0x7100C8D444
OptOwned MakeSet(void* self, const SharedSource* src) {
    SetC8D444* set = (SetC8D444*)operator new(0x28, "NA(0)", nullptr);
    SharedSource tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    set->mVtbl = vt_SetBaseC8D444;
    set->mSource = tmp;
    owner->AddRef();
    set->mVtbl = vt_SetC8D444;
    set->mItems.mData = nullptr;
    set->mItems.mCount = 0;
    set->mItems.mCapacity = 0;
    if (s32 n = set->mSource.mPtr->mCount) {
        OptOwned* data = (OptOwned*)operator new[]((s64)n * sizeof(OptOwned), "NA(0)", nullptr);  // warm 100
        OptOwned* old = set->mItems.mData;  // warm 100
        if (set->mItems.mCount != 0) {  // warm 100
            OptOwned* dst = data;  // cold
#pragma nounroll
            for (OptOwned *p = old, *e = old + set->mItems.mCount; p != e; ++p, ++dst) {  // cold
                new (dst) OptOwned((OptOwned&&)*p);  // cold
            }
            old = set->mItems.mData;  // cold
#pragma nounroll
            for (OptOwned *p = old, *e = old + set->mItems.mCount; p != e; ++p) {  // cold
                p->~OptOwned();  // cold
            }
            old = set->mItems.mData;  // cold
        }
        if (old) {  // warm 100
            Allocator* a = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
            a = a ? a : gDefaultAllocator;  // warm 1
            if (a)  // warm 1
                a->Free(old);  // warm 1
        }
        set->mItems.mData = data;  // warm 100
        set->mItems.mCapacity = n;  // warm 100
        Source* s = set->mSource.mPtr;  // warm 100
        if (s32 count = s->mCount) {  // warm 100
            Entry* e = s->mEntries;  // warm 100
#pragma nounroll
            for (Entry* end = e + count; e != end; ++e) {  // warm 100
                OptOwned item = e->mCloner  // warm 100
                    ? e->mCloner->Clone(e)  // cold
                    : OptOwned();  // warm 100
                if (set->mItems.mCount >= set->mItems.mCapacity)  // warm 100
                    ReserveOpt(&set->mItems, set->mItems.mCapacity == 0 ? 4 : set->mItems.mCapacity * 2);  // cold
                new (&set->mItems.mData[set->mItems.mCount++]) OptOwned((OptOwned&&)item);  // warm 100
            }
        }
    }
    OptOwned r((Owned*)set);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}
