// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_7101874988[] __asm__("g_7101874988") __attribute__((aligned(8)));
void Fn_710018BDA8(u64, u64, void*, u32, void*) __asm__("Fn_710018BDA8");
u64 Fn_710018E7A8(void*, u64) __asm__("Fn_710018E7A8");
u64 Fn_710018F034(void*, u64) __asm__("Fn_710018F034");
u64 Fn_strlen(u64) __asm__("strlen");

struct Obj68E1E8 {
    u8 mData[1];
};

struct Ret68E1E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret68E1E8 Init68E1E8(Obj68E1E8* self, u8* a1);

// 0x710068E1E8
Ret68E1E8 Init68E1E8(Obj68E1E8* self, u8* a1) {
    Ret68E1E8 ret;
    u64 v0 = At<u64>(a1, 0x10);
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x0);
        u64 r0 = Fn_strlen(v1);
        ret.mUnk10 = 0x0;
        ret.mUnk00 = G_71013BF992;
        ret.mUnk08 = 0x0;
        u64 m7;
        if ((u32)r0 != 0) {
            u64 t0 = (u64)(s32)(u32)r0;
            u64 r1 = Fn_710018F034(&ret, t0);
            u64 m3;
            if ((s32)(u32)r0 < (s32)0x1u) {
                m3 = r1;
            } else {
                u64 t1 = (u64)(r0 & 0xFFFFFFFFull);
                u64 m0;
                u64 l0 = v1;
                u64 l1 = t1;
                for (;;) {
                    u32 v2 = (u32)At<u8>((void*)l0, 0x0);
                    u64 r2 = Fn_710018E7A8(&ret, (u64)v2);
                    u64 t2 = (u64)(l1 - 0x1ull);
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = r2;
                        break;
                    }
                }
                m3 = m0;
            }
            m7 = m3;
        } else {
            m7 = r0;
        }
        return ret;
    } else {
        ret.mUnk10 = 0x0;
        ret.mUnk00 = G_71013BF992;
        ret.mUnk08 = 0x0;
        u64 v3 = At<u64>(G_7101874988, 0);
        u64 v4 = At<u64>(a1, 0x0);
        Fn_710018BDA8(v3, v4, (u8*)self + 0xE8, 0x0, &ret);
        return ret;
    }
}
