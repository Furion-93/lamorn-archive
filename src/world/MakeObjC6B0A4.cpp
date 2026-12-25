// Builds an object (0x100 bytes, base vtable 0x71017E3790 holding a shared source, final vtable 0x71017EDBF8)
// from a shared source: an Obj56FAA8 at +0x30 and a list of optional owned items, one made by
// MakeOptional58BB90 from every entry of the source's list (those that are set are kept). The source is passed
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

struct OwnedC6B0A4 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}: moving clears the source's flag
struct OptOwnedC6B0A4 {
    u8 mOwned;
    OwnedC6B0A4* mPtr;

    OptOwnedC6B0A4() : mOwned(0), mPtr(nullptr) {}
    OptOwnedC6B0A4(OwnedC6B0A4* p) : mOwned(1), mPtr(p) {}
    OptOwnedC6B0A4(OptOwnedC6B0A4&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~OptOwnedC6B0A4() {
        if (mOwned) {
            if (mPtr)  // cold
                mPtr->Destroy();  // cold
        }
    }
};

struct EntryC6B0A4 {
    void* mMaker;  // 0x00
    u64 mData;     // 0x08
};
OptOwnedC6B0A4 MakeOptional58BB90(EntryC6B0A4* entry) __asm__("_Z18MakeOptional58BB90P12Source58BB90");

struct SourceC6B0A4 {
    u8 _00[0x108];
    s32 mCount;             // 0x108
    u8 _10C[4];
    EntryC6B0A4* mEntries;  // 0x110
};

struct SharedSourceC6B0A4 {
    SourceC6B0A4* mPtr;
    RefCounted* mOwner;
};

struct OptVectorC6B0A4 {
    s32 mCount;              // 0x00
    s32 mCapacity;           // 0x04
    OptOwnedC6B0A4* mData;   // 0x08
};
void ReserveOptC6B0A4(OptVectorC6B0A4* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");

extern u8 vt_BaseC6B0A4[] __asm__("g_71017E3790");
extern u8 vt_ObjC6B0A4[] __asm__("g_71017EDBF8");

struct ObjC6B0A4 {
    u8* mVtbl;                   // 0x00
    SharedSourceC6B0A4 mSource;  // 0x08
    u64 m18;                     // 0x18
    u8 m20;                      // 0x20
    u64 m28;                     // 0x28
    Obj56FAA8 m30;               // 0x30
    u8 _B0[0xC];
    u8 mBC;                      // 0xBC
    u8 _BD[0x17];
    u8 mD4;                      // 0xD4
    OptVectorC6B0A4 mItems;      // 0xD8
    s64 mE8;                     // 0xE8
    u64 mF0;                     // 0xF0
    s32 mF8;                     // 0xF8
};
static_assert(sizeof(ObjC6B0A4) == 0x100);

OptOwnedC6B0A4 MakeObjC6B0A4(void* self, const SharedSourceC6B0A4* src);

// 0x7100C6B0A4
OptOwnedC6B0A4 MakeObjC6B0A4(void* self, const SharedSourceC6B0A4* src) {
    ObjC6B0A4* o = (ObjC6B0A4*)operator new(0x100, "NA(0)", nullptr);
    SharedSourceC6B0A4 tmp = *src;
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
        OptOwnedC6B0A4* data = (OptOwnedC6B0A4*)operator new[]((s64)n * sizeof(OptOwnedC6B0A4), "NA(0)", nullptr);  // warm 100
        OptOwnedC6B0A4* old = o->mItems.mData;  // warm 100
        if (o->mItems.mCount != 0) {  // cold
            OptOwnedC6B0A4* dst = data;  // cold
#pragma nounroll
            for (OptOwnedC6B0A4 *p = old, *e = old + o->mItems.mCount; p != e; ++p, ++dst) {  // cold
                new (dst) OptOwnedC6B0A4((OptOwnedC6B0A4&&)*p);  // cold
            }
            old = o->mItems.mData;  // cold
#pragma nounroll
            for (OptOwnedC6B0A4 *p = old, *e = old + o->mItems.mCount; p != e; ++p) {  // cold
                p->~OptOwnedC6B0A4();  // cold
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
            OptOwnedC6B0A4 item = MakeOptional58BB90(&o->mSource.mPtr->mEntries[i]);  // warm 100
            if (item.mPtr) {  // warm 100
                if (o->mItems.mCount >= o->mItems.mCapacity)  // warm 100
                    ReserveOptC6B0A4(&o->mItems, o->mItems.mCapacity == 0 ? 4 : o->mItems.mCapacity * 2);  // cold
                new (&o->mItems.mData[o->mItems.mCount++]) OptOwnedC6B0A4((OptOwnedC6B0A4&&)item);  // warm 100
            }
        } while (++i < o->mItems.mCapacity);  // warm 100
        }
    }
    OptOwnedC6B0A4 r((OwnedC6B0A4*)o);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
