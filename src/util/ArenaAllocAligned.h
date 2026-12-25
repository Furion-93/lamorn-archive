#pragma once
//
// Allocation from a bump arena (4-byte aligned) while the cursor has not handed out a block yet; the
// first block is remembered. Without an arena, or when it is full, the heap ("NA(0)"); size 0 gives null
// unless the arena is used.
#include "memory/Alloc.h"

struct ArenaAllocArena {
    u64 unk00;
    u8* base;      // 0x08
    u64 capacity;  // 0x10
    u64 used;      // 0x18
};

struct ArenaAllocCursor {
    ArenaAllocArena* arena;  // 0x00
    void* first;             // 0x08
};

[[gnu::always_inline]] inline void ArenaAllocAligned(ArenaAllocCursor* c, void** out, size_t size) {
    void* p;
    if (!c->first && c->arena) {
        ArenaAllocArena* a = c->arena;  // warm
        if (size <= a->capacity - a->used) {  // warm
            u8* cur = a->base + a->used;  // warm
            u8* q = __builtin_align_up(cur, 4);  // warm
            *out = q;  // warm
            a->used = (uintptr_t)(q + (a->used - (uintptr_t)cur + size));  // warm
            c->first = *out;  // warm
            return;  // warm
        }
        p = operator new[](size, "NA(0)", nullptr);
    } else if (size) {
        p = operator new[](size, "NA(0)", nullptr);
    } else {
        p = nullptr;  // cold
    }
    *out = p;
}
