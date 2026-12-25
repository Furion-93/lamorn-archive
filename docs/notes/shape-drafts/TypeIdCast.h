#pragma once
// shape: 0x7100257228 args: 0x7d2b, 0x21c5
// member: void* (TypedObject* obj)
// refs:
// attrs: cold
//
// Checked downcast by type id (vtable +0x10): the object when its id is (Hi << 16 | Lo), null
// otherwise (also for a null object).
#include "types.h"

struct TypedObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // +0x10
};

// not a template: one profile entry for every id
[[gnu::always_inline]] inline void* TypeIdCastImpl(TypedObject* obj, u32 id) {
    if (!obj)
        return nullptr;  // cold
    if (obj->TypeId() != id)
        return nullptr;  // cold
    return obj;
}

template <u32 Lo, u32 Hi>
[[gnu::always_inline]] inline void* TypeIdCast(TypedObject* obj) {
    return TypeIdCastImpl(obj, Hi << 16 | Lo);
}
