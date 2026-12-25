#pragma once
// shape: 0x7100EEA97C
// member: ArenaVec4& (ArenaVec4* self, const ArenaVec4* other)
// refs: Reserve _ _
// param Reserve: void (ArenaVec4*, s64)
// profile: hot
//
// Copy assignment of a vector of 4-byte items whose buffer comes from an arena holder (layout of
// ReserveSharedArena.h): take the other's arena when it differs (dropping the own buffer), reserve,
// copy the items. Names are guesses.
#include "shapes/ArenaBuffer.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct ArenaVec4 {
    ArenaBufferHolder holder;  // 0x00
    s32 count;                 // 0x10
    s32 capacity;              // 0x14
    u32* data;                 // 0x18
};

// drop the own buffer unless it is the arena one (then mark that one as given back)
[[gnu::always_inline]] inline void ArenaVec4Release(ArenaVec4* v) {
    u32* data = v->data;
    if (v->holder.buffer != data)
        Free(data);  // cold
    else
        v->holder.buffer = v;
}

[[gnu::always_inline]] inline void ArenaVec4TakeArena(ArenaVec4* v, const ArenaVec4* other) {
    v->holder.arena = other->holder.arena;
    v->holder.buffer = nullptr;
    v->holder.buffer = other->holder.buffer ? v : nullptr;
}

template <void (*Reserve)(ArenaVec4*, s64)>
[[gnu::always_inline]] inline ArenaVec4& ArenaVecAssign(ArenaVec4* self, const ArenaVec4* other) {
    if (self != other) {
        s32* count = &Opaque(self)->count;
        *count = 0;
        if (other->count == 0) {
            ArenaVec4Release(self);  // warm
            if (self->holder.arena != other->holder.arena)  // warm
                ArenaVec4TakeArena(self, other);  // warm
            count[0] = 0;  // warm
            count[1] = 0;  // warm
            *(u32**)(count + 2) = nullptr;  // warm
        } else {
            if (self->holder.arena != other->holder.arena) {
                ArenaVec4Release(self);
                ArenaVec4TakeArena(self, other);
            }
            Reserve(self, other->count);
            if (s32 n = other->count) {
                const u32* src = other->data;  // count 900
                const u32* end = src + n;  // count 900
                u32* dst = self->data;  // count 900
#pragma clang loop unroll(disable) vectorize(disable)
                for (; src != end; ++src, ++dst)  // count 900
                    *dst = *src;  // count 900
            }
            *count = other->count;
        }
    }
    return *self;
}
