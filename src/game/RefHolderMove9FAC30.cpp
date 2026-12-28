// build-flags: -falign-loops=16
// Move constructor of the shared-reference holder with vtable 0x7101782CA8 (see 0x71002D70D0): the source
// keeps an empty keyed reference. Names are guesses.
#include "util/RefCounted.h"

extern u8 G_7101782CA8[] __asm__("g_7101782CA8");
extern ENGINE_API const void* const gRefHolderBaseVt9FAC30[];  // GOT entry 0x7101822F10
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct RefHolder {
    const void* mVtbl;
    u64 mId;            // 0x08
    u64 mKey;           // 0x10
    RefCounted* mObj;   // 0x18
};

void MoveRefHolder(RefHolder* self, RefHolder* o)
    __asm__("_Z19MoveRefHolder9FAC30P15RefHolder9FAC30S0_");  // 0x71009FAC30

// 0x71009FAC30
void MoveRefHolder(RefHolder* self, RefHolder* o) {
    self->mVtbl = &gRefHolderBaseVt9FAC30[2];
    u64 id = o->mId;
    self->mVtbl = G_7101782CA8;
    self->mId = id;
    self->mKey = o->mKey;
    self->mObj = o->mObj;
    o->mKey = 0;
    o->mObj = &gEmptyKeyedObject;
    o->mObj->AddRef();
}
