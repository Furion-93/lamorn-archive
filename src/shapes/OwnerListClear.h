#pragma once
// shape: 0x7100041D50
// member: void (OwnerListRaw* self)
// refs: Unlink
// profile: hot
// attrs: cold
// param Unlink: void (OwnerListRaw*, u8*)
//
// Clear of an intrusive list whose nodes point back at their owner (+0x38) and link on (+0x10):
// detach every node, then unlink them one by one (out of line). The loops are cold: the original
// returns early as the fallthrough and branches back to that ret; `attrs: cold` keeps the frame setup.
#include "types.h"

struct OwnerListRaw {
    u8* mHead;
};

template <void (*Unlink)(OwnerListRaw*, u8*)>
[[gnu::always_inline]] inline void OwnerListClear(OwnerListRaw* self) {
    if (!self->mHead)
        return;
    for (u8* node = self->mHead; node; node = *(u8**)(node + 0x10))  // cold
        *(void**)(node + 0x38) = nullptr;  // cold
    for (u8* node = self->mHead; node;) {  // cold
        u8* next = *(u8**)(node + 0x10);  // cold
        Unlink(self, node);  // cold
        node = next;  // cold
    }
}
