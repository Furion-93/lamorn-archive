// Takes messages out of a ring of messages for the player, see ui/HudMessage.h. The shorter side is moved over the gap.
// Names are guesses.
#include "math/MinMax.h"
#include "ui/HudMessage.h"

void DestroyBody(const void** body) __asm__("Fn_71000C4DC4");                      // 0x71000C4DC4
void MoveMessage(HudMessage* dst, HudMessage* src) __asm__("Fn_7100241C80");  // 0x7100241C80

[[gnu::always_inline]] static inline HudMessage* At(HudMessageRing* ring, u64 i) {
    u64 slot = i + ring->mHead;
    u64 capacity = (s64)ring->mCapacity;
    return &ring->mMessages[i + ring->mHead - (slot < capacity ? 0 : capacity)];
}

// the same with a signed index
[[gnu::always_inline]] static inline HudMessage* AtSigned(HudMessageRing* ring, s64 i) {
    s64 slot = i + (s64)ring->mHead;
    s64 capacity = ring->mCapacity;
    if (slot < 0)
        slot += capacity;
    else if (slot >= capacity)
        slot -= capacity;
    return &ring->mMessages[slot];
}

// 0x7100082674
HudMessageRing::Iterator HudMessageRing::Erase(Iterator at, u64 count) {
    u64 first = at.mIndex;
    for (u64 i = 0; i < count; ++i)
        DestroyBody(&At(this, first + i)->vtable);
    u64 size = (s64)mCount;
    u64 after = size - (first + count);
    if (after <= first) {
        // the messages behind the gap move forward
        if (size != first + count) {
            u64 left = LargerOf(after, 1);
            for (u64 i = first; left != 0; ++i, --left) {
                HudMessage* src = At(this, i + count);
                MoveMessage(At(this, i), src);
                DestroyBody(&src->vtable);
            }
        }
        u64 capacity = (s64)mCapacity;
        u64 tail = capacity - count + mTail;
        mTail = tail - (tail < capacity ? 0 : capacity);
    } else {
        // those before it move back
        if (first != 0) {
            for (s64 i = (s64)first - 1; i != -1; --i) {
                HudMessage* src = AtSigned(this, i);
                MoveMessage(AtSigned(this, i + (s64)count), src);
                DestroyBody(&src->vtable);
            }
        }
        u64 capacity = (s64)mCapacity;
        u64 head = mHead + count;
        mHead = head - (head < capacity ? 0 : capacity);
    }
    mCount -= (s32)count;
    return {this, first};
}
