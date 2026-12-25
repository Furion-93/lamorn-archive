// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD3BE44 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100D3BE44(ObjD3BE44* self, u8* a1) __asm__("Fn_7100D3BE44");

// 0x7100D3BE44
u32 Fn_7100D3BE44(ObjD3BE44* self, u8* a1) {
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>(a1, 0x10);
    if (v0 != v1) {
        return 0x0;
    } else {
        if (v0 == 0) {
            return 0x1;
        } else {
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>(a1, 0x0);
            u32 v4 = (u32)At<u8>((void*)v2, 0x0);
            u32 t0 = (u32)(v4 - 0x61u);
            u32 t1 = (u32)(v4 - 0x20u);
            u32 v5 = (u32)At<u8>((void*)v3, 0x0);
            u32 t2 = (u32)((t0 < 0x1Au) ? t1 : v4);
            u32 t3 = (u32)(t2 & 0xFFu);
            u32 t4 = (u32)(v5 - 0x61u);
            u32 t5 = (u32)(v5 - 0x20u);
            u32 t6 = (u32)((t4 < 0x1Au) ? t5 : v5);
            if (t3 != (u32)(u8)t6) {
                return 0x0;
            } else {
                u64 l0 = 0x1;
                for (;;) {
                    if ((u8*)v0 == (u8*)l0) {
                        break;
                    } else {
                        u64 t7 = (u64)((u8*)v2) + l0;
                        u32 v6 = (u32)At<u8>((void*)t7, 0x0);
                        u32 t8 = (u32)(v6 - 0x61u);
                        u32 t9 = (u32)(v6 - 0x20u);
                        u32 t10 = (u32)((t8 < 0x1Au) ? t9 : v6);
                        u32 t11 = (u32)(t10 & 0xFFu);
                        u64 t12 = (u64)((u8*)v3) + l0;
                        u32 v7 = (u32)At<u8>((void*)t12, 0x0);
                        u32 t13 = (u32)(v7 - 0x61u);
                        u32 t14 = (u32)(v7 - 0x20u);
                        u32 t15 = (u32)((t13 < 0x1Au) ? t14 : v7);
                        if (t11 == (u32)(u8)t15) {
                            l0 = (u64)(u64)(u8*)l0 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 t16 = (u32)((l0 >= v0) ? 1 : 0);
                return t16;
            }
        }
    }
}
