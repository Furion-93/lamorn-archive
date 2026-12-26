// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Get8E84C0(void*, u64, void*) __asm__("_Z9Get8E84C0P9Obj8E84C0mPh");

struct Obj8E8460 {
    u8 mData[1];
};

u64 Fn_71008E8460(Obj8E8460* self, u64 a1, u8* a2) __asm__("Fn_71008E8460");

// 0x71008E8460
u64 Fn_71008E8460(Obj8E8460* self, u64 a1, u8* a2) {
    u64 r0 = Fn_Get8E84C0(self, a1, a2);
    u64 m4;
    if (r0 != (u64)a1) {
        u32 v0 = (u32)At<u16>(a2, 0x0);  // cold
        u32 v1 = (u32)At<u16>((void*)r0, 0x0);  // cold
        u32 m2;  // cold
        if (v0 != v1) {  // cold
            m2 = (u32)(v0 < v1);  // cold
        } else {
            u32 v2 = (u32)At<u8>(a2, 0x2);  // cold
            u32 t0 = (u32)(v2 & 0x1u);  // cold
            u32 v3 = (u32)At<u8>((void*)r0, 0x2);  // cold
            u32 t1 = (u32)(v3 & 0x1u);  // cold
            m2 = (u32)(t0 < t1);  // cold
        }
        u64 m3;  // cold
        if (m2 != 0) {  // cold
            m3 = a1;  // cold
        } else {
            m3 = Opaque(r0);  // cold
        }
        m4 = m3;  // cold
    } else {
        m4 = a1;
    }
    return m4;
}
