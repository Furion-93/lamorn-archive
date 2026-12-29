// Free in a heap of address-ordered blocks with 20 size-class free lists (floor(log2(size)), 19 for
// 512 KB and more): neighbours that are free are merged before the block goes into its list. Names
// are guesses.
#include "types.h"
#include "util/AtOffset.h"

struct BinHeapBlock {
    // of mPrevAndFlags
    static constexpr uintptr_t kInUse = 1;
    static constexpr uintptr_t kFlags = 0xF;

    uintptr_t mPrevAndFlags;   // 0x00, previous block | flags
    BinHeapBlock* mNext;       // 0x08, next block (null for the last one)
    BinHeapBlock* mFreePrev;   // 0x10, free list links (free blocks only)
    BinHeapBlock* mFreeNext;   // 0x18

    BinHeapBlock* Prev() const { return (BinHeapBlock*)(mPrevAndFlags & ~kFlags); }
    u64 Size() const { return mNext ? (u64)((u8*)mNext - (u8*)this) - 0x10 : 0; }
};

struct BinHeap {
    u8 unk00[0x38];
    u8* mBegin;                    // 0x38
    u8* mEnd;                      // 0x40
    u8 unk48[0x10];
    BinHeapBlock* mRover;          // 0x58
    BinHeapBlock* mFreeLists[20];  // 0x60

    u64 Free(void* ptr);  // 0x71000A4F6C
    BinHeapBlock* AllocBlock(u64 size, u64 align);  // 0x710010C180
};

namespace {

inline u64 SizeClass(u64 size) {
    if (size >> 19)
        return 19;
    if (size == 0)
        return 0;
    u64 v = size;
    u64 a = ((0xFFFFFFFFull - v) >> 63) << 5;
    v >>= a;
    u64 b = ((0xFFFFull - v) >> 63) << 4;
    v >>= b;
    u64 c = ((0xFFull - v) >> 63) << 3;
    v >>= c;
    u64 d = ((0xFull - v) >> 63) << 2;
    v >>= d;
    u64 e = ((0x3ull - v) >> 63) << 1;
    v >>= e;
    return a | (v >> 1) | b | c | d | e;
}

inline void Unlink(BinHeap* heap, BinHeapBlock* b) {
    BinHeapBlock** link = &heap->mFreeLists[SizeClass(b->Size())];
    if (b->mFreePrev)
        link = &b->mFreePrev->mFreeNext;
    *link = b->mFreeNext;
    if (b->mFreeNext)
        b->mFreeNext->mFreePrev = b->mFreePrev;
}

inline void Insert(BinHeap* heap, BinHeapBlock* b) {
    BinHeapBlock** list = &heap->mFreeLists[SizeClass(b->Size())];
    b->mFreePrev = nullptr;
    b->mFreeNext = *list;
    if (*list)
        (*list)->mFreePrev = b;
    *list = b;
}

// a free block of at least `need` bytes, null when there is none -> and the size class it is in
[[gnu::always_inline, gnu::nodebug]] inline BinHeapBlock* FindFreeBlock(BinHeap* heap, u64 need, u64& bin) {
    bin = SizeClass(need);
    BinHeapBlock* block = heap->mFreeLists[bin];
    if (block) {
        // best fit in the size class, good enough when less than 0x20 bytes are left over
        BinHeapBlock* best = nullptr;
        u64 bestBin = 0;
        u64 bestSlack = heap->mEnd - heap->mBegin;
        do {
            u64 have = block->Size();
            if (have >= need) {
                u64 slack = have - need;
                if (slack < bestSlack) {
                    best = block;
                    bestSlack = slack;
                    bestBin = bin;
                    if (slack < 0x20)
                        break;
                }
            }
            block = block->mFreeNext;
        } while (block);
        if (best) {
            bin = bestBin;
            return best;
        }
    }
    // any block of a larger class fits
    do {
        if (bin > 18)
            return nullptr;
        block = heap->mFreeLists[++bin];
    } while (!block);
    return block;
}

}  // namespace

