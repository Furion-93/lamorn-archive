// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct ObjC246EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) __asm__("Fn_7100C246EC");

// 0x7100C246EC
u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) {
    alignas(8) u8 loc68[0x28];
    alignas(8) u8 loc18[0x4C];
    alignas(8) u8 loc0[0x18];
    At<u64>(loc68, 0x20) = 0x0;
    At<u32>(loc68, 0x18) = 0xE9CC05E;
    u64 v0 = self->mUnk10;
    At<void*>(loc0, 0x10) = (loc68 + 0x0);
    At<void*>(loc68, 0x8) = self;
    At<void*>(loc68, 0x10) = (u8*)a1 + 0x38;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u8>(loc18, 0x18) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<void*>(loc68, 0x0) = (u8*)v0 + 0x40;
    At<u64>(loc18, 0x28) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
    At<u64>(loc18, 0x38) = 0x0;
    At<u64>(loc18, 0x40) = 0x0;
    At<u64>(loc0, 0x0) = v1;
    At<u64>(loc0, 0x8) = t0;
    u64 m16;
    if ((u32)v2 == 0) {
        m16 = 0x0;  // cold
    } else {
        Fn_7100065950((loc68 + 0x0), (loc0 + 0x0), t0, (loc18 + 0x0));
        u64 v3 = At<u64>(loc0, 0x0);
        u64 v4 = At<u64>(loc0, 0x8);
        u64 m9;
        if (v3 == v4) {
            m9 = 0x0;
        } else {
            u32 v5 = At<u32>(loc18, 0x48);
            u64 m6;
            if ((u32)(v5 + 0x1u) == 0) {
                m6 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v6 = At<u64>((void*)t3, 0x0);
                u64 m3;
                if (v6 == 0) {
                    m3 = 0x0;  // cold
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    u64 m1;
                    if (v7 != v5) {
                        m1 = 0x0;  // cold
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        u64 m0;
                        if (t4 != 0x2u) {
                            m0 = 0x0;  // cold
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x20);
                            m0 = v9;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            m9 = m6;
        }
        m16 = m9;
    }
    return m16;
}
