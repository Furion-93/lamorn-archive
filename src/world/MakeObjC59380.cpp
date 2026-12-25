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

extern ENGINE_API RefCounted gNullC59380 __asm__("g_7101825338");  // 0x7101825338, without the GOT
extern u8 vt_BaseC59380[] __asm__("g_71017E3790");
extern u8 vt_ObjC59380[] __asm__("g_71017E5900");
extern u8 vt_OwnerBlockC59380[] __asm__("g_71017C2E50");

void Fn_7100564108(void* self, void* a1) __asm__("Fn_7100564108");

struct ItemC59380 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// {owned, object}
struct MaybeOwnedC59380 {
    u8 mOwned;
    ItemC59380* mPtr;

    MaybeOwnedC59380() : mOwned(0), mPtr(nullptr) {}
    // profile: _ZN16MaybeOwnedC59380D2Ev
    ~MaybeOwnedC59380() {
        if (mOwned &&
            mPtr)  // cold
            mPtr->Destroy();  // cold
    }
    // gives up ownership: the object if it was owned
    // profile: _ZN16MaybeOwnedC593807ReleaseEv
    ItemC59380* Release() {
        if (!mOwned)
            return nullptr;  // warm 100
        mOwned = 0;
        return mPtr;
    }
};

struct EntryC59380;
struct MakerC59380 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwnedC59380 Make(EntryC59380* entry);  // 0x28
};

struct EntryC59380 {
    MakerC59380* mMaker;  // 0x00
    u64 mData;            // 0x08
};

// profile: _Z14MakeItemC59380P11EntryC59380
[[gnu::always_inline]] inline MaybeOwnedC59380 MakeItemC59380(EntryC59380* e) {
    if (e->mMaker)
        return e->mMaker->Make(e);
    return MaybeOwnedC59380();  // warm 100
}

// control block that owns a raw pointer
struct OwnerBlockC59380 {
    u8* mVtable;    // 0x00
    s32 mRefCount;  // 0x08
    void* mPtr;     // 0x10
};

struct SharedC59380 {
    void* mPtr;
    RefCounted* mOwner;

    SharedC59380() : mPtr(nullptr), mOwner(&gNullC59380) { mOwner->AddRef(); }
    SharedC59380(void* ptr, RefCounted* owner) : mPtr(ptr), mOwner(owner) {}
    SharedC59380(SharedC59380&& o) : mPtr(o.mPtr), mOwner(o.mOwner) {
        o.mPtr = nullptr;
        o.mOwner = &gNullC59380;
        o.mOwner->AddRef();
    }
    // profile: _ZN12SharedC59380D2Ev
    ~SharedC59380() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

// profile: _Z14ToSharedC59380R16MaybeOwnedC59380
[[gnu::always_inline]] inline SharedC59380 ToSharedC59380(MaybeOwnedC59380& item) {
    if (ItemC59380* p = item.Release()) {
        OwnerBlockC59380* b = (OwnerBlockC59380*)operator new(0x18, "NA(0)", nullptr);
        b->mRefCount = 1;
        b->mVtable = vt_OwnerBlockC59380;
        b->mPtr = p;
        return SharedC59380(p, (RefCounted*)b);
    }
    return SharedC59380();  // warm 100
}

struct SourceC59380 {
    u8 _00[0xE8];
    s32 mCount;             // 0xE8
    u8 _EC[4];
    EntryC59380* mEntries;  // 0xF0
    EntryC59380 mItem;      // 0xF8
};

struct SharedSourceC59380 {
    SourceC59380* mPtr;
    RefCounted* mOwner;
};

struct SharedVectorC59380 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    SharedC59380* mData;   // 0x08
};
void ReserveSharedC59380(SharedVectorC59380* vec, u64 cap)
    __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");

struct ObjC59380 {
    u8* mVtbl;                   // 0x00
    SharedSourceC59380 mSource;  // 0x08
    u8 m18[0x78];                // 0x18 (Obj564108)
    SharedVectorC59380 mList;    // 0x90
    MaybeOwnedC59380 mItem;      // 0xA0
    SharedC59380 mB0;            // 0xB0
    SharedC59380 mC0;            // 0xC0
};
static_assert(sizeof(ObjC59380) == 0xD0);

MaybeOwnedC59380 MakeObjC59380(void* self, const SharedSourceC59380* src);

// 0x7100C59380
MaybeOwnedC59380 MakeObjC59380(void* self, const SharedSourceC59380* src) {  // hot
    ObjC59380* o = (ObjC59380*)operator new(0xD0, "NA(0)", nullptr);
    SharedSourceC59380 tmp = *src;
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
    EntryC59380* first = &o->mSource.mPtr->mItem;
    if (first->mMaker)
        new (&o->mItem) MaybeOwnedC59380(first->mMaker->Make(first));  // cold
    else
        new (&o->mItem) MaybeOwnedC59380();
    new (&o->mB0) SharedC59380();
    new (&o->mC0) SharedC59380();
    s32 n = o->mSource.mPtr->mCount;
    if ((u32)o->mList.mCapacity < (u32)n) {
        SharedC59380* data = (SharedC59380*)operator new[]((s64)n * sizeof(SharedC59380), "NA(0)", nullptr);  // cold
        SharedC59380* old = o->mList.mData;  // cold
        if (o->mList.mCount != 0) {  // cold
            SharedC59380* dst = data;  // cold
#pragma nounroll
            for (SharedC59380 *p = old, *e = old + o->mList.mCount; p != e; ++p, ++dst)  // cold
                new (dst) SharedC59380((SharedC59380&&)*p);  // cold
            old = o->mList.mData;  // cold
#pragma nounroll
            for (SharedC59380 *p = old, *e = old + o->mList.mCount; p != e; ++p)  // cold
                p->~SharedC59380();  // cold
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
        EntryC59380* e = o->mSource.mPtr->mEntries;
#pragma nounroll
        for (EntryC59380* end = e + n; e != end; ++e) {
            MaybeOwnedC59380 item = MakeItemC59380(e);
            SharedC59380 sp = ToSharedC59380(item);
            if (o->mList.mCount >= o->mList.mCapacity)
                ReserveSharedC59380(&o->mList, o->mList.mCapacity == 0 ? 4 : o->mList.mCapacity * 2);  // cold
            new (&o->mList.mData[o->mList.mCount++]) SharedC59380((SharedC59380&&)sp);
        }
    }
    MaybeOwnedC59380 r;
    r.mOwned = 1;
    r.mPtr = (ItemC59380*)o;
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
