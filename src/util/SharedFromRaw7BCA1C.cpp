// Constructor of a shared pointer that takes over a raw pointer: a separate control block (count 1,
// the pointer at +0x10) is allocated for it; a null pointer shares the static null owner. Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"
#include "util/ValueBlock.h"

extern ENGINE_API RefCounted gNullResource __asm__("g_7101825338");  // 0x7101825338, without the GOT
extern u8 kOwnerVtable[] __asm__("g_71017CB318");          // 0x71017CB318

struct SharedRaw7BCA1C {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    SharedRaw7BCA1C(void* ptr);  // 0x71007BCA1C
};

// 0x71007BCA1C
[[gnu::cold]] SharedRaw7BCA1C::SharedRaw7BCA1C(void* ptr) : mPtr(ptr), mOwner(nullptr) {
    if (ptr) {
        ValueBlock<void*>* block = AllocFor<ValueBlock<void*>>();
        block->mObj = ptr;
        block->mRefCount = 1;
        asm volatile("" : : "r"(block));
        block->mVtable = kOwnerVtable;
        mOwner = (RefCounted*)block;  // count 30000
    } else {
        RefCounted* null = (&gNullResource);
        mOwner = null;
        null->AddRef();  // count 30000
    }
}
