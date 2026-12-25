// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D95F64[] __asm__("g_7100D95F64");
extern u8 G_7100D96364[] __asm__("g_7100D96364");
extern u8 G_7101782170[] __asm__("g_7101782170");
extern u8 G_7101782198[] __asm__("g_7101782198");
extern ENGINE_API u8 G_71017821C0[] __asm__("g_71017821C0");

struct ObjD94EB0 {
    u8 mData[1];
};

u64 GetD94EB0(ObjD94EB0* self, u64 a1, u64 a2, u8* a3);

// 0x7100D94EB0
u64 GetD94EB0(ObjD94EB0* self, u64 a1, u64 a2, u8* a3) {
    u32 t0 = (u32)((u32)a1 & 0xFFFFu);
    u32 t1 = (u32)(t0 - 0x1u);
    if (t1 <= 0x9u) {
        u32 v0 = At<u32>(a3, 0x0);
        if (((v0 >> 3) & 1) != 0) {
            u32 t2 = (u32)(v0 & 0xFFFFFFF6u);
            u32 t3 = (u32)(t2 - 0x2u);
            if (t3 >= 0x5u) {
                return 0x0;
            } else {
                u64 t4 = (u64)(G_7101782170) + ((u64)(s32)t3 << 3);
                u64 v1 = At<u64>((void*)t4, 0x0);
                return v1;
            }
        } else {
            if (((v0 >> 0) & 1) != 0) {
                u32 t5 = (u32)(v0 & 0xFFFFFFFEu);
                u32 t6 = (u32)(t5 - 0x2u);
                if (t6 >= 0x5u) {
                    return (u64)(u64)G_7100D95F64;
                } else {
                    u64 t7 = (u64)(G_7101782198) + ((u64)(s32)t6 << 3);
                    u64 v2 = At<u64>((void*)t7, 0x0);
                    return v2;
                }
            } else {
                u32 t8 = (u32)(v0 - 0x2u);
                if (t8 > 0x4u) {
                    return (u64)(u64)G_7100D96364;
                } else {
                    u64 t9 = (u64)(G_71017821C0) + ((u64)(s32)t8 << 3);
                    u64 v3 = At<u64>((void*)t9, 0x0);
                    return v3;
                }
            }
        }
    } else {
        return 0x0;
    }
}
