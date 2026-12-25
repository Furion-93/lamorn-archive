#pragma once
// shape: 0x71000EE018
// member: Ref8 (void* self)
// refs: Get Apply
// param Get: NOCAPTURE Ref8 (const SelfRef& self)
// param Apply: void (void* self, void* value)
//
// Gets a value (Get, from a temporary that holds self, returned through memory), applies it to self
// (Apply) and returns it.
#include "types.h"

// a reference to self, passed as a temporary
struct SelfRef {
    void* p;
};

// 8-byte value with a user-provided copy: returned through memory (x8)
struct Ref8 {
    void* p;
    Ref8() {}
    Ref8(const Ref8& other) : p(other.p) {}
};

template <Ref8 (*Get)(const SelfRef&), void (*Apply)(void*, void*)>
[[gnu::always_inline]] inline Ref8 GetThenApply(void* self) {
    Ref8 value = Get(SelfRef{self});
    Apply(self, value.p);
    return Ref8(value);
}
