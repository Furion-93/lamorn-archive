// Reads how many elements an array of shared pointers will get. When that is not what it has now, the array is
// emptied and gets room for them in the arena. Two copies with their own function for making room. Names are
// guesses.
//
// m (both): the byte swap's csel has the eq form (`csel w20, w10, w8, eq` instead of `w8, w10, ne`,
// as in ReadSharedById), the clear loop is rotated the other way (b.ne back / b out instead of b.eq out
// / b back), and the `buffer == other` block comes after the slow read instead of before it.
// [[gnu::cold]] with `hot 10000` keeps `current` in w3 (moved only around the slow read).
#include "game/InputStream.h"
#include "shapes/ReserveSharedArena.h"

typedef void ReserveFunc(SharedArenaVec* array, u64 capacity);
void Reserve6A10AC(SharedArenaVec* array, u64 capacity) __asm__("Fn_71006A10AC");  // 0x71006A10AC
void Reserve6E743C(SharedArenaVec* array, u64 capacity) __asm__("Fn_71006E743C");  // 0x71006E743C

// profile: _ZL10ReleaseAllP10TSharedPtrIhEi
[[gnu::always_inline]] static inline void ReleaseAll(TSharedPtr<u8>* data, s32 count) {
#pragma clang loop unroll(disable)
    for (TSharedPtr<u8>*p = data, *end = data + count; p != end; ++p) {  // warm 1
        if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
            p->mOwner->Destroy();  // warm 1
    }
}

// `*array = std::move(*other)`; a holder whose buffer is the array itself has none of its own any more
// profile: _ZL10MoveAssignP14SharedArenaVecS0_
[[gnu::always_inline]] static inline void MoveAssign(SharedArenaVec* array, SharedArenaVec* other) {
    TSharedPtr<u8>* data = array->data;
    s32 count = array->count;
    if (array == other)
        return;
    if (count) {
        ReleaseAll(data, count);  // warm 1
        data = array->data;  // warm 1
    }
    array->count = 0;
    if (array->holder.buffer != data)
        Free(data);
    array->holder.arena = other->holder.arena;
    array->holder.buffer = nullptr;
    if (void* buffer = other->holder.buffer) {
        if (buffer == other) {  // warm 1
            array->holder.buffer = array;  // warm 1
        } else {  // warm 2
            other->holder.buffer = other;  // warm 2
            array->holder.buffer = buffer;  // warm 2
        }
    } else {
        other->holder.buffer = other;
    }
    array->count = other->count;
    array->capacity = other->capacity;
    array->data = other->data;
}

template <ReserveFunc* Reserve>
[[gnu::always_inline]] static inline void ResetTo(SharedArenaVec* array, ShapeArena* arena, u32 capacity) {
    SharedArenaVec empty;
    ArenaBufferHolder source;
    empty.count = 0;
    empty.capacity = 0;
    empty.data = nullptr;
    empty.holder.arena = arena;
    empty.holder.buffer = nullptr;
    source.arena = arena;
    source.buffer = &source;
    MoveAssign(array, &empty);
    if (s32 count = array->count)
        ReleaseAll(array->data, count);
    array->count = 0;
    Reserve(array, capacity);
}

u32 ReadCountReset(SharedArenaVec* array, CInputStream& in, ShapeArena** arena, u32 current)
    __asm__("_Z20ReadCountReset6A0EE0P14SharedArenaVecR12CInputStreamPP10ShapeArenaj");  // 0x71006A0EE0
u32 ReadCountReset6E7270(SharedArenaVec* array, CInputStream& in, ShapeArena** arena, u32 current);  // 0x71006E7270

// 0x71006A0EE0
[[gnu::cold]] u32 ReadCountReset(SharedArenaVec* array, CInputStream& in, ShapeArena** arena,
                                 u32 current) {  // hot 10000
    u32 count = in.ReadLongSplit();  // inline ReadLongSplit
    if (count != current)
        ResetTo<Reserve6A10AC>(array, *arena, count);
    return count;
}

// 0x71006E7270
[[gnu::cold]] u32 ReadCountReset6E7270(SharedArenaVec* array, CInputStream& in, ShapeArena** arena,
                                       u32 current) {  // hot 10000
    u32 count = in.ReadLongSplit();  // inline ReadLongSplit
    if (count != current)
        ResetTo<Reserve6E743C>(array, *arena, count);
    return count;
}
