#pragma once
// shape: 0x7100637240 args: 0x28
// shape: 0x7100A1AB38 args: 0x44
// shape: 0x7100905ED0 args: 0x24
// shape: 0x71008FB964 args: 0x50
// member: void (void* v, u64 capacity)
// refs: Alloc _ _ Dtor
// param Alloc: void (ArenaBufferHolder*, void**, size_t)
// param Dtor: void (void*)
// profile: hot
//
// ReserveArenaMoveDtor.h whose items are moved by an out-of-line memcpy call. Names are guesses.
#include "shapes/ArenaEmplaceBack.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38
// the PLT entry of memcpy, named by address so that clang does not treat it as the builtin
void* CopyBytesCall(void* dst, const void* src, size_t size) __asm__("Fn_710138EDC0");

template <void (*Alloc)(ArenaBufferHolder*, void**, size_t), void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void ReserveArenaMemcpyDtor(void* vp, u64 capacity) {
    ArenaBlobVec<Size>* v = (ArenaBlobVec<Size>*)vp;
    if ((u64)(s64)v->capacity >= capacity)
        return;  // cold
    void* buf;
    Alloc(&v->holder, &buf, capacity * Size);
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 50
        size_t size = Opaque((size_t)Size);  // warm 50
        u64 left = (s64)v->size * Size;  // warm 50
#pragma clang loop unroll(disable)
        do {
            CopyBytesCall(dst, old, size);  // warm 50
            asm("" : "+r"(left));  // keeps the byte count positive (no negated induction variable)
            old += Size;  // warm 50
            dst += Size;  // warm 50
            left -= Size;  // warm 50
        } while (left != 0);
        old = (u8*)v->data;  // cold
        if (s32 n = v->size) {  // warm 50
            u8* last = old + (s64)n * Size;  // warm 50
#pragma clang loop unroll(disable)
            for (; old != last; old += Size)
                Dtor(old);  // warm 50
            old = (u8*)v->data;  // cold
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm
    v->data = (PushBlob<Size>*)buf;
    v->capacity = capacity;
}
