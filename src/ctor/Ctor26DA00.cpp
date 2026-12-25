// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
u64 Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
u64 Fn_710051CD10(void*, u64, u64, u64) __asm__("Fn_710051CD10");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj26DA00 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

struct Ret26DA00 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret26DA00 Fn_710026DA00(Obj26DA00* self) __asm__("Fn_710026DA00");

// 0x710026DA00
Ret26DA00 Fn_710026DA00(Obj26DA00* self) {
    Ret26DA00 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017BE9A0;
    At<void*>((void*)r0, 0x10) = G_71017BEA00;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    At<u8>((void*)r0, 0x1C) = 0x0;
    At<u32>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<void*>((void*)r0, 0x38) = (u8*)r0 + 0x24;
    At<u32>((void*)r0, 0x18) = (u32)v1;
    At<u64>((void*)r0, 0x28) = 0x0;
    u64 r1 = Fn_71002DBFFC((u8*)r0 + 0x18, v1);
    u32 v2 = (u32)At<u8>((void*)r0, 0x1C);
    u64 m12;
    if (v2 == 0) {
        if (!((u32)v1 == 0)) {
            u32 v3 = At<u32>((void*)r0, 0x20);
            if (!(((v3 >> 31) & 1) != 0)) {
                u64 t0 = (u64)(s32)v3;
                if ((u32)t0 != 0) {
                    u64 t1 = (u64)&((f32*)(r0))[v1];
                    u64 t2 = (u64)(t0 << 2);
                    u64 l0 = t2;
                    for (;;) {
                        u64 t3 = (u64)(r0 + l0);
                        u64 t4 = (u64)(t1 + l0);
                        u32 v4 = At<u32>((void*)t3, 0x20);
                        u64 t5 = (u64)(l0 - 0x4ull);
                        At<u32>((void*)t4, 0x20) = v4;
                        if (l0 == 0x4ull) {
                            break;
                        } else {
                            l0 = t5;
                            continue;
                        }
                    }
                }
                u64 t6 = (u64)(v1 << 2);
                u64 l1 = v0;
                u64 l2 = (u64)(u64)(u8*)r0 + 0x24;
                u64 l3 = t6;
                for (;;) {
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    u64 t7 = (u64)(l3 - 0x4ull);
                    At<u32>((void*)l2, 0x0) = v5;
                    if (l3 != 0x4ull) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t7;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v6 = At<u32>((void*)r0, 0x20);
                u32 t8 = (u32)(v6 + (u32)v1);
                At<u32>((void*)r0, 0x20) = t8;
            }
        }
        m12 = r1;
    } else {
        u64 v7 = At<u64>((void*)r0, 0x30);
        u64 r2 = Fn_710051CD10((u8*)r0 + 0x28, v7, v1, v0);
        u64 v8 = At<u64>((void*)r0, 0x30);
        At<u64>((void*)r0, 0x38) = v8;
        m12 = r2;
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    return ret;
}
