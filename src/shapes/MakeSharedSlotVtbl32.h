#pragma once
// shape: 0x7100684E30
// member: ShapeShared (ShapeSlot& arg)
// refs: Alloc Vtbl ObjVtbl
// param Alloc: NOCAPTURE void (ShapeSlot*, u8**)
//
// MakeSharedSlotVtbl (MakeSharedSlotVtbl.h) for an object of a vtable and a u32 (cleared).
#include "shapes/MakeSharedSlot.h"

template <void (*Alloc)(ShapeSlot*, u8**), u8* Vtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline ShapeShared MakeSharedSlotVtbl32(ShapeSlot& arg) {
    ShapeSlot local(arg);
    u8* block = nullptr;
    Alloc(&local, &block);
    SharedSlotBlock* made = (SharedSlotBlock*)block;
    made->count = 1;
    made->vtable = Vtbl;
    MoveSlotInto(&made->slot, &local);
    *(u8**)(block + 0x20) = ObjVtbl;
    *(u32*)(block + 0x28) = 0;
    return {block + 0x20, block};
}
