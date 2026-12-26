// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HandleOwner3F578C_Resolve(u64, void*) __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");

struct ObjCD1CE8;

bool Fn_7100CD1CE8(ObjCD1CE8* self, u8* a1) __asm__("Fn_7100CD1CE8");

// 0x7100CD1CE8
bool Fn_7100CD1CE8(ObjCD1CE8* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u8* r0 = (u8*)HandleOwner3F578C_Resolve(At<u64>(t0, 0), a1);
    u64 m0;
    if (r0 == 0) {
        { u64 none; m0 = none; }  // cold
    } else {
        u64 t1 = (u64)(r0) + 0x8C880ull;
        m0 = (u64)(At<u8>(t1, 0) != 0);
    }
    return (r0 != 0) & (u32)m0;
}
