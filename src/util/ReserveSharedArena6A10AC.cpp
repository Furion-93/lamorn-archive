// reserve(capacity) of a vector of shared pointers in an arena holder (src/shapes/ReserveSharedArena.h)
// with the buffer allocation inline: from the holder's arena when it has no buffer yet, from the heap
// otherwise (nothing for size 0). 3 identical copies (D). Names are guesses.
// M: the original spills the loop end and pointer around the Destroy call in the release loop (no
// x22/x23), and adds the size as `add x9, x9, x0` (ReserveArenaMoveVDtor.h).
#include "shapes/ReserveSharedArena.h"

void ReserveSharedArena6A10AC(SharedArenaVec* v, u64 capacity) __asm__("Fn_71006A10AC");
// 0x71006A10AC
void ReserveSharedArena6A10AC(SharedArenaVec* v, u64 capacity) { // hot
    if ((u64)(s64)v->capacity >= capacity)
        return;  // cold
    size_t size = capacity * sizeof(TSharedPtr<u8>);
    TSharedPtr<u8>* buf;
    ShapeArena* arena;
    if (!v->holder.buffer && (arena = v->holder.arena) && arena->capacity - arena->used >= size) {
        buf = (TSharedPtr<u8>*)ArenaBufferBump(arena, (void**)&buf, size);
        v->holder.buffer = buf;
    } else {
        buf = nullptr;  // warm 450
        if (size)  // warm 450
            buf = (TSharedPtr<u8>*)operator new[](size, "NA(0)", nullptr);  // warm 450
    }
    TSharedPtr<u8>* old = v->data;
    if (v->count) {
        TSharedPtr<u8>* end = old + v->count;  // warm 300
        TSharedPtr<u8>* dst = buf;  // warm 300
#pragma clang loop unroll(disable)
        for (; old != end; ++old, ++dst)
            new (dst) TSharedPtr<u8>(static_cast<TSharedPtr<u8>&&>(*old));  // warm 300
        old = v->data;  // warm 300
        if (s32 n = v->count) {  // warm 300
            TSharedPtr<u8>* last = old + n;  // cold
#pragma clang loop unroll(disable)
            for (; old != last; ++old) {
                RefCounted* owner = old->mOwner;
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    old->mOwner->Destroy();
            }
            old = v->data;  // warm 300
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm 500
    v->data = buf;
    v->capacity = capacity;
}
