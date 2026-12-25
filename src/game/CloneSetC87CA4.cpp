// Makes a set object (0x28 bytes, vtable 0x71017FB178 over the base 0x71017E3790) from a shared
// source and clones every entry of the source's list into its own list of optional owned objects.
// Returns it as an owned optional pointer. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

struct OwnedC87CA4 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}: copied as a whole, moving clears the source's flag
struct OptOwnedC87CA4 {
    u8 mOwned;
    OwnedC87CA4* mPtr;

    OptOwnedC87CA4() : mOwned(0), mPtr(nullptr) {}
    OptOwnedC87CA4(OwnedC87CA4* p) : mOwned(1), mPtr(p) {}
    OptOwnedC87CA4(OptOwnedC87CA4&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~OptOwnedC87CA4() {
        if (mOwned) {
            if (mPtr)  // cold
                mPtr->Destroy();  // cold
        }
    }
};

struct EntryC87CA4;
struct ClonerC87CA4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual OptOwnedC87CA4 Clone(EntryC87CA4* entry);  // 0x28
};
struct EntryC87CA4 {
    ClonerC87CA4* mCloner;  // 0x00
    u64 mData;              // 0x08
};

struct SourceC87CA4 {
    u8 _00[0x18];
    s32 mCount;             // 0x18
    u8 _1C[4];
    EntryC87CA4* mEntries;  // 0x20
};

struct SharedSourceC87CA4 {
    SourceC87CA4* mPtr;
    RefCounted* mOwner;
};

struct OptVectorC87CA4 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OptOwnedC87CA4* mData;    // 0x08
};
void ReserveOptC87CA4(OptVectorC87CA4* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");

extern u8 vt_SetBaseC87CA4[] __asm__("g_71017E3790");
extern u8 vt_SetC87CA4[] __asm__("g_71017FB178");

struct SetC87CA4 {
    u8* mVtbl;                  // 0x00
    SharedSourceC87CA4 mSource;  // 0x08
    OptVectorC87CA4 mItems;      // 0x18
};

OptOwnedC87CA4 MakeSetC87CA4(void* self, const SharedSourceC87CA4* src);

// Status M: the grow block's constant 4 is hoisted into a callee-saved register and the owner release is
// placed before the free block. Synth states (tools/synth/CloneSetC87CA4.py, --real --no-step-in) REAL-EQUAL 62 %:
// the rest (move / free / grow paths of the fresh list) is unreachable; a missing AddRef, a wrong capacity
// or an empty item made owned is caught.
// 0x7100C87CA4
OptOwnedC87CA4 MakeSetC87CA4(void* self, const SharedSourceC87CA4* src) {
    SetC87CA4* set = (SetC87CA4*)operator new(0x28, "NA(0)", nullptr);
    SharedSourceC87CA4 tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    set->mVtbl = vt_SetBaseC87CA4;
    set->mSource = tmp;
    owner->AddRef();
    set->mVtbl = vt_SetC87CA4;
    set->mItems.mData = nullptr;
    set->mItems.mCount = 0;
    set->mItems.mCapacity = 0;
    if (s32 n = set->mSource.mPtr->mCount) {
        OptOwnedC87CA4* data = (OptOwnedC87CA4*)operator new[]((s64)n * sizeof(OptOwnedC87CA4), "NA(0)", nullptr);  // warm 100
        OptOwnedC87CA4* old = set->mItems.mData;  // warm 100
        if (set->mItems.mCount != 0) {  // warm 100
            OptOwnedC87CA4* dst = data;  // cold
#pragma nounroll
            for (OptOwnedC87CA4 *p = old, *e = old + set->mItems.mCount; p != e; ++p, ++dst) {  // cold
                new (dst) OptOwnedC87CA4((OptOwnedC87CA4&&)*p);  // cold
            }
            old = set->mItems.mData;  // cold
#pragma nounroll
            for (OptOwnedC87CA4 *p = old, *e = old + set->mItems.mCount; p != e; ++p) {  // cold
                p->~OptOwnedC87CA4();  // cold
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
        SourceC87CA4* s = set->mSource.mPtr;  // warm 100
        if (s32 count = s->mCount) {  // warm 100
            EntryC87CA4* e = s->mEntries;  // warm 100
#pragma nounroll
            for (EntryC87CA4* end = e + count; e != end; ++e) {  // warm 100
                OptOwnedC87CA4 item = e->mCloner  // warm 100
                    ? e->mCloner->Clone(e)  // cold
                    : OptOwnedC87CA4();  // warm 100
                if (set->mItems.mCount >= set->mItems.mCapacity)  // warm 100
                    ReserveOptC87CA4(&set->mItems, set->mItems.mCapacity == 0 ? 4 : set->mItems.mCapacity * 2);  // cold
                new (&set->mItems.mData[set->mItems.mCount++]) OptOwnedC87CA4((OptOwnedC87CA4&&)item);  // warm 100
            }
        }
    }
    OptOwnedC87CA4 r((OwnedC87CA4*)set);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}
