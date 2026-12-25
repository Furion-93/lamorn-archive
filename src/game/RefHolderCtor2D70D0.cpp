// build-flags: -falign-loops=16
// Constructor of an object holding a shared reference (vtable 0x7101782CA8; its destructor is the
// RefHolderDtor shape at 0x7100D9D030). Names are guesses.
#include "util/RefCounted.h"

extern u8 G_7101782CA8[] __asm__("g_7101782CA8");

struct SharedRef2D70D0 {
    void* mPtr;
    RefCounted* mOwner;
};

struct RefHolder2D70D0 {
    void* mVtbl;
    s32 mId;     // 0x08
    s32 mKind;   // 0x0C, always 5
    SharedRef2D70D0 mRef;  // 0x10
};

void InitRefHolder2D70D0(RefHolder2D70D0* self, s32 id, const SharedRef2D70D0* ref);  // 0x71002D70D0

// 0x71002D70D0
void InitRefHolder2D70D0(RefHolder2D70D0* self, s32 id, const SharedRef2D70D0* ref) {
    self->mId = id;
    self->mKind = 5;
    self->mVtbl = G_7101782CA8;
    self->mRef.mPtr = ref->mPtr;
    self->mRef.mOwner = ref->mOwner;
    self->mRef.mOwner->AddRef();
}
