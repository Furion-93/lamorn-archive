// Move constructor of a small vector with inline storage (work3). Names are guesses.
#include "types.h"
#include "unk/InlineVec.h"
#include "util/Opaque.h"

// 0x710125E144
void MoveInlineVec(InlineVec* self, InlineVec* o) {
    self->mCount = o->mCount;
    self->mIsOnHeap = o->mIsOnHeap;
    o->mCount = 0;
    o->mIsOnHeap = 0;
    s32 n = o->mInlineCount;
    self->mInlineCount = n;
    s64 i = 0;
    if (i < n) {
#pragma clang loop vectorize(disable) unroll(disable)
    do {
        self->mInline[i] = o->mInline[i];
        i++;
    } while (i < n);
    }
    o->mInlineCount = 0;
    self->mHeap.mCount = o->mHeap.mCount;
    self->mHeap.mCapacity = o->mHeap.mCapacity;
    self->mHeap.mData = o->mHeap.mData;
    o->mHeap.mCount = 0;
    o->mHeap.mCapacity = 0;
    o->mHeap.mData = nullptr;
    u8 ext = self->mIsOnHeap;
    EightBytes* heap = self->mHeap.mData;
    self->mData = ext ? heap : self->mInline;
}
