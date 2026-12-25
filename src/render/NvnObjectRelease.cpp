// build-flags: -falign-loops=16
// Releasing an owned NVN wrapper object: finalize the NVN object when it was initialized, then give the
// memory back to its heap. Names are guesses; which NVN finalize function the GOT slot holds is not
// known.
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct NvnObjectBox {
    u8 mNvnObject[0x40];  // 0x00
    u8 mInitialized;      // 0x40
};

// GOT slot 0x7101823578
extern ENGINE_API void (*pfnc_nvnObjectFinalize)(void* object);

struct NvnObjectOwner {
    NvnObjectBox* mBox;

    void Reset();  // 0x71000D7414
};

// 0x71000D7414
void NvnObjectOwner::Reset() {
    NvnObjectBox* box = mBox;
    if (!box)
        return;  // hot
    mBox = nullptr;  // warm 10
    if (box->mInitialized) {  // warm 10
        pfnc_nvnObjectFinalize(box);  // warm 10
        box->mInitialized = 0;  // warm 10
    }
    HeapFree(box);  // warm 10
}

// GOT slot 0x71018233D0
extern ENGINE_API void (*pfnc_nvnMemoryObjectFinalize)(void* object);

// an NVN object whose storage is kept alive by a shared reference
struct NvnBackedObject {
    u8 mNvnObject[0x30];     // 0x00
    TSharedPtr<void> mMemory;  // 0x30
    u64 mOffset;             // 0x40
    u64 mSize;               // 0x48
    u64 mUnk50;              // 0x50
    u8 mInitialized;         // 0x58

    ~NvnBackedObject();  // 0x710016C400
};

// 0x710016C400
NvnBackedObject::~NvnBackedObject() {
    if (mInitialized) {  // hot
        pfnc_nvnMemoryObjectFinalize(this);
        mOffset = 0;
        mSize = 0;
        if (__atomic_sub_fetch(&mMemory.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mMemory.mOwner->Destroy();  // warm 1
        mMemory.mPtr = nullptr;
        mMemory.mOwner = &gNullResource;
        mMemory.mOwner->AddRef();
        mUnk50 = 0;
        mInitialized = 0;
    }
}
