// Bump-arena allocation with a heap fallback (util/ArenaAllocAligned.h). Sixteen exact copies are D.
#include "shapes/ArenaBufferHeap.h"
#include "util/ArenaAllocAligned.h"

void ArenaAllocAligned4(ArenaAllocCursor* c, void** out, size_t size);  // 0x7100F47A9C

// 0x7100F47A9C
void ArenaAllocAligned4(ArenaAllocCursor* c, void** out, size_t size) {  // hot
    ArenaBufferHeap<4>((ArenaBufferHolder*)c, out, size);
}

void ArenaAllocAligned46FC9C(ArenaAllocCursor* c, void** out, size_t size);  // 0x710046FC9C

// 0x710046FC9C
void ArenaAllocAligned46FC9C(ArenaAllocCursor* c, void** out, size_t size) {  // hot
    void* p;
    if (!c->first &&
        c->arena) {  // warm 900
        ArenaAllocArena* a = c->arena;  // warm 10
        if (size <= a->capacity - a->used) {  // warm 10
            u8* cur = a->base + a->used;  // warm 10
            u8* q = __builtin_align_up(cur, 4);  // warm 10
            *out = q;  // warm 10
            a->used = (Opaque(a->used - (uintptr_t)cur) + size) + Opaque((uintptr_t)q);  // warm 10
            c->first = *out;  // warm 10
            return;  // warm 10
        }
        p = operator new[](size, "NA(0)", nullptr);  // warm 10
    } else if (size) {
        p = operator new[](size, "NA(0)", nullptr);
    } else {
        p = nullptr;  // cold
    }
    *out = p;
}
