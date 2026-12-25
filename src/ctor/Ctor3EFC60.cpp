// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3EFC60 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0xB];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_71003EFC60(Obj3EFC60* self) __asm__("Fn_71003EFC60");

// 0x71003EFC60
u64 Fn_71003EFC60(Obj3EFC60* self) {
    u32 v0 = (u32)self->mUnk04;
    u64 v1 = (u64)(s32)self->mUnk00;
    u32 v2 = self->mUnk14;
    u32 t0 = (u32)((v0 != 0x0u) ? v2 : 0x0u + 1);
    u64 m29;
    if ((u64)(u64)((u8*)v1 + 0x1) > (u64)(s32)t0) {
        u32 t1 = (u32)(t0 << 1);
        u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v1 + 0x1)) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 r0 = Fn_71002DBFFC(self, l0);
        u32 v3 = (u32)self->mUnk04;
        u64 m23;
        if (v3 != 0) {
            u64 v4 = (u64)(s32)self->mUnk14;
            u64 m18;
            u64 m16;
            if (l0 > v4) {
                u64 t5 = (u64)(l0 << 2);
                u64 m7;
                if (t5 == 0) {
                    m7 = 0x0;
                } else {
                    u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                    m7 = r1;
                }
                u64 v5 = self->mUnk18;
                u64 v6 = (u64)(s32)self->mUnk10;
                u64 m10;
                if ((u32)v6 == 0) {
                    m10 = v5;
                } else {
                    u64 t6 = (u64)(v6 << 2);
                    u64 l1 = v5;
                    u64 l2 = t6;
                    u64 l3 = m7;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l1, 0x0);
                        u64 t7 = (u64)(l2 - 0x4ull);
                        At<u32>((void*)l3, 0x0) = v7;
                        if (l2 != 0x4ull) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = t7;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk18;
                    m10 = v8;
                }
                u64 r2 = Fn_Free(m10);
                self->mUnk18 = m7;
                self->mUnk14 = (u32)l0;
                m18 = m7;
                m16 = r2;
            } else {
                u64 v9 = self->mUnk18;
                m18 = v9;
                m16 = r0;
            }
            self->mUnk20 = m18;
            m23 = m16;
        } else {
            m23 = r0;
        }
        m29 = m23;
    } else {
        m29 = (u64)(u64)self;
    }
    return m29;
}