// 0x710010C180
BinHeapBlock* BinHeap::AllocBlock(u64 size, u64 align) {
    if (align <= 0x20)
        align = 0x20;
    u64 need = align - 1 + size;
    u64 bin;
    BinHeapBlock* block = FindFreeBlock(this, need, bin);
    if (!block)
        return nullptr;
    {
        BinHeapBlock** link = &mFreeLists[bin];
        if (block->mFreePrev)
            link = &block->mFreePrev->mFreeNext;
        *link = block->mFreeNext;
        if (block->mFreeNext)
            block->mFreeNext->mFreePrev = block->mFreePrev;
    }
    BinHeapBlock* next = block->mNext;
    u8* data = (u8*)&block->mFreePrev;
    u8* aligned = (u8*)((uintptr_t)(data + align - 1) & -align);
    block->mPrevAndFlags |= BinHeapBlock::kInUse;
    BinHeapBlock* result;
    if (data == aligned) {
        result = block;
    } else {
        // the space in front of the aligned start stays free
        result = (BinHeapBlock*)(aligned - 0x10);
        result->mFreeNext = nullptr;
        result->mPrevAndFlags = (uintptr_t)block | 1;
        result->mNext = next;
        result->mFreePrev = nullptr;
        next->mPrevAndFlags = (next->mPrevAndFlags & BinHeapBlock::kFlags) | (uintptr_t)result;
        block->mNext = result;
        Insert(this, block);
        block->mPrevAndFlags &= ~(uintptr_t)0xF;
        next = result->mNext;
    }
    // split off the rest
    u64 used = (size + 0x2F) & ~(u64)0x1F;
    if (next && used < (u64)((u8*)next - (u8*)result) - 0x10) {
        BinHeapBlock* rest = AtOffset<BinHeapBlock>(result, used);
        rest->mPrevAndFlags = (uintptr_t)result | 1;
        rest->mNext = next;
        rest->mFreePrev = nullptr;
        rest->mFreeNext = nullptr;
        next->mPrevAndFlags = (next->mPrevAndFlags & BinHeapBlock::kFlags) | (uintptr_t)rest;
        result->mNext = rest;
        Insert(this, rest);
        rest->mPrevAndFlags &= ~(uintptr_t)0xF;
    }
    return result;
}

// 0x71000A4F6C
u64 BinHeap::Free(void* ptr) {
    BinHeapBlock* block = (BinHeapBlock*)((u8*)ptr - 0x10);
    if (block == mRover) {
        BinHeapBlock* p = block;
        do
            p = p->mNext;
        while (!(p->mPrevAndFlags & BinHeapBlock::kInUse));
        mRover = p;
    }
    BinHeapBlock* next = block->mNext;
    BinHeapBlock* cur = block->Prev();
    uintptr_t nextFlags = BinHeapBlock::kInUse;
    if (!cur || (cur->mPrevAndFlags & BinHeapBlock::kInUse)) {
        cur = block;
        if (next)
            nextFlags = next->mPrevAndFlags;
    } else {
        Unlink(this, cur);
        cur->mPrevAndFlags |= BinHeapBlock::kInUse;
        cur->mNext = next;
        if (next) {
            nextFlags = (next->mPrevAndFlags & BinHeapBlock::kFlags) | (uintptr_t)cur;
            next->mPrevAndFlags = nextFlags;
        }
    }
    if (!(nextFlags & BinHeapBlock::kInUse)) {
        Unlink(this, next);
        BinHeapBlock* after = next->mNext;
        next->mPrevAndFlags |= BinHeapBlock::kInUse;
        cur->mNext = after;
        if (after)
            after->mPrevAndFlags = (after->mPrevAndFlags & BinHeapBlock::kFlags) | (uintptr_t)cur;
    }
    BinHeapBlock** list = &mFreeLists[SizeClass(cur->Size())];
    cur->mFreePrev = nullptr;
    cur->mFreeNext = *list;
    if (*list)
        (*list)->mFreePrev = cur;
    *list = cur;
    u64 freed = next ? (u64)((u8*)next - (u8*)block) : 0x10;
    cur->mPrevAndFlags &= ~(uintptr_t)0xF;
    return freed;
}

u64 FloorLog2(u64 x);  // 0x710010C790

// floor(log2(x)), 0 for 0: each step narrows the value to the next smaller type
// M: clang turns the narrowed `(C - v) >> 63` steps into compares; the original keeps sub/lsr
// 0x710010C790
u64 FloorLog2(u64 x) {
    if (x == 0)
        return 0;
    u64 v = x;
    u64 a = ((0xFFFFFFFFull - v) >> 63) << 5;
    v = (u32)(v >> a);
    u64 b = ((0xFFFFull - v) >> 63) << 4;
    v = (u16)(v >> b);
    u64 c = ((0xFFull - v) >> 63) << 3;
    v = (u8)(v >> c);
    u64 d = ((0xFull - v) >> 63) << 2;
    v = (v >> d) & 0xF;
    u64 e = ((0x3ull - v) >> 63) << 1;
    v >>= e;
    return a | (v >> 1) | b | c | d | e;
}
