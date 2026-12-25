#pragma once
// Releases of a reference as inline functions with block weights of their own. The weights of the same lines written
// out in the caller are not scaled the same way and give another block layout (docs/claude/generators.md).
// The suffix is the weight of the rare block. Names are guesses.
#include "types.h"
#include "util/Heap.h"

// vtable at 0, count at 8: the layout of RefCounted (util/RefCounted.h), acquire/release order
struct InlineRefObject {
    virtual void Unk00();
    virtual void Destroy();  // vtable +0x08
    s32 mRefs;               // 0x08
};

// `slot` holds the pointer, which is read again before the object is destroyed
[[gnu::always_inline]] inline void ReleaseRefAt(void* slot) {
    InlineRefObject* object = *(InlineRefObject**)slot;
    if (__atomic_sub_fetch(&object->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        (*(InlineRefObject**)slot)->Destroy();
}
[[gnu::always_inline]] inline void ReleaseRefAtWarm1(void* slot) {
    InlineRefObject* object = *(InlineRefObject**)slot;
    if (__atomic_sub_fetch(&object->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        (*(InlineRefObject**)slot)->Destroy();  // warm 1
}
[[gnu::always_inline]] inline void ReleaseRefAtWarm100(void* slot) {
    InlineRefObject* object = *(InlineRefObject**)slot;
    if (__atomic_sub_fetch(&object->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        (*(InlineRefObject**)slot)->Destroy();  // warm 100
}
[[gnu::always_inline]] inline void ReleaseRefAtCold(void* slot) {
    InlineRefObject* object = *(InlineRefObject**)slot;
    if (__atomic_sub_fetch(&object->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        (*(InlineRefObject**)slot)->Destroy();  // cold
}

// the same for a pointer that is not read again
[[gnu::always_inline]] inline void ReleaseRef(void* object) {
    if (__atomic_sub_fetch(&((InlineRefObject*)object)->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        ((InlineRefObject*)object)->Destroy();
}
[[gnu::always_inline]] inline void ReleaseRefWarm1(void* object) {
    if (__atomic_sub_fetch(&((InlineRefObject*)object)->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        ((InlineRefObject*)object)->Destroy();  // warm 1
}
[[gnu::always_inline]] inline void ReleaseRefWarm100(void* object) {
    if (__atomic_sub_fetch(&((InlineRefObject*)object)->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        ((InlineRefObject*)object)->Destroy();  // warm 100
}
[[gnu::always_inline]] inline void ReleaseRefCold(void* object) {
    if (__atomic_sub_fetch(&((InlineRefObject*)object)->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        ((InlineRefObject*)object)->Destroy();  // cold
}

// a heap block with its count at 8 that is freed by the last owner; `slot` may hold null
[[gnu::always_inline]] inline void ReleaseBlockAt(void* slot) {
    u8* block = *(u8**)slot;
    if (block) {
        if (__atomic_fetch_sub((s32*)(block + 8), 1, __ATOMIC_ACQ_REL) == 1) {  // warm 10
            void* last = *(void**)slot;  // warm 1
            if (last)  // warm 1
                HeapFree(last);  // warm 1
        }
    }
}
[[gnu::always_inline]] inline void ReleaseBlockAtCold(void* slot) {
    u8* block = *(u8**)slot;
    if (block) {
        if (__atomic_fetch_sub((s32*)(block + 8), 1, __ATOMIC_ACQ_REL) == 1) {
            void* last = *(void**)slot;  // cold
            if (last)  // cold
                HeapFree(last);  // cold
        }
    }
}
