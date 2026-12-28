// A shared pointer read by id like ReadSharedById (0x71006B39B0), but this copy reaches the shared null
// owner directly instead of through the GOT. The same code exists 3 times (identical copies).
// Names are guesses.
//
// m: the stream stays in x21 instead of x9 (moved to x21 only around the slow read), the byte swap's
// csel has the eq form, and the slow read is the first cold block instead of the last. `// count 400`
// on the move keeps MachineCSE from hoisting the null owner's address into the entry block.
#include "game/InputStream.h"
#include "util/SharedPtr.h"

struct SharedObject;

extern ENGINE_API RefCounted gNullResource69AFC0 __asm__("g_7101825338");  // 0x7101825338, gNullResource without the GOT

// 0x71002EDCB0
TSharedPtr<SharedObject> LoadSharedById(CInputStream& in, u32 id, void* ctx) __asm__("Fn_71002EDCB0");

void ReadSharedDirect(TSharedPtr<SharedObject>* out, CInputStream& in, void* ctx)
    __asm__("_Z22ReadSharedDirect69AFC0P10TSharedPtrI12SharedObjectER12CInputStreamPv");  // 0x710069AFC0

[[gnu::always_inline]] static inline TSharedPtr<SharedObject> EmptyShared() {
    TSharedPtr<SharedObject> r(nullptr, &gNullResource69AFC0, TSharedPtr<SharedObject>::AdoptTag());
    r.mOwner->AddRef();
    return r;
}

// 0x710069AFC0
void ReadSharedDirect(TSharedPtr<SharedObject>* out, CInputStream& in, void* ctx) {  // hot
    u32 id = in.ReadLongSplit();  // inline ReadLongSplit
    TSharedPtr<SharedObject> found = id != 0 ? LoadSharedById(in, id, ctx)
                                             : EmptyShared();  // cold
    {
        TSharedPtr<SharedObject> copy(found);
        if (out->mPtr != copy.mPtr) {
            if (__atomic_sub_fetch(&out->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                out->mOwner->Destroy();  // cold
            out->mPtr = copy.mPtr;  // count 400
            out->mOwner = copy.mOwner;  // count 400
            copy.mPtr = nullptr;  // count 400
            copy.mOwner = &gNullResource69AFC0;  // count 400
            copy.mOwner->AddRef();  // count 400
        }
    }  // inline ~TSharedPtr
}
