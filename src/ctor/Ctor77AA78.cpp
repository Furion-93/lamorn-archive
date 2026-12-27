// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/ReserveArenaMoveDtorHeap.h"
#include "util/RawMemory.h"

u64 DestroyArenaElement(void*) __asm__("_ZN12ArenaElementD1Ev");
u64 Init77B0C4(void*, void*) __asm__("_Z10Init77B0C4P9Obj77B0C4Ph");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj77AA78 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_710077AA78(Obj77AA78* self, u64 a1) __asm__("Fn_710077AA78");

// 0x710077AA78
[[gnu::cold]] void Fn_710077AA78(Obj77AA78* self, u64 a1) {  // hot 1000000
    ArenaBlobVec<0x2C0>* v = (ArenaBlobVec<0x2C0>*)self;
    if ((u64)(s64)v->capacity >= a1)
        return;
    size_t bytes = a1 * 0x2C0;
    void* buf;
    ShapeArena* arena;
    if (!v->holder.buffer && (arena = v->holder.arena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        buf = p;
        arena->used = (uintptr_t)(p + bytes) + (arena->used - (uintptr_t)cur);
        v->holder.buffer = buf;
    } else
        buf = bytes ? operator new[](bytes, "NA(0)", nullptr) : nullptr;  // warm 450000
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 200000
        u8* end = old + (s64)v->size * 0x2C0;  // warm 200000
#pragma clang loop unroll(disable)
        for (; old != end; old += 0x2C0, dst += 0x2C0)
            Init77B0C4(dst, old);  // warm 200000
        old = (u8*)v->data;  // warm 200000
        if (s32 n = v->size) {  // warm 200000
            u8* last = old + (s64)n * 0x2C0;  // warm 200000
#pragma clang loop unroll(disable)
            for (; old != last; old += 0x2C0)
                DestroyArenaElement(old);  // warm 200000
            old = (u8*)v->data;  // warm 200000
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm 500000
    v->data = (PushBlob<0x2C0>*)buf;
    v->capacity = a1;
}
