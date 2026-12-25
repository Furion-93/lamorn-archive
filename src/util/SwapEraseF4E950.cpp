// Swap-erase in a {count, capacity, data} array of 0x20-byte callback slots: the last slot moves into
// the erased one; a slot with a handler (+0x18) points its first word at itself. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct PayloadF4E950 {
    u64 a, b;
};

struct SlotF4E950 {
    void* mSelf;     // 0x00
    PayloadF4E950 mPayload;  // 0x08
    void* mHandler;  // 0x18
};

struct ArrayF4E950 {
    s32 mCount;
    s32 mCapacity;
    SlotF4E950* mData;  // 0x08
};

void SwapEraseF4E950(ArrayF4E950* a, SlotF4E950** pos);  // 0x7100F4E950

// 0x7100F4E950
void SwapEraseF4E950(ArrayF4E950* a, SlotF4E950** pos) {  // hot
    SlotF4E950* end = a->mData + a->mCount;
    SlotF4E950* it = *pos;
    if (it == end)
        return;
    if (Opaque(it + 1) != end) {
        SlotF4E950* last = Opaque(end - 1);
        if (last != it) {
            it->mSelf = last->mSelf;
            it->mPayload = last->mPayload;
            it->mHandler = last->mHandler;
            if (it->mHandler)
                it->mSelf = it;  // cold
        }
    }
    a->mCount--;
}
