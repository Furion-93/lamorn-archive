// Takes a part out of a queue of numbers in a ring buffer. The shorter side closes the gap. Names are guesses.
#include "types.h"

struct RingQueue {
    // the place in mData for a position up to one round too far
    [[gnu::always_inline]] u64 Wrap(u64 position) const {
        return position - (position >= (u64)(s64)mCapacity ? (s64)mCapacity : 0);
    }
    // the same for a position that may also be one round too low
    [[gnu::always_inline]] s64 WrapBoth(s64 position) const {
        s64 capacity = mCapacity;
        if (position < 0)
            return position + capacity;
        return position - (position >= capacity ? capacity : 0);
    }

    u32* mData;     // 0x00
    u64 mHead;      // 0x08, place of the first number
    u64 mTail;      // 0x10, place after the last one
    s32 mCapacity;  // 0x18
    s32 mCount;     // 0x1C
};

void EraseFromQueue(RingQueue* self, void* unused, u64 index, s64 count) __asm__("Fn_71007F0848");

// 0x71007F0848
void EraseFromQueue(RingQueue* self, void* unused, u64 index, s64 count) {
    u64 after = self->mCount - (index + count);
    if (index < after) {
        while (index != 0) {
            --index;
            s64 from = index + self->mHead;
            self->mData[self->WrapBoth(count + from)] = self->mData[self->WrapBoth(from)];
        }
        self->mHead = self->Wrap(self->mHead + count);
    } else {
        for (; after != 0; --after) {
            u64 to = index + self->mHead;
            self->mData[self->Wrap(to)] = self->mData[self->Wrap(to + count)];
            ++index;
        }
        self->mTail = self->Wrap(self->mCapacity - count + self->mTail);
    }
    self->mCount -= (s32)count;
}
