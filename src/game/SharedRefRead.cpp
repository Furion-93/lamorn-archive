// Reads a u32 id from a stream and replaces a shared pointer with the object loaded for it (id 0:
// empty). The same code exists 13 times (one per element type, identical machine code). Names are
// guesses.
#include "game/InputStream.h"
#include "util/SharedPtr.h"

// addressed directly here (adrp+add), not through the GOT
extern RefCounted gNullResourceLocal __asm__("gNullResource");

// TSharedPtr<T> as the loader returns it
struct LoadedSharedRef {
    void* mPtr;
    RefCounted* mOwner;
    LoadedSharedRef() : mPtr(nullptr), mOwner(&gNullResourceLocal) { mOwner->AddRef(); }
    ~LoadedSharedRef() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

LoadedSharedRef LoadSharedById(CInputStream* stream, u32 id, void* ctx) __asm__("Fn_71002EDCB0");
void ReadSharedRef(TSharedPtr<void>* out, CInputStream* stream, void* ctx);  // 0x710061E6F0

// 0x710061E6F0
void ReadSharedRef(TSharedPtr<void>* out, CInputStream* stream, void* ctx) {
    u32 id = stream->ReadLongInline();  // inline ReadLongInline
    LoadedSharedRef loaded = id != 0 ? LoadSharedById(stream, id, ctx)
                               : LoadedSharedRef();  // warm
    // move-assign from a copy
    void* ptr = loaded.mPtr;
    RefCounted* owner = loaded.mOwner;
    owner->AddRef();
    if (out->mPtr != ptr) {
        if (__atomic_sub_fetch(&out->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            out->mOwner->Destroy();
        out->mPtr = ptr;
        out->mOwner = owner;
        owner = &gNullResource;
        owner->AddRef();
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();
}

// The same with gNullResource reached through the GOT (12 identical copies); every release is cold.
void ReadSharedRefGot(TSharedPtr<void>* out, CInputStream* stream, void* ctx);  // 0x71006D4E70
TSharedPtr<void> LoadSharedPtrById(CInputStream* stream, u32 id, void* ctx) __asm__("Fn_71002EDCB0");

// 0x71006D4E70
void ReadSharedRefGot(TSharedPtr<void>* out, CInputStream* stream, void* ctx) {
    u32 id = stream->ReadLongInline();  // inline ReadLongInline
    TSharedPtr<void> loaded = id != 0 ? LoadSharedPtrById(stream, id, ctx)
                                      : TSharedPtr<void>();  // warm
    void* ptr = loaded.mPtr;
    RefCounted* owner = loaded.mOwner;
    owner->AddRef();
    if (out->mPtr != ptr) {
        if (__atomic_sub_fetch(&out->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            out->mOwner->Destroy();  // cold
        out->mPtr = ptr;
        out->mOwner = owner;
        owner = &gNullResource;
        owner->AddRef();
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
}
