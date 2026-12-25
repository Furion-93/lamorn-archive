// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_71008AAD10(void*, u64) __asm__("Fn_71008AAD10");
u64 Fn_LargeChannelUser_FindLinkedChannel(void*, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj8AACB4 {
    u8 mData[1];
};

u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) __asm__("Fn_71008AACB4");

// 0x71008AACB4
u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) {
    bool r0 = Fn_71008AAD10(self, a1);
    u32 m5;
    if (!r0) {
        u64 r1 = Fn_LargeChannelUser_FindLinkedChannel(self, a1);
        u64 m0;
        if (r1 != 0) {
            u32 v0 = (u32)At<u8>((void*)r1, 0x2E4);
            u32 t0 = (u32)((v0 == 0x0u) ? 1 : 0);
            m0 = (u64)t0;
        } else {
            m0 = 0x0;
        }
        u32 t1 = (u32)((r1 != 0x0ull) ? 1 : 0);
        u32 t2 = (u32)(t1 & (u32)m0);
        m5 = t2;
    } else {
        m5 = 0x0;
    }
    return m5;
}
