#pragma once
// shape: 0x7100BB641C args: 0x18
// shape: 0x7100C523E0 args: 0x30
// shape: 0x7100C2D644 args: 0x20
// member: void (u8* self)
// refs: Vtbl _
// profile: hot
//
// Destructor (D1): the vtable, then the shared counted block at +Off (count at +8) is freed (Free,
// tail call) when this was its last owner.
#include "shapes/DeletingCountedBlock.h"

void Free(void* ptr);  // 0x7100002A38

template <u8* Vtbl, int Off>
[[gnu::always_inline]] inline void DtorVtblCountedFree(u8* self) {
    *(u8**)self = Vtbl;
    DeletingCountedBlockData** slot = (DeletingCountedBlockData**)(self + Off);
    if (!*slot)
        return;
    if (__atomic_sub_fetch(&(*slot)->count, 1, __ATOMIC_SEQ_CST) == 0)  // cold
        Free(*slot);  // cold
}
