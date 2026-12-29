// Move constructor of a small vector with inline storage (work3). Names are guesses.
#include "types.h"
#include "unk/InlineVec.h"
#include "util/Opaque.h"

// 0x710125E144
void MoveInlineVec(InlineVec* self, InlineVec* o) {
    self->m00 = o->m00;
    self->mExternal = o->mExternal;
    o->m00 = 0;
    o->mExternal = 0;
    s32 n = o->mCount;
    self->mCount = n;
    s64 i = 0;
    if (i < n) {
#pragma clang loop vectorize(disable) unroll(disable)
    do {
        self->mInline[i] = o->mInline[i];
        i++;
    } while (i < n);
    }
    o->mCount = 0;
    self->m60 = o->m60;
    self->m64 = o->m64;
    self->mHeap = o->mHeap;
    o->m60 = 0;
    o->m64 = 0;
    o->mHeap = nullptr;
    u8 ext = self->mExternal;
    u64* heap = self->mHeap;
    self->mData = ext ? heap : (u64*)self->mInline;
}
