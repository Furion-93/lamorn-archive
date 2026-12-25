// erase(at, count) of a ring buffer (deque) of 0x110-byte entries: the erased entries lose their name
// list (+0x38), then the shorter side is moved over the gap (Fn_7100241C80 moves one entry, the
// moved-from entry loses its list as well) and the head or the tail index moves by count. Returns an
// iterator to the first entry after the erased ones. Names are guesses.
#include "types.h"

struct Entry082674 {
    u8 _000[0x110];
};

struct Ring082674 {
    Entry082674* mData;  // 0x00
    u64 mHead;           // 0x08
    u64 mTail;           // 0x10
    s32 mCapacity;       // 0x18
    s32 mCount;          // 0x1C

    Entry082674* At(u64 i) {
        u64 idx = i + mHead;
        u64 cap = (s64)mCapacity;
        return &mData[i + mHead - (idx < cap ? 0 : cap)];
    }
    Entry082674* AtSigned(s64 i) {
        s64 idx = i + (s64)mHead;
        s64 cap = mCapacity;
        if (idx < 0)
            idx += cap;
        else if (idx >= cap)
            idx -= cap;
        return &mData[idx];
    }
};

struct Iter082674 {
    Ring082674* mRing;
    u64 mIndex;
};

void DestroyList082674(void* list) __asm__("Fn_71000C4DC4");                 // 0x71000C4DC4
void MoveEntry082674(Entry082674* dst, Entry082674* src) __asm__("Fn_7100241C80");  // 0x7100241C80

Iter082674 RingErase082674(Ring082674* self, Iter082674 at, u64 count) __asm__("Fn_7100082674");

// 0x7100082674
Iter082674 RingErase082674(Ring082674* self, Iter082674 at, u64 count) {
    u64 pos = at.mIndex;
    for (u64 i = 0; i < count; ++i)
        DestroyList082674(self->At(pos + i)->_000 + 0x38);
    u64 n = (s64)self->mCount;
    u64 after = n - (pos + count);
    if (after <= pos) {
        if (n != pos + count) {
            u64 left = after > 1 ? after : 1;
            for (u64 k = pos; left != 0; ++k, --left) {
                Entry082674* src = self->At(k + count);
                MoveEntry082674(self->At(k), src);
                DestroyList082674(src->_000 + 0x38);
            }
        }
        u64 cap = (s64)self->mCapacity;
        u64 tail = cap - count + self->mTail;
        self->mTail = tail - (tail < cap ? 0 : cap);
    } else {
        if (pos != 0) {
            for (s64 k = (s64)pos - 1; k != -1; --k) {
                Entry082674* src = self->AtSigned(k);
                MoveEntry082674(self->AtSigned(k + (s64)count), src);
                DestroyList082674(src->_000 + 0x38);
            }
        }
        u64 cap = (s64)self->mCapacity;
        u64 head = self->mHead + count;
        self->mHead = head - (head < cap ? 0 : cap);
    }
    self->mCount -= (s32)count;
    return {self, pos};
}
