// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj130F3C0 {
    u8 mData[1];
};

u32 Get130F3C0(Obj130F3C0* self, u8* a1);

// 0x710130F3C0
u32 Get130F3C0(Obj130F3C0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u32 r0 = ((u32 (*)(void*))v1)(a1);
    u64 m7;
    if ((u32)r0 != 0x3F069BE4u) {
        m7 = 0x0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0xA0);
        u64 r1 = ((u64 (*)(void*))v3)(a1);
        u64 t0 = (u64)(self) + 0x6F02C8ull;
        u64 v4 = At<u64>((void*)t0, 0x0);
        u64 t1 = (u64)((u8*)v4) + 0xAEE68ull;
        u32 v5 = At<u32>((void*)t1, 0x0);
        u32 v6 = At<u32>((void*)r1, 0x0);
        u32 t2 = (u32)(((u32)(v6 & v5) != 0) ? 1 : 0);
        m7 = (u64)t2;
    }
    u32 t3 = (u32)(((u32)r0 == 0x3F069BE4u) ? 1 : 0);
    u32 t4 = (u32)(t3 & (u32)m7);
    return t4;
}
