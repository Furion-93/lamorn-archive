// Swap-erase in a {count, capacity, data} array of 0x20-byte callback slots: the last slot moves into
// the erased one; a slot with a handler (+0x18) points its first word at itself. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Payload {
    u64 a, b;
};

struct Slot {
    void* mSelf;     // 0x00
    Payload mPayload;  // 0x08
    void* mHandler;  // 0x18
};

struct Array {
    s32 mCount;
    s32 mCapacity;
    Slot* mData;  // 0x08
};

void SwapErase(Array* a, Slot** pos) __asm__("_Z15SwapEraseF4E950P11ArrayF4E950PP10SlotF4E950");  // 0x7100F4E950

// 0x7100F4E950
void SwapErase(Array* a, Slot** pos) {  // hot
    Slot* end = a->mData + a->mCount;
    Slot* it = *pos;
    if (it == end)
        return;
    if (Opaque(it + 1) != end) {
        Slot* last = Opaque(end - 1);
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
