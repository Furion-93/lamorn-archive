// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj126F4B8 {
    u8 mPad0[0xD40];
    u64 mUnkD40;  // 0xD40
};

u32 Fn_710126F4B8(Obj126F4B8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_710126F4B8");

// 0x710126F4B8
u32 Fn_710126F4B8(Obj126F4B8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = self->mUnkD40;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x260);
        u64 v2 = At<u64>((void*)v0, 0x268);
        u64 v3 = At<u64>((void*)v0, 0x270);
        if (v1 != 0) {
            u64 t0 = (u64)(v3 & 0x1ull);  // cold
            u64 t1 = (u64)(v1 + (u64)((s64)v3 >> 1));  // cold
            u64 m0;  // cold
            if (t0 == 0) {  // cold
                m0 = v2;  // cold
            } else {
                u64 v4 = At<u64>((void*)t1, 0x0);  // cold
                u64 v5 = At<u64>((u8*)v2 + (u64)v4, 0x0);  // cold
                m0 = v5;  // cold
            }
            return ((u32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t1, a1, m0, a3, a4, a5, a6, a7);  // cold
        } else {
            u64 t3 = (u64)(v3 & 0x1ull);
            u64 v6 = At<u64>((void*)v0, 0x278);
            u64 t4 = (u64)(t3 | v2);
            u32 t5 = (u32)(((v3 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
            if (((v2 == 0x0ull) ? t5 != 0x0u : 0) ? v6 != 0x0ull : 1) {
                u64 t6 = (u64)(v1 + (u64)((s64)v3 >> 1));  // cold
                u64 m2;  // cold
                if (t3 == 0) {  // cold
                    m2 = v2;  // cold
                } else {
                    u64 v7 = At<u64>((void*)t6, 0x0);  // cold
                    u64 t7 = (u64)((u8*)v7) + v2;  // cold
                    u64 v8 = At<u64>((void*)t7, 0x0);  // cold
                    m2 = v8;  // cold
                }
                return ((u32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m2)(t6, a1, m2, a3, a4, a5, a6, a7);  // cold
            } else {
                return 0x0;
            }
        }
    }
}
