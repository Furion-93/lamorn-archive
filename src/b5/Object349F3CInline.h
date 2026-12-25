#pragma once
// ~Object349F3C (Dtor349F3C.cpp) as an inline copy, for callers where the original inlined it: two heap
// blocks, the optional second Object301C94, then the base. Names are guesses.
#include "util/Heap.h"

namespace b5 {

// ~Object301C94 (Dtor301C94.cpp) under its complete-object symbol; the object is 0x4A8 bytes
void DestroyObject301C94(void* obj) __asm__("_ZN2b512Object301C94D1Ev");

struct Object349F3CData {
    u8 mBase[0x4A8];              // Object301C94
    alignas(8) u8 mExtra[0x4A8];  // 0x4A8, Object301C94 when mHasExtra
    u8 mHasExtra;                 // 0x950
    u8 pad951[0xA10 - 0x951];
    void* mA10;
    u8 padA18[0xB38 - 0xA18];
    void* mB38;
    u8 padB40[0xBB8 - 0xB40];
};
static_assert(sizeof(Object349F3CData) == 0xBB8);

[[gnu::always_inline]] inline void DestroyObject349F3CInline(Object349F3CData* o) {
    HeapFree(o->mB38);
    HeapFree(o->mA10);
    if (o->mHasExtra)
        DestroyObject301C94(o->mExtra);
    DestroyObject301C94(o->mBase);
}

// the destructor of an optional Object349F3C: set only on a rare path
[[gnu::always_inline]] inline void DestroyOptObject349F3C(Object349F3CData* o, bool has) {
    if (has)
        DestroyObject349F3CInline(o);  // cold
}

}  // namespace b5
