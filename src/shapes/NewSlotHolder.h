#pragma once
// shape: 0x71000EE180
// member: OwnedResult (void** owner, const CallSlot& slot)
// refs: _ _ Vtbl
// profile: hot
//
// Creates a 0x40-byte object (value-initialized, vtable Vtbl) that holds a copy of a callable slot
// (+0x18) and the owner's first word (+0x38), and returns it.
#include "memory/Alloc.h"

// small-buffer callable: when it has a target, the first word points at the slot itself
struct CallSlot {
    void* first;
    u64 data[2];
    void* target;  // 0x18
};

struct OwnedResult {
    void* object;
    ~OwnedResult();
};

struct SlotHolder {
    void* vtable;
    u64 unk08;
    u64 unk10;
    CallSlot slot;  // 0x18
    void* owner;    // 0x38
};

template <u8* Vtbl>
[[gnu::always_inline]] inline OwnedResult NewSlotHolder(void** owner, const CallSlot& slot) {
    SlotHolder* o = (SlotHolder*)operator new(0x40, "NA(0)", nullptr);
    void* ownerWord = *owner;
    o->vtable = Vtbl;
    o->unk08 = 0;
    o->unk10 = 0;
    o->slot.first = nullptr;
    o->slot.data[0] = 0;
    o->slot.data[1] = 0;
    o->slot.target = nullptr;
    o->slot.first = slot.first;
    __builtin_memcpy(o->slot.data, slot.data, sizeof(slot.data));
    void* target = slot.target;
    o->slot.target = target;
    if (target)
        o->slot.first = &o->slot;  // cold
    OwnedResult r{o};
    o->owner = ownerWord;
    return r;
}
