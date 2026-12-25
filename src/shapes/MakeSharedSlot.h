#pragma once
// shape: 0x710050D270
// member: ShapeShared (ShapeSlot& arg)
// refs: Alloc Vtbl Construct
// param Alloc: NOCAPTURE void (ShapeSlot*, u8**)
// param Construct: void (u8*)
//
// AllocShared (AllocShared.h) with the control block built inline: copy the slot (the allocator),
// allocate the block (Alloc, out of line), set its vtable and count, move the slot into it (+0x10),
// construct the object (+0x20, Construct) and return {object, block}. These are the makers that
// MakeRefByKey (MakeRefByKey.h) calls.
#include "shapes/AllocShared.h"

struct SharedSlotBlock {
    void* vtable;
    u32 count;
    ShapeSlot slot;  // 0x10
};

// move: the moved-from slot points back at itself
[[gnu::always_inline]] inline void MoveSlotInto(ShapeSlot* dst, ShapeSlot* src) {
    dst->ref = nullptr;
    dst->value = src->value;
    if (!src->ref) {
        src->ref = src;
    } else if (src->ref == src) {
        dst->ref = dst;  // cold
    } else {
        void* ref = src->ref;  // cold
        src->ref = src;  // cold
        dst->ref = ref;  // cold
    }
}

template <void (*Alloc)(ShapeSlot*, u8**), u8* Vtbl, void (*Construct)(u8*)>
[[gnu::always_inline]] inline ShapeShared MakeSharedSlot(ShapeSlot& arg) {
    u8* block = nullptr;
    ShapeSlot local(arg);
    Alloc(&local, &block);
    SharedSlotBlock* made = (SharedSlotBlock*)block;
    made->count = 1;
    made->vtable = Vtbl;
    MoveSlotInto(&made->slot, &local);
    Construct(block + 0x20);
    return {block + 0x20, block};
}
