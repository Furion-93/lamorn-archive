// make_shared of a small holder object: one 0x38-byte block ("NA(0)") with the control object
// (vtable 0x71017C7030, count 1) and the object at +0x10. The object's base (vtable 0x71017E3790)
// holds an empty reference at +0x10; the middle class (vtable 0x71017F77B8) builds and drops a
// temporary empty reference; the final class (vtable 0x71017F7728) copies a 16-byte value to +0x18.
// Returns {object, control block}. Names are guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/BaseVtable.h"
#include "util/MadePtrs.h"
#include "util/RefCounted.h"
#include "util/ValueBlock.h"

extern u8 kHolderBlockVtable[] __asm__("g_71017C7030");  // control block vtable
extern u8 kHolderMiddleVtable[] __asm__("g_71017F77B8");  // middle vtable
extern u8 kHolderVtable[] __asm__("g_71017F7728");  // final vtable

struct Value {
    u64 a, b;
};

struct Holder {
    void* mVtbl;            // 0x00
    void* mUnk08;           // 0x08
    TRef<RefCounted> mRef;  // 0x10
    Value mValue;           // 0x18
};

MadeShared<Holder, ValueBlock<Holder>> MakeSharedHolder(const Value* value)
    __asm__("_Z22MakeSharedHolder929A10PK11Value929A10");  // 0x7100929A10

// 0x7100929A10
MadeShared<Holder, ValueBlock<Holder>> MakeSharedHolder(const Value* value) {  // hot
    ValueBlock<Holder>* block =
        AllocFor<ValueBlock<Holder>>();
    block->mRefCount = 1;
    block->mVtable = kHolderBlockVtable;
    Holder* o = &block->mObj;
    RefCounted* null = &gNullResource;
    null->AddRef();
    o->mVtbl = vt_ImageRendererBase;
    o->mUnk08 = nullptr;
    *(RefCounted**)&o->mRef = null;
    null->AddRef();  // the middle constructor's temporary empty reference
    o->mVtbl = kHolderMiddleVtable;
    if (DropCount(&null->mRefCount) <= 0)
        null->Destroy();  // cold
    o->mVtbl = kHolderVtable;
    o->mValue = *value;
    return {o, block};
}
