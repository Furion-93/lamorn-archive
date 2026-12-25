// Constructor of a shared pointer that takes over a raw pointer: a separate control block (count 1,
// the pointer at +0x10) is allocated for it; a null pointer shares the static null owner. Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gNullResource7BCA1C __asm__("g_7101825338");  // 0x7101825338, without the GOT
extern u8 kOwnerVtable7BCA1C[] __asm__("g_71017CB318");          // 0x71017CB318

struct OwnerBlock7BCA1C {
    void* mVtable;  // 0x00
    s32 mRefCount;  // 0x08
    void* mPtr;     // 0x10
};

struct SharedRaw7BCA1C {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    SharedRaw7BCA1C(void* ptr);  // 0x71007BCA1C
};

// M: the original keeps the null path in the middle and shares the epilogue (block layout and the
// count address register differ).
// 0x71007BCA1C
SharedRaw7BCA1C::SharedRaw7BCA1C(void* ptr) : mPtr(ptr), mOwner(nullptr) {  // hot 100000
    if (ptr) {
        OwnerBlock7BCA1C* block = (OwnerBlock7BCA1C*)operator new(0x18, "NA(0)", nullptr);
        block->mPtr = ptr;
        block->mRefCount = 1;
        block->mVtable = kOwnerVtable7BCA1C;
        mOwner = (RefCounted*)block;
    } else {
        RefCounted* null = Opaque(&gNullResource7BCA1C);
        mOwner = null;
        null->AddRef();
    }
}
