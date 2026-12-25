#pragma once
// shape: 0x71008469B0 args: 52
// shape: 0x71008468D0 args: 50
// shape: 0x7100846B70 args: 104
// member: s32 (void* self)
// refs: Table _ _ _
//
// Registers the three ids of each of the Count entries of a static table (Fn_7100159618, the second,
// third, then first id of an entry) and returns the number of ids. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct IdTriple {
    u32 a;
    u32 b;
    u32 c;
};

// 0x7100159618
void RegisterId(void* self, u32 id) __asm__("Fn_7100159618");

template <u8* Table, int Count>
[[gnu::always_inline]] inline s32 RegisterTriples(void* self) {
// Opaque: the offset counts up and is added to the table each time (no LSR rewrite)
#pragma clang loop unroll(disable)
    for (u64 off = 0; off != Count * sizeof(IdTriple); off = Opaque(off + sizeof(IdTriple))) {
        const IdTriple* e = (const IdTriple*)(Table + off);
        RegisterId(self, e->b);
        RegisterId(self, e->c);
        RegisterId(self, e->a);
    }
    return Count * 3;
}
