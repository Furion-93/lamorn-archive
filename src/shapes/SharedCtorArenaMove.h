#pragma once
// shape: 0x71006047F0
// member: void (u8* self, u8* other)
// refs: SharedVtbl ValueVtbl Rest
// param Rest: void (u8*, u8*)
// profile: hot
//
// Constructor of a shared block (count 1, SharedVtbl) whose value takes over another object's arena
// buffer (the arena pointer, the buffer: none, the other's inline one or a heap one, as in
// InlineVecMove24.h), then the value's vtable and the rest of the value moved out of line.
#include "types.h"

template <u8* SharedVtbl, u8* ValueVtbl, void (*Rest)(u8*, u8*)>
[[gnu::always_inline]] inline void SharedCtorArenaMove(u8* self, u8* other) {
    *(s32*)(self + 8) = 1;
    *(u8**)self = SharedVtbl;
    u8* arena = self + 0x10;
    *(void**)arena = *(void**)other;
    *(void**)(arena + 8) = nullptr;
    void* ob = *(void**)(other + 8);
    if (!ob) {
        *(void**)(other + 8) = other;
    } else if (ob == other) {
        *(void**)(arena + 8) = arena;  // cold
    } else {
        *(void**)(other + 8) = other;  // cold
        *(void**)(arena + 8) = ob;     // cold
    }
    *(u8**)(self + 0x20) = ValueVtbl;
    Rest(self + 0x28, other);
}
