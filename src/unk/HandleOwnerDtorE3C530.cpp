// Base destructor of an object that stops and drops a shared handle, deletes an owned object and
// frees two heap buffers. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

class HandleTargetE3C530 {
public:
    virtual void _00();
    virtual void _08();
    virtual void Detach();  // +0x10
    virtual void _18();
    virtual void _20();
    virtual void Stop();    // +0x28
};

class OwnedE3C530 {
public:
    virtual void _00();
    virtual void Delete();  // +0x08
};

struct HandleOwnerE3C530 {
    const void* mVtable;
    u8 unk08[0x98];
    void* mBufferA0;               // 0xA0
    u8 unkA8[0x50];
    void* mBufferF8;               // 0xF8
    u8 unk100[8];
    OwnedE3C530* mOwned;           // 0x108
    HandleTargetE3C530* mHandle;   // 0x110
    RefCounted* mHandleOwner;      // 0x118

    ~HandleOwnerE3C530();  // 0x7100E3C530
};

extern const void* const kHandleOwnerVtableE3C530[];  // 0x71017B1AB0

// m: the null resource refcount address is kept in x20 (the original keeps the object address
// and an extra register is used here)
// 0x7100E3C530
HandleOwnerE3C530::~HandleOwnerE3C530() {
    mVtable = kHandleOwnerVtableE3C530;
    if (mHandle) {
        mHandle->Stop();  // warm 1
        mHandle->Detach();  // warm 1
        RefCounted* empty = &gNullResource;  // warm 1
        empty->AddRef();  // warm 1
        if (mHandle) {  // warm 1
            if (__atomic_sub_fetch(&mHandleOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
                mHandleOwner->Destroy();  // cold
            mHandle = nullptr;  // warm 10
            mHandleOwner = empty;  // warm 10
            empty->AddRef();  // warm 10
        }
        if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
            empty->Destroy();  // warm 1
    }
    if (__atomic_sub_fetch(&mHandleOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mHandleOwner->Destroy();  // warm 2
    if (OwnedE3C530* owned = mOwned) {
        mOwned = nullptr;
        owned->Delete();
    }
    if (void* buf = mBufferF8) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 3
        if (!owner)  // warm 3
            owner = gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(buf);  // warm 3
    }
    if (void* buf = mBufferA0) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 3
        if (!owner)  // warm 3
            owner = gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(buf);  // warm 3
    }
}
