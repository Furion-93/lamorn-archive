// Move constructor of a small vector with inline storage (work3). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

typedef u64 U64Align4_125E144 __attribute__((aligned(4)));

struct InlineVec125E144 {
    u32 m00;                          // 0x00
    u8 mExternal;                     // 0x04
    s32 mCount;                       // 0x08
    U64Align4_125E144 mInline[10];    // 0x0C
    u8 unk5C[4];
    u32 m60;                          // 0x60
    u32 m64;                          // 0x64
    u64* mHeap;                       // 0x68
    u64* mData;                       // 0x70
};

void MoveInlineVec125E144(InlineVec125E144* self, InlineVec125E144* o);  // 0x710125E144

// m: the copy loop's source and destination pointer registers are swapped
// 0x710125E144
void MoveInlineVec125E144(InlineVec125E144* self, InlineVec125E144* o) {
    self->m00 = o->m00;
    self->mExternal = o->mExternal;
    o->m00 = 0;
    o->mExternal = 0;
    s32 n = o->mCount;
    self->mCount = n;
#pragma clang loop vectorize(disable) unroll(disable)
    for (s64 i = 0; i < n; i++)
        self->mInline[i] = o->mInline[i];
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
