#pragma once
// A chain of polymorphic nodes packed into a SmallByteBuffer: every node starts 8-aligned, u16 at
// node + 0xE is the byte offset of the next one (kNoNextNode ends the chain). mLast is the offset of
// the newest node. Names are guesses.
#include "memory/SmallByteBuffer.h"
#include "util/Heap.h"

static constexpr u16 kNoNextNode = 0xFFFF;  // as PoolNode::mNext

struct PoolNode {
    // the type of the value in a pool for parameters (game/ParamBlock1392A0.cpp)
    enum ValueType : s32 {
        kU32 = 0,
        kF32 = 1,
        kVec4 = 2,
        kWords4 = 3,  // 16 bytes, too
        kMatrix = 4,
        kReference = 5,
        kTexture = 6,
        kOwned = 7,  // a pointer that is moved into the block
    };

    virtual void Destroy();  // +0x00
    u32 mType;   // 0x08
    u16 mWords;  // 0x0C
    u16 mNext;   // 0x0E, byte offset of the next node, or kNoNextNode
};

void ReserveNodeBuffer(u8* buffer, s64 capacity) __asm__("Fn_7100186820");  // ReserveSmallVectorAt<.., 0x410>

struct NodePool {
    u64 mLast;                     // 0x000
    u32 mCount;                    // 0x008
    u8 mIsTaken;                   // 0x00C, a guess: 1 once a parameter block is made from the nodes
    SmallByteBuffer186660 mBuffer; // 0x010 (heap data at 0x428, data at 0x430)

    // a full buffer doubles its capacity from base (at least the missing bytes) until size fits
    [[gnu::always_inline]] void GrowFrom(u64 size, u64 base) {
        u64 n = size - mBuffer.mSize;  // warm 1
        if (n <= base)  // warm 1
            n = base;  // warm 1
        while (n < size)  // count 2
            n *= 2;  // count 2
        ReserveNodeBuffer((u8*)&mBuffer, n);  // warm 1
    }

    // grows the buffer to size bytes
    // (The goto stays: without it the code is not the original's.)
    void Grow(u64 size) {
        u64 base;
        if (!mBuffer.mOnHeap) {
            if (size > 0x400) {
                base = 0x800;  // warm 1
                goto grow;  // warm 1
            }
            goto resize;
        } else {
            u64 cap = (u64)mBuffer.mHeap.mCapacity;  // cold
            if (size <= cap)  // cold
                goto resize;  // cold
            base = cap * 2;  // cold
        }
    grow:
        GrowFrom(size, base);  // warm 1
    resize:
        mBuffer.Resize(size);
    }

    // links the node just written at offset (end: the old size + 7) behind the last one
    [[gnu::always_inline]] void Link(u64 offset, u64 end) {
        if (mCount != 0) {
            u64 last = mLast;
            ((PoolNode*)(mBuffer.mData + last))->mNext = (u16)offset;
            mLast = (u16)end & 0xFFF8;
            mCount++;
        } else {
            mCount = 1;  // warm 2
        }
    }

    void Clear();  // 0x71001861B4
};
