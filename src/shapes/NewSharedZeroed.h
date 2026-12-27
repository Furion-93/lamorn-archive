#pragma once
// shape: 0x710105CF70
// member: ShapeShared (void)
// refs: _ _ CtrlVtbl ObjVtbl _
//
// make_shared of a 0x110-byte object in one 0x120-byte block: the object gets its vtable, the rest
// is cleared, two members point at inline storage of the object itself (+0x14 from +0xA8, +0xBC from
// +0xF0) and the words after them are cleared again. Names are guesses. The barriers that only read
// keep the order of the addresses before the memset call, the last one keeps the cleared words
// paired with each other (not with the pointer).
#include "memory/Alloc.h"
#include "shapes/AllocShared.h"

// memset as a real call (clang would expand it inline)
void ZeroedFill(void* dst, int value, size_t size) __asm__("memset");

template <u8* CtrlVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline ShapeShared NewSharedZeroed() {
    u8* block = (u8*)operator new(0x120, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    asm volatile("" : : "r"(block));
    u8* obj = block + 0x10;
    *(u8**)obj = ObjVtbl;
    u8* fields = obj + 8;
    asm volatile("" : : "r"(fields));
    u8* inl = block + 0x24;
    asm volatile("" : : "r"(inl));
    ZeroedFill(fields, 0, 0xF8);
    *(u8**)(obj + 0xA8) = inl;
    *(u8**)(obj + 0xF0) = obj + 0xBC;
    asm volatile("" ::: "memory");
    struct Pair {
        u64 a, b;
    };
    *(Pair*)(obj + 0xE0) = Pair{};
    *(Pair*)(obj + 0x100) = Pair{};
    return {obj, block};
}
