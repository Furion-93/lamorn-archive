// build-flags: -falign-loops=16
// SmallAllocator::Alloc and the shard lock helper (include/memory/SmallAllocator.h). Names are guesses.
#include "memory/SmallAllocator.h"
#include "memory/Alloc.h"

extern "C" void* memset(void* dst, int value, size_t count);

// an empty function (a debug hook compiled out)
void SmallAllocHook() __asm__("Fn_71000FC970");

// 0x71000FC980
s32 TryLockShards(s32 count, s32* order, s32* free, s32* locks, s32 tries) {
    do {
        s32 n = 0;
        for (s32 i = 0; i < count; ++i) {
            if (free[i] == 0)
                continue;
            s32 j = n - 1;
            for (; j >= 0; --j) {
                if (free[i] <= free[order[j]])
                    break;
                order[j + 1] = order[j];
            }
            order[j + 1] = i;
            ++n;
        }
        if (n == 0)
            return -1;
        s32 index = -1;
        for (s32 k = 0; k < n; ++k) {
            if (__atomic_exchange_n(&locks[order[k]], 1, __ATOMIC_SEQ_CST) == 0) {
                index = order[k];
                break;
            }
        }
        if (index >= 0) {
            if (free[index] > 0)
                return index;
            __atomic_exchange_n(&locks[index], 0, __ATOMIC_SEQ_CST);
        }
    } while (--tries > 0);
    return -1;
}

// 0x71000FB750
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize) {
    s32 bin;
    s32 blockSize;
    void* block;
    if (size <= 0x40) {
        bin = size > 0x20;
        blockSize = size > 0x20 ? 0x40 : 0x20;
    } else {
        s32 log = 31 - __builtin_clz(size);
        blockSize = 1 << log;
        bin = log * 2 - 11;
        if (blockSize < size) {
            s32 half = blockSize >> 1;
            do {
                blockSize += half;
                ++bin;
            } while (blockSize < size);
        }
        if (bin > 22) {
            block = AllocTagged(blockSize, gSmallAllocator.mDebug ? 0x10 : 0, 1, 8, "NA(0)", "uint8");  // cold
            goto done;  // cold
        }
    }
    {
        SmallAllocBin& b = gSmallAllocator.mBins[bin];
        s32 order[4];
        s32 index = TryLockShards(4, order, b.mCount, b.mLock, 4);
        if (index >= 0) {
            SmallNode* node = b.mHead[index];
            if (node) {
                b.mHead[index] = node->mNext;
                node->mNext = nullptr;
            }
            --b.mCount[index];
            __atomic_exchange_n(&b.mLock[index], 0, __ATOMIC_SEQ_CST);
            block = (void*)node->mUnk00;
            gSmallAllocator.mFreeNodes.Push(node, &node->mNext, 1);
        } else {
            [[clang::noinline]] block = gSmallAllocator.Alloc(b.mBlockSize, bin);
        }
    }
done:
    if (outSize) {
        *outSize = blockSize;
        size = blockSize;
    }
    if (flags & 1)
        memset(block, 0, size);
    return block;
}

// 0x71000FC0A0
void* SmallAllocator::Alloc(s32 size, u8 tag) {
    s32 order[6];
    s32 index = TryLockShards(6, order, mSliceSize, mSliceLock, 6);
    for (s32 attempt = 6; index >= 0;) {
        SmallAllocSlice& slice = mSlices[index];
        s32 used = slice.mUsed;
        s32 end = used + size;
        if (slice.mSize < end) {
            mSliceSize[index] = 0;  // cold
            SmallAllocHook();  // cold
            __atomic_exchange_n(&mSliceLock[index], 0, __ATOMIC_SEQ_CST);  // cold
        } else {
            u8* base = slice.mBase;
            slice.mUsed = end;
            mSliceSize[index] = slice.mSize - end;
            __atomic_exchange_n(&mSliceLock[index], 0, __ATOMIC_SEQ_CST);
            if (base) {
                u8* block = base + used;
                mBitmap[(block - mArena) >> 5] = tag;
                return block;
            }
        }
        SmallAllocHook();  // cold
        if (--attempt == 0)  // cold
            break;  // cold
        [[clang::noinline]] index = TryLockShards(6, order, mSliceSize, mSliceLock, 6);  // cold
    }
    return AllocTagged(size, mDebug ? 0x10 : 0, 1, 8, "NA(0)", "uint8");
}
