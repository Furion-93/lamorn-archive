// Builds an object (0x100 bytes, base vtable 0x71017E3790 holding a shared source, final vtable 0x71017EDBF8)
// from a shared source: an Obj56FAA8 at +0x30 and a list of optional owned items, one made by
// MakeOptional from every entry of the source's list (those that are set are kept). The source is passed
// by value (one reference for the parameter, one for the base's copy). Returns the object as an owned
// pointer. Names are guesses.
// Status M: 65 differences (the grow block's constant 4 is hoisted into a callee-saved register, the loop latch
// is inverted and the grow block is placed before the free block). Synth states (tools/synth/MakeObjC6B0A4.py,
// --real --no-step-in) REAL-EQUAL 64 %: the rest (move / free / grow paths of the fresh list, the final
// Destroy after two AddRefs) is unreachable; breaks caught (one AddRef less, empty items kept, m20 set).
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

struct Obj56FAA8 {
    Obj56FAA8(u8 flags) __asm__("_ZN9Obj56FAA8C2Eh");  // 0x710056FAA8
    u8 _00[0x80];
};

struct Owned {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}: moving clears the source's flag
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

struct Entry {
    void* mMaker;  // 0x00
    u64 mData;     // 0x08
};
OptOwned MakeOptional(Entry* entry) __asm__("_Z18MakeOptional58BB90P12Source58BB90");

struct Source {
    u8 _00[0x108];
    s32 mCount;       // 0x108
    u8 _10C[4];
    Entry* mEntries;  // 0x110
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

extern u8 vt_BaseC6B0A4[] __asm__("g_71017E3790");
extern u8 vt_ObjC6B0A4[] __asm__("g_71017EDBF8");

struct ObjC6B0A4 {
    u8* mVtbl;             // 0x00
    SharedSource mSource;  // 0x08
    u64 m18;               // 0x18
    u8 m20;                // 0x20
    u64 m28;               // 0x28
    Obj56FAA8 m30;         // 0x30
    u8 _B0[0xC];
    u8 mBC;                // 0xBC
    u8 _BD[0x17];
    u8 mD4;                // 0xD4
    OptVector mItems;      // 0xD8
    s64 mE8;               // 0xE8
    u64 mF0;               // 0xF0
    s32 mF8;               // 0xF8
};
static_assert(sizeof(ObjC6B0A4) == 0x100);

OptOwned MakeObj(void* self, const SharedSource* src)
    __asm__("_Z13MakeObjC6B0A4PvPK18SharedSourceC6B0A4");

// 0x7100C6B0A4
OptOwned MakeObj(void* self, const SharedSource* src) {
    ObjC6B0A4* o = (ObjC6B0A4*)operator new(0x100, "NA(0)", nullptr);
    SharedSource tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    o->mVtbl = vt_BaseC6B0A4;
    o->mSource = tmp;
    owner->AddRef();
    o->mVtbl = vt_ObjC6B0A4;
    o->m18 = 0;
    o->m20 = 0;
    o->m28 = 0;
    new (&o->m30) Obj56FAA8(1);
    o->mBC = 0;
    o->mD4 = 0;
    o->mItems.mCount = 0;
    o->mItems.mCapacity = 0;
    o->mItems.mData = nullptr;
    o->mE8 = -1;
    o->mF0 = 0;
    o->mF8 = -1;
    if (s32 n = o->mSource.mPtr->mCount) {
        OptOwned* data = (OptOwned*)operator new[]((s64)n * sizeof(OptOwned), "NA(0)", nullptr);  // warm 100
        OptOwned* old = o->mItems.mData;  // warm 100
        if (o->mItems.mCount != 0) {  // cold
            OptOwned* dst = data;  // cold
#pragma nounroll
            for (OptOwned *p = old, *e = old + o->mItems.mCount; p != e; ++p, ++dst) {  // cold
                new (dst) OptOwned((OptOwned&&)*p);  // cold
            }
            old = o->mItems.mData;  // cold
#pragma nounroll
            for (OptOwned *p = old, *e = old + o->mItems.mCount; p != e; ++p) {  // cold
                p->~OptOwned();  // cold
            }
            old = o->mItems.mData;  // cold
        }
        if (old) {  // warm 100
            Allocator* a = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
            a = a ? a : gDefaultAllocator;  // warm 1
            if (a)  // warm 1
                a->Free(old);  // warm 1
        }
        o->mItems.mData = data;  // warm 100
        o->mItems.mCapacity = n;  // warm 100
        if (n >= 1) {  // warm 100
        s64 i = 0;  // warm 100
#pragma nounroll
        do {
            OptOwned item = MakeOptional(&o->mSource.mPtr->mEntries[i]);  // warm 100
            if (item.mPtr) {  // warm 100
                if (o->mItems.mCount >= o->mItems.mCapacity)  // warm 100
                    ReserveOpt(&o->mItems, o->mItems.mCapacity == 0 ? 4 : o->mItems.mCapacity * 2);  // cold
                new (&o->mItems.mData[o->mItems.mCount++]) OptOwned((OptOwned&&)item);  // warm 100
            }
        } while (++i < o->mItems.mCapacity);  // warm 100
        }
    }
    OptOwned r((Owned*)o);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
