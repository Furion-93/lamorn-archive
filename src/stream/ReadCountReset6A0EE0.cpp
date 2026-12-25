// Reads a 32-bit count; when it differs from the current one the vector of shared pointers (arena
// holder layout of src/shapes/ReserveSharedArena.h) is move-assigned an empty one on the given arena,
// cleared and reserved for the new count. Two copies with their own reserve (0x71006A0EE0,
// 0x71006E7270), written out because the cold markers act per function. Names are guesses.
//
// m (both): the byte swap's csel has the eq form (`csel w20, w10, w8, eq` instead of `w8, w10, ne`,
// as in ReadSharedById), the clear loop is rotated the other way (b.ne back / b out instead of b.eq out
// / b back), and the `buffer == other` block comes after the slow read instead of before it.
// [[gnu::cold]] with `hot 10000` keeps `current` in w3 (moved only around the slow read); the warm
// weights order the rare blocks.
#include "game/InputStream.h"
#include "shapes/ReserveSharedArena.h"

void Reserve6A10AC(SharedArenaVec* v, u64 capacity) __asm__("Fn_71006A10AC");  // 0x71006A10AC
void Reserve6E743C(SharedArenaVec* v, u64 capacity) __asm__("Fn_71006E743C");  // 0x71006E743C

u32 ReadCountReset6A0EE0(SharedArenaVec* v, CInputStream& in, ShapeArena** arena, u32 current);  // 0x71006A0EE0
u32 ReadCountReset6E7270(SharedArenaVec* v, CInputStream& in, ShapeArena** arena, u32 current);  // 0x71006E7270

// 0x71006A0EE0
[[gnu::cold]] u32 ReadCountReset6A0EE0(SharedArenaVec* v, CInputStream& in, ShapeArena** arena, u32 current) {  // hot 10000
    u32 n = in.ReadLongSplit();  // inline ReadLongSplit
    if (n != current) {
        ShapeArena* a = *arena;
        SharedArenaVec tmp;
        ArenaBufferHolder source;
        tmp.count = 0;
        tmp.capacity = 0;
        tmp.data = nullptr;
        tmp.holder.arena = a;
        tmp.holder.buffer = nullptr;
        source.arena = a;
        source.buffer = &source;
        SharedArenaVec* o = &tmp;
        TSharedPtr<u8>* data = v->data;
        s32 c = v->count;
        if (v != o) {
            if (c) {
#pragma clang loop unroll(disable)
                for (TSharedPtr<u8>*p = data, *end = data + c; p != end; ++p) {  // warm 1
                    if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
                        p->mOwner->Destroy();  // warm 1
                }
                data = v->data;  // warm 1
            }
            v->count = 0;
            if (v->holder.buffer != data)
                Free(data);
            v->holder.arena = o->holder.arena;
            v->holder.buffer = nullptr;
            if (void* b = o->holder.buffer) {
                if (b == o) {  // warm 1
                    v->holder.buffer = v;  // warm 1
                } else {  // warm 2
                    o->holder.buffer = o;  // warm 2
                    v->holder.buffer = b;  // warm 2
                }
            } else {
                o->holder.buffer = o;
            }
            v->count = o->count;
            v->capacity = o->capacity;
            v->data = o->data;
        }
        if (s32 c = v->count) {
            TSharedPtr<u8>* data = v->data;  // warm 2
#pragma clang loop unroll(disable)
            for (TSharedPtr<u8>*p = data, *end = data + c; p != end; ++p) {  // warm 2
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
                    p->mOwner->Destroy();  // warm 2
            }
        }
        v->count = 0;
        Reserve6A10AC(v, n);
    }
    return n;
}

// 0x71006E7270
[[gnu::cold]] u32 ReadCountReset6E7270(SharedArenaVec* v, CInputStream& in, ShapeArena** arena, u32 current) {  // hot 10000
    u32 n = in.ReadLongSplit();  // inline ReadLongSplit
    if (n != current) {
        ShapeArena* a = *arena;
        SharedArenaVec tmp;
        ArenaBufferHolder source;
        tmp.count = 0;
        tmp.capacity = 0;
        tmp.data = nullptr;
        tmp.holder.arena = a;
        tmp.holder.buffer = nullptr;
        source.arena = a;
        source.buffer = &source;
        SharedArenaVec* o = &tmp;
        TSharedPtr<u8>* data = v->data;
        s32 c = v->count;
        if (v != o) {
            if (c) {
#pragma clang loop unroll(disable)
                for (TSharedPtr<u8>*p = data, *end = data + c; p != end; ++p) {  // warm 1
                    if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
                        p->mOwner->Destroy();  // warm 1
                }
                data = v->data;  // warm 1
            }
            v->count = 0;
            if (v->holder.buffer != data)
                Free(data);
            v->holder.arena = o->holder.arena;
            v->holder.buffer = nullptr;
            if (void* b = o->holder.buffer) {
                if (b == o) {  // warm 1
                    v->holder.buffer = v;  // warm 1
                } else {  // warm 2
                    o->holder.buffer = o;  // warm 2
                    v->holder.buffer = b;  // warm 2
                }
            } else {
                o->holder.buffer = o;
            }
            v->count = o->count;
            v->capacity = o->capacity;
            v->data = o->data;
        }
        if (s32 c = v->count) {
            TSharedPtr<u8>* data = v->data;  // warm 2
#pragma clang loop unroll(disable)
            for (TSharedPtr<u8>*p = data, *end = data + c; p != end; ++p) {  // warm 2
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
                    p->mOwner->Destroy();  // warm 2
            }
        }
        v->count = 0;
        Reserve6E743C(v, n);
    }
    return n;
}
