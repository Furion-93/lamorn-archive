// Range insert into an array of 12-byte items that keeps up to 12 items inline and moves to a heap
// array (InitE72884 is its insert) once the total passes 12. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"
#include "util/SpillArray.h"

struct Packed12 {
    u32 v[3];
};

void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity);  // 0x710069FA00
void PushPacked12(HeapArray<Packed12>* a, const Packed12* item) __asm__("Fn_71001C6F2C");
void InsertPacked12(HeapArray<Packed12>* a, Packed12* pos, s64 count, const Packed12* first)
    __asm__("_Z10InitE72884P9ObjE72884mmm");

using SmallPacked12 = SpillArray<Packed12, 12>;

void InsertSmall(SmallPacked12* self, Packed12* pos, const Packed12* first, const Packed12* last)
    __asm__("_Z17InsertSmallE726D8P13SmallPacked12P8Packed12PKS1_S4_");

// M: the item count lives in another register and the shift loop counts items instead of bytes;
// equiv: no difference (68 %)
// 0x7100E726D8
void InsertSmall(SmallPacked12* self, Packed12* pos, const Packed12* first, const Packed12* last) {
    s64 idx = pos - self->mData;
    s64 n = last - first;
    s32 size = self->mCount + (s32)n;
    self->mCount = size;
    if (!self->mIsOnHeap) {
        if ((u32)size >= 13) {  // warm 100
            self->mIsOnHeap = true;  // cold
            ReservePacked12HeapArray(&self->mHeap, size);  // cold
            for (s32 i = 0; i < self->mInlineCount; ++i)  // cold
                PushPacked12(&self->mHeap, &self->mInline[i]);  // cold
            self->mData = self->mHeap.mData;  // cold
        }
        if (!self->mIsOnHeap) {  // warm 100
            if (idx < 0 || first == last)  // warm 100
                return;  // warm 100
            s64 count = self->mInlineCount;  // warm 100
            if (idx > count)  // warm 100
                return;  // warm 100
            if (idx != count) {  // warm 100
#pragma nounroll
                for (s64 i = count; i > idx; --i)  // warm 100
                    self->mInline[i - 1 + n] = self->mInline[i - 1];  // warm 100
            }
#pragma nounroll
            for (Packed12* d = &self->mInline[idx]; first != last; ++first, ++d)  // warm 100
                *d = *first;  // warm 100
            self->mInlineCount += (s32)n;  // warm 100
            return;  // warm 100
        }
    }
    InsertPacked12(&self->mHeap, self->mHeap.mData + idx, n, first);
    self->mData = self->mHeap.mData;
}
