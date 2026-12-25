// A shared pointer read by id: a 32-bit id, then the object it names (looked up out of line), or the
// empty pointer for id 0, assigned to *out through a moved copy. The same code exists 27 times
// (identical copies). Names are guesses.
//
// The read is ReadLongSplit: its stack variable in a block of its own and only on the slow path, so the
// in-memory id stays in a register and the variable shares its slot with `found` like in the original.
// [[gnu::cold]] with `hot 10000` keeps the arguments in callee-saved registers from the start.
// Status M: only the byte swap's csel has its operands the other way round (`csel w1, w11, w8, eq`
// instead of `csel w1, w8, w11, ne`); no spelling found that keeps the ne form.
#include "game/InputStream.h"
#include "util/SharedPtr.h"

struct SharedObject;

// 0x71002EDCB0
TSharedPtr<SharedObject> LookupSharedById(CInputStream& in, u32 id, void* ctx) __asm__("Fn_71002EDCB0");

void ReadSharedById(TSharedPtr<SharedObject>* out, CInputStream& in, void* ctx);  // 0x71006B39B0

// 0x71006B39B0
[[gnu::cold]] void ReadSharedById(TSharedPtr<SharedObject>* out, CInputStream& in, void* ctx) {  // hot 10000
    u32 id = in.ReadLongSplit();  // inline ReadLongSplit
    TSharedPtr<SharedObject> found = id != 0 ? LookupSharedById(in, id, ctx) : TSharedPtr<SharedObject>();
    {
        TSharedPtr<SharedObject> copy(found);
        if (out->mPtr != copy.mPtr) {
            if (__atomic_sub_fetch(&out->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                out->mOwner->Destroy();
            out->mPtr = copy.mPtr;
            out->mOwner = copy.mOwner;
            copy.mPtr = nullptr;
            copy.mOwner = &gNullResource;
            copy.mOwner->AddRef();
        }
    }  // inline hot ~TSharedPtr
}
