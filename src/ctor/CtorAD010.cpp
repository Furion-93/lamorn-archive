// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2388[] __asm__("g_71013C2388");
u64 Fn_71000AD070(u32) __asm__("Fn_71000AD070");

struct ObjAD010 {
    u8 mData[1];
};

u32 Fn_71000AD010(ObjAD010* self, u32 a1) __asm__("Fn_71000AD010");

// 0x71000AD010
u32 Fn_71000AD010(ObjAD010* self, u32 a1) {
    u32 t0 = (u32)((u32)(u64)(u64)self - 0x14u);
    u32 m0;
    if (t0 > 0x40u) {
        m0 = 0x1;
    } else {
        u64 t1 = (u64)(G_71013C2388) + ((u64)(s32)t0 << 2);
        u32 v0 = At<u32>((void*)t1, 0x0);
        m0 = v0;
    }
    u64 r0 = Fn_71000AD070((u32)(u64)self);
    u32 t2 = (u32)((u32)a1 + m0);
    u32 t3 = (u32)(t2 - 0x1u);
    u32 t4 = (u32)(m0 == 0 ? 0 : t3 / m0);
    u32 t5 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);
    u32 t6 = (u32)(t5 * (u32)r0);
    return t6;
}
