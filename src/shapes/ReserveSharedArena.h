#pragma once
// shape: 0x710060DC58
// member: void (SharedArenaVec* v, u64 capacity)
// refs: Alloc _ _
// param Alloc: void (ArenaBufferHolder*, void**, size_t)
// profile: hot
//
// reserve(capacity) on a vector of shared pointers whose buffer comes from an arena holder
// (ArenaBufferSized.h, count +0x10, capacity +0x14, data +0x18): move the items over, drop the old
// ones, free the old buffer unless it was the arena one. Names are guesses.
#include "shapes/ArenaBuffer.h"
#include "util/SharedPtr.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedArenaVec {
    ArenaBufferHolder holder;  // 0x00
    s32 count;                 // 0x10
    s32 capacity;              // 0x14
    TSharedPtr<u8>* data;      // 0x18
};

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

template <void (*Alloc)(ArenaBufferHolder*, void**, size_t)>
[[gnu::always_inline]] inline void ReserveSharedArena(SharedArenaVec* v, u64 capacity) {
    if ((u64)(s64)v->capacity >= capacity)
        return;  // cold
    TSharedPtr<u8>* buf;
    Alloc(&v->holder, (void**)&buf, capacity * sizeof(TSharedPtr<u8>));
    TSharedPtr<u8>* old = v->data;
    if (v->count) {
        TSharedPtr<u8>* end = old + v->count;  // warm 50
        TSharedPtr<u8>* dst = buf;  // warm 50
#pragma clang loop unroll(disable)
        for (; old != end; ++old, ++dst)
            new (dst) TSharedPtr<u8>(static_cast<TSharedPtr<u8>&&>(*old));  // warm 50
        old = v->data;  // cold
        if (s32 n = v->count) {  // warm 50
            TSharedPtr<u8>* last = old + n;  // warm 50
#pragma clang loop unroll(disable)
            for (; old != last; ++old) {
                RefCounted* owner = old->mOwner;  // warm 50
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 50
                    old->mOwner->Destroy();  // warm 50
            }
            old = v->data;  // cold
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm
    v->data = buf;
    v->capacity = capacity;
}
