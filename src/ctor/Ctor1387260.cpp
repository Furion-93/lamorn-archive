// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101403AC0[] __asm__("g_7101403AC0");
u64 Fn_71013821F0(void*, u64, u64, u64, u64, u32) __asm__("Fn_71013821F0");
u64 Fn_7101382850(void*, u64, u64, u64, u64, u32) __asm__("Fn_7101382850");
u64 Fn_7101383EA0(u64, u64, u64, u64, void*, u32) __asm__("Fn_7101383EA0");
u64 Fn_7101385EA0(u64, u64, u64, u64, void*, u32) __asm__("Fn_7101385EA0");

struct Obj1387260 {
    u8 mData[1];
};

u64 Get1387260(Obj1387260* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101387260
u64 Get1387260(Obj1387260* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    if ((u64)a2 == 0) {
        return 0xFFFFFFFFFFFFFFBA;
    } else {
        if ((u64)a4 == 0) {
            return 0xFFFFFFFFFFFFFFEC;
        } else {
            u64 m0;
            if ((u64)a4 >= (u64)a2) {
                m0 = 0xF;
            } else {
                u64 t0 = (u64)((u64)a4 << 4);
                u64 t1 = (u64)((u64)a2 == 0 ? 0 : t0 / (u64)a2);
                u64 t2 = (u64)(t1 & 0xFFFFFFFFull);
                m0 = t2;
            }
            u64 t3 = (u64)((u64)(u64)G_7101403AC0 + (m0 << 4));
            u64 t4 = (u64)((u64)a2 >> 8);
            u32 v0 = At<u32>((void*)t3, 0x0);
            u32 v1 = At<u32>((void*)t3, 0x4);
            u32 t5 = (u32)(v0 + v1 * (u32)t4);
            u32 v2 = At<u32>((void*)t3, 0x8);
            u32 v3 = At<u32>((void*)t3, 0xC);
            u32 t6 = (u32)(v2 + v3 * (u32)t4);
            u32 t7 = (u32)(t6 + (t6 >> 5));
            if (t7 >= t5) {
                u64 r0 = Fn_71013821F0(self, a3, a4, a5, a6, (u64)(u32)a7);  // cold
                if ((((u64)(r0 + 0x78ull) < r0) && (u64)(r0 + 0x78ull) != 0)) {  // cold
                    return r0;  // cold
                } else {
                    u64 t8 = (u64)((u64)a4 - r0);  // cold
                    if ((u64)a4 <= r0) {  // cold
                        return 0xFFFFFFFFFFFFFFB8;  // cold
                    } else {
                        u64 t9 = (u64)((u64)a3 + r0);  // cold
                        return Fn_7101385EA0(a1, a2, t9, t8, self, (u64)(u32)a7);  // cold
                    }
                }
            } else {
                u64 r2 = Fn_7101382850(self, a3, a4, a5, a6, (u64)(u32)a7);
                if ((((u64)(r2 + 0x78ull) < r2) && (u64)(r2 + 0x78ull) != 0)) {
                    return r2;  // cold
                } else {
                    u64 t10 = (u64)((u64)a4 - r2);
                    if ((u64)a4 <= r2) {
                        return 0xFFFFFFFFFFFFFFB8;  // cold
                    } else {
                        u64 t11 = (u64)((u64)a3 + r2);
                        return Fn_7101383EA0(a1, a2, t11, t10, self, (u64)(u32)a7);
                    }
                }
            }
        }
    }
}
