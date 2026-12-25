// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_HandleOwner3F578C_Resolve(u64, void*) __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");

struct ObjCD1CE8 {
    u8 mData[1];
};

bool Fn_7100CD1CE8(ObjCD1CE8* self, u8* a1) __asm__("Fn_7100CD1CE8");

// 0x7100CD1CE8
bool Fn_7100CD1CE8(ObjCD1CE8* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_HandleOwner3F578C_Resolve(v0, a1);
    u64 m0;
    if (r0 == 0) {
        { u64 none; m0 = none; }  // cold
    } else {
        u64 t1 = (u64)((u8*)r0) + 0x8C880ull;
        u32 v1 = (u32)At<u8>((void*)t1, 0x0);
        u32 t2 = (u32)((v1 != 0x0u) ? 1 : 0);
        m0 = (u64)t2;
    }
    u32 t3 = (u32)((r0 != 0x0ull) ? 1 : 0);
    u32 t4 = (u32)(t3 & (u32)m0);
    return t4;
}
