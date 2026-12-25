// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj80742C {
    u64 mUnk00;  // 0x00
};

u32 Fn_710080742C(Obj80742C* self, u8* a1, u8* a2) __asm__("Fn_710080742C");

// 0x710080742C
u32 Fn_710080742C(Obj80742C* self, u8* a1, u8* a2) {  // hot 100000
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x18);
    u64 v3 = At<u64>(a2, 0x8);
    u64 t0 = (u64)(v1 - v2);
    u64 t1 = (u64)(v3 - v2);
    if (((t0 >> 63) & 1) != 0) {
        if (((t1 >> 63) & 1) == 0) {
            if (v3 == v2) {
                u32 v4 = (u32)At<u8>(a2, 0x0);
                u32 t2 = (u32)((v4 != 0x0u) ? 1 : 0);
                return t2;
            } else {
                return 0x0;
            }
        } else {
            u32 t3 = (u32)((v1 < v3) ? 1 : 0);
            return t3;
        }
    } else {
        if (v1 != v2) {
            if (((t1 >> 63) & 1) != 0) {
                return 0x1;
            } else {
                if (v3 != v2) {
                    u32 t4 = (u32)((v1 < v3) ? 1 : 0);
                    return t4;
                } else {
                    u32 v5 = (u32)At<u8>(a2, 0x0);
                    u32 t5 = (u32)((v5 != 0x0u) ? 1 : 0);
                    return t5;
                }
            }
        } else {
            if (((t1 >> 63) & 1) != 0) {
                u32 v6 = (u32)At<u8>(a1, 0x0);
                u32 t6 = (u32)((v6 == 0x0u) ? 1 : 0);
                return t6;
            } else {
                u32 v7 = (u32)At<u8>(a1, 0x0);
                u32 t7 = (u32)((v7 == 0x0u) ? 1 : 0);
                if (v3 == v1) {
                    u32 v8 = (u32)At<u8>(a2, 0x0);  // cold
                    u32 t8 = (u32)(((v7 == 0x0u) ? v8 != 0x0u : 0) ? 1 : 0);  // cold
                    return t8;  // cold
                } else {
                    return t7;
                }
            }
        }
    }
}
