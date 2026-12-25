// ReadCountResetShared (src/shapes/ReadCountResetShared.h) for a vector of u32 with the reserve inline
// too: the count is read, and when it differs from the current one the vector is move-assigned an empty
// one on the same arena (its buffer freed unless it is the arena one) and reserved for the new count (a
// 4-byte aligned block from the arena while the vector has none from it yet, else the heap; the old
// elements are copied over). Returns the count. Names are guesses.
#include "game/InputStream.h"
#include "shapes/ReadCountReset.h"
#include "util/ArenaAllocAligned.h"
#include "util/Heap.h"

struct U32Vec3F5190 {
    ArenaAllocArena* mArena;  // 0x00
    void* mArenaBuf;          // 0x08
    s32 mCount;               // 0x10
    s32 mCapacity;            // 0x14
    u32* mData;               // 0x18
};

u32 ReadCountReset3F5190(U32Vec3F5190* v, CInputStream& in, void** alloc, u32 current) __asm__("fn_71003F5190");

// M (equiv: no difference, 77 % / 77 %): the original tests for a null buffer before its first free
// (the free is out of line), clang inside it; the rare blocks are in a slightly different order.
// 0x71003F5190
[[gnu::cold]] u32 ReadCountReset3F5190(U32Vec3F5190* v, CInputStream& in, void** alloc, u32 current) {  // hot 10000
    u32 n = in.ReadLongInline();  // inline ReadLongInline
    if (n != current) {
        U32Vec3F5190 tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp.mArena = (ArenaAllocArena*)a;
        tmp.mArenaBuf = nullptr;
        tmp.mCount = 0;
        tmp.mCapacity = 0;
        tmp.mData = nullptr;
        ref.mAlloc = a;
        ref.mSelf = &ref;
        u32* data = v->mData;
        if (&tmp != v) {
            v->mCount = 0;
            if (v->mArenaBuf == data)
                v->mArenaBuf = v;
            else
                HeapFree(data);  // warm 4
            v->mArena = tmp.mArena;
            v->mArenaBuf = nullptr;
            if (!tmp.mArenaBuf) {
                tmp.mArenaBuf = &tmp;
            } else if (tmp.mArenaBuf == &tmp) {
                v->mArenaBuf = v;  // warm 1
            } else {
                void* buf = tmp.mArenaBuf;  // warm 3
                tmp.mArenaBuf = &tmp;  // warm 3
                v->mArenaBuf = buf;  // warm 3
            }
            v->mCount = tmp.mCount;
            v->mCapacity = tmp.mCapacity;
            data = tmp.mData;
            v->mData = data;
        }
        v->mCount = 0;
        if ((u64)(s64)v->mCapacity < n) {
            size_t size = (size_t)n * 4;
            u32* p;
            ArenaAllocArena* arena;
            if (!v->mArenaBuf && (arena = v->mArena) && arena->capacity - arena->used >= size) {
                u8* cur = arena->base + arena->used;
                u8* q = __builtin_align_up(cur, 4);
                arena->used = (uintptr_t)(q + (arena->used - (uintptr_t)cur + size));
                p = (u32*)q;
                v->mArenaBuf = p;
            } else {
                p = (u32*)operator new[](size, "NA(0)", nullptr);  // warm 2
            }
            u32* old = v->mData;
            if (s32 count = v->mCount) {
                u32* d = p;
                for (u32 *s = old, *end = old + count; s != end; s++, d++)  // warm 1
                    *d = *s;  // warm 1
                old = v->mData;  // warm 1
            }
            if (v->mArenaBuf == old)
                v->mArenaBuf = v;
            else
                HeapFree(old);  // warm 5
            v->mData = p;
            v->mCapacity = (s32)n;
        }
    }
    return n;
}
