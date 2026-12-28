// Builds an object (0xD0 bytes, base vtable 0x71017E3790 holding a shared source, final vtable 0x71017E5900)
// from a shared source: an Obj564108 at +0x18 made from the source's +8, an optional item made by the source's
// maker entry at +0xF8 and a list of shared pointers, one for every entry of the source's list (each item an
// entry's maker makes is taken over by a new control block; an entry without item adds an empty pointer). The
// source is passed by value (one reference for the parameter, one for the base's copy). Returns the object as
// an owned pointer. Names are guesses.
// Status M (behaviour checked): 199 instruction differences; equiv 0 different at 70/71 %, 128 inputs, no notes;
// synth tools/synth/MakeObjC59380.py REAL-EQUAL 67 % catches 3 broken lines (R3).
// Status U: 199 differences (the loop does not keep "NA(0)", 1 and the block vtable in callee-saved registers,
// the null owner's count address gets a register of its own, the cold blocks are in another order). Generated
// equiv INCONCLUSIVE 70 %, 0 different; synth states (tools/synth/MakeObjC59380.py, --real --no-step-in)
// REAL-EQUAL 67 % (the move / free / grow paths of the fresh list are unreachable); breaks caught (block count
// 2, first maker not called, empty pointers not pushed).
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

extern ENGINE_API RefCounted gNull __asm__("g_7101825338");  // 0x7101825338, without the GOT
extern u8 vt_BaseC59380[] __asm__("g_71017E3790");
extern u8 vt_ObjC59380[] __asm__("g_71017E5900");
extern u8 vt_OwnerBlockC59380[] __asm__("g_71017C2E50");

void Fn_7100564108(void* self, void* a1) __asm__("Fn_7100564108");

struct Item {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}
struct MaybeOwned {
    u8 mOwned;
    Item* mPtr;

    MaybeOwned() : mOwned(0), mPtr(nullptr) {}
    // profile: _ZN10MaybeOwnedD2Ev
    ~MaybeOwned() {
        if (mOwned &&
            mPtr)  // cold
            mPtr->Destroy();  // cold
    }
    // gives up ownership: the object if it was owned
    // profile: _ZN10MaybeOwned7ReleaseEv
    Item* Release() {
        if (!mOwned)
            return nullptr;  // warm 100
        mOwned = 0;
        return mPtr;
    }
};

struct Entry;
struct Maker {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwned Make(Entry* entry);  // 0x28
};

struct Entry {
    Maker* mMaker;  // 0x00
    u64 mData;      // 0x08
};

// profile: _Z8MakeItemP5Entry
[[gnu::always_inline]] inline MaybeOwned MakeItem(Entry* e) {
    if (e->mMaker)
        return e->mMaker->Make(e);
    return MaybeOwned();  // warm 100
}

// control block that owns a raw pointer
struct OwnerBlock {
    u8* mVtable;    // 0x00
    s32 mRefCount;  // 0x08
    void* mPtr;     // 0x10
};

struct Shared {
    void* mPtr;
    RefCounted* mOwner;

    Shared() : mPtr(nullptr), mOwner(&gNull) { mOwner->AddRef(); }
    Shared(void* ptr, RefCounted* owner) : mPtr(ptr), mOwner(owner) {}
    Shared(Shared&& o) : mPtr(o.mPtr), mOwner(o.mOwner) {
        o.mPtr = nullptr;
        o.mOwner = &gNull;
        o.mOwner->AddRef();
    }
    // profile: _ZN6SharedD2Ev
    ~Shared() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

// profile: _Z8ToSharedR10MaybeOwned
[[gnu::always_inline]] inline Shared ToShared(MaybeOwned& item) {
    if (Item* p = item.Release()) {
        OwnerBlock* b = (OwnerBlock*)operator new(0x18, "NA(0)", nullptr);
        b->mRefCount = 1;
        b->mVtable = vt_OwnerBlockC59380;
        b->mPtr = p;
        return Shared(p, (RefCounted*)b);
    }
    return Shared();  // warm 100
}

struct Source {
    u8 _00[0xE8];
    s32 mCount;       // 0xE8
    u8 _EC[4];
    Entry* mEntries;  // 0xF0
    Entry mItem;      // 0xF8
};

struct SharedSource {
    Source* mPtr;
    RefCounted* mOwner;
};

struct SharedVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Shared* mData;  // 0x08
};
void ReserveShared(SharedVector* vec, u64 cap)
    __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");

struct ObjC59380 {
    u8* mVtbl;             // 0x00
    SharedSource mSource;  // 0x08
    u8 m18[0x78];          // 0x18 (Obj564108)
    SharedVector mList;    // 0x90
    MaybeOwned mItem;      // 0xA0
    Shared mB0;            // 0xB0
    Shared mC0;            // 0xC0
};
static_assert(sizeof(ObjC59380) == 0xD0);

MaybeOwned MakeObj(void* self, const SharedSource* src)
    __asm__("_Z13MakeObjC59380PvPK18SharedSourceC59380");

// 0x7100C59380
MaybeOwned MakeObj(void* self, const SharedSource* src) {  // hot
    ObjC59380* o = (ObjC59380*)operator new(0xD0, "NA(0)", nullptr);
    SharedSource tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    o->mVtbl = vt_BaseC59380;
    o->mSource = tmp;
    owner->AddRef();
    o->mVtbl = vt_ObjC59380;
    Fn_7100564108(o->m18, (u8*)o->mSource.mPtr + 8);
    o->mList.mCount = 0;
    o->mList.mCapacity = 0;
    o->mList.mData = nullptr;
    Entry* first = &o->mSource.mPtr->mItem;
    if (first->mMaker)
        new (&o->mItem) MaybeOwned(first->mMaker->Make(first));  // cold
    else
        new (&o->mItem) MaybeOwned();
    new (&o->mB0) Shared();
    new (&o->mC0) Shared();
    s32 n = o->mSource.mPtr->mCount;
    if ((u32)o->mList.mCapacity < (u32)n) {
        Shared* data = (Shared*)operator new[]((s64)n * sizeof(Shared), "NA(0)", nullptr);  // cold
        Shared* old = o->mList.mData;  // cold
        if (o->mList.mCount != 0) {  // cold
            Shared* dst = data;  // cold
#pragma nounroll
            for (Shared *p = old, *e = old + o->mList.mCount; p != e; ++p, ++dst)  // cold
                new (dst) Shared((Shared&&)*p);  // cold
            old = o->mList.mData;  // cold
#pragma nounroll
            for (Shared *p = old, *e = old + o->mList.mCount; p != e; ++p)  // cold
                p->~Shared();  // cold
            old = o->mList.mData;  // cold
        }
        if (old) {  // cold
            Allocator* a = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            a = a ? a : gDefaultAllocator;  // cold
            if (a)  // cold
                a->Free(old);  // cold
        }
        o->mList.mData = data;  // cold
        o->mList.mCapacity = n;  // cold
        n = o->mSource.mPtr->mCount;  // cold
    }
    if (n != 0) {
        Entry* e = o->mSource.mPtr->mEntries;
#pragma nounroll
        for (Entry* end = e + n; e != end; ++e) {
            MaybeOwned item = MakeItem(e);
            Shared sp = ToShared(item);
            if (o->mList.mCount >= o->mList.mCapacity)
                ReserveShared(&o->mList, o->mList.mCapacity == 0 ? 4 : o->mList.mCapacity * 2);  // cold
            new (&o->mList.mData[o->mList.mCount++]) Shared((Shared&&)sp);
        }
    }
    MaybeOwned r;
    r.mOwned = 1;
    r.mPtr = (Item*)o;
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
