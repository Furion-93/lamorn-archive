#pragma once
// shape: 0x7100598920
// member: ShapeShared (ShapeSlot& arg)
// refs: Alloc Construct
// param Alloc: void (ShapeSlot*, u8**)
// param Construct: void (u8*, ShapeSlot*)
//
// Makes a shared object from a slot (value + a pointer that is null or points back into the slot, the
// layout of a small-buffer callable): copy the slot, allocate the control block (Alloc, out of line),
// construct the object in it (Construct); the object lives at +0x20 of the block.
#include "types.h"

struct ShapeSlot {
    void* value;
    void* ref;  // null or this

    ShapeSlot(const ShapeSlot& other) : value(other.value), ref(other.ref ? this : nullptr) {}
};

// {object, control block}; returned through memory like TSharedPtr
struct ShapeShared {
    u8* ptr;
    u8* owner;
    ~ShapeShared();
};

template <void (*Alloc)(ShapeSlot*, u8**), void (*Construct)(u8*, ShapeSlot*)>
[[gnu::always_inline]] inline ShapeShared AllocShared(ShapeSlot& arg) {
    ShapeSlot local(arg);
    u8* block = nullptr;
    Alloc(&local, &block);
    u8* made = block;
    Construct(made, &local);
    return {made + 0x20, made};
}
