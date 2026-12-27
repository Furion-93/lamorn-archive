// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/ReserveArenaMoveDtorHeap.h"
#include "util/RawMemory.h"

u64 DestroyMembers5B8FD4(void*) __asm__("_Z20DestroyMembers5B8FD4Ph");
u64 MoveSelfLinkedPair5B99E0(void*, void*) __asm__("_Z24MoveSelfLinkedPair5B99E0P20SelfLinkedPair5B99E0S0_");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B9008 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init5B9008(Obj5B9008* self, u64 a1);

// 0x71005B9008
[[gnu::cold]] void Init5B9008(Obj5B9008* self, u64 a1) {  // hot 1000000
    ArenaBlobVec<0xD0>* v = (ArenaBlobVec<0xD0>*)self;
    if ((u64)(s64)v->capacity >= a1)
        return;
    size_t bytes = a1 * 0xD0;
    void* buf;
    ShapeArena* arena;
    if (!v->holder.buffer && (arena = v->holder.arena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        buf = p;
        arena->used = (uintptr_t)(p + bytes) + (arena->used - (uintptr_t)cur);
        v->holder.buffer = buf;
    } else
        buf = operator new[](bytes, "NA(0)", nullptr);  // warm 450000
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 100000
        u8* end = old + (s64)v->size * 0xD0;  // warm 100000
#pragma clang loop unroll(disable)
        for (; old != end; old += 0xD0, dst += 0xD0)
            MoveSelfLinkedPair5B99E0(dst, old);  // warm 100000
        old = (u8*)v->data;  // warm 100000
        if (s32 n = v->size) {  // warm 100000
            u8* last = old + (s64)n * 0xD0;  // warm 100000
#pragma clang loop unroll(disable)
            for (; old != last; old += 0xD0)
                DestroyMembers5B8FD4(old);  // warm 100000
            old = (u8*)v->data;  // warm 100000
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm 500000
    v->data = (PushBlob<0xD0>*)buf;
    v->capacity = a1;
}
