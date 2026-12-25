#pragma once
// shape: 0x7100657F70
// member: ShapeShared (ShapeSlot& arg)
// refs: Alloc Vtbl ObjVtbl
// param Alloc: NOCAPTURE void (ShapeSlot*, u8**)
//
// MakeSharedSlot (MakeSharedSlot.h) for an object that is only a vtable (ObjVtbl at +0x20): nothing
// reads the local slot after the move, so its stores go away.
#include "shapes/MakeSharedSlot.h"

template <void (*Alloc)(ShapeSlot*, u8**), u8* Vtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline ShapeShared MakeSharedSlotVtbl(ShapeSlot& arg) {
    ShapeSlot local(arg);
    u8* block = nullptr;
    Alloc(&local, &block);
    SharedSlotBlock* made = (SharedSlotBlock*)block;
    made->count = 1;
    made->vtable = Vtbl;
    MoveSlotInto(&made->slot, &local);
    *(u8**)(block + 0x20) = ObjVtbl;
    return {block + 0x20, block};
}
