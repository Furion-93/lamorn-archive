// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_MoveRecord495A30(u64, u64) __asm__("_Z16MoveRecord495A30P12Record495A30S0_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_b5_LocalArrays495A80(u64) __asm__("_ZN2b517LocalArrays495A80D1Ev");

struct Obj495840 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init495840(Obj495840* self, u64 a1);

// 0x7100495840
void Init495840(Obj495840* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 5);
        u64 v1 = At<u64>(self, 0x8);
        u64 m8;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m8 = r0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                m5 = r1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t2 = (u64)(v3 - v4);
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                    m2 = r2;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v5 + v4);
                    u64 t4 = (u64)(t3 + 0x7ull);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v2, 0x18) = t8;
                    At<u64>(self, 0x8) = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m20;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 + (v7 << 2));
            u64 t10 = (u64)(t9 << 5);
            u64 l1 = v6;
            u64 l2 = t10;
            u64 l3 = m8;
            for (;;) {
                At<u64>(frame, 0x0) = l3;
                At<u64>(frame, 0x8) = l1;
                Fn_MoveRecord495A30(l3, l1);
                u64 v8 = At<u64>(frame, 0x0);
                u64 v9 = At<u64>(frame, 0x8);
                u64 t11 = (u64)(l2 - 0xA0ull);
                if (l2 != 0xA0ull) {
                    u64 nl1 = (u64)(u64)(u8*)v9 + 0xA0;
                    u64 nl2 = t11;
                    u64 nl3 = (u64)(u64)(u8*)v8 + 0xA0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m17;
            if ((u32)v11 == 0) {
                m17 = v10;
            } else {
                u64 t12 = (u64)(v11 + (v11 << 2));
                u64 t13 = (u64)(t12 << 5);
                u64 l5 = v10;
                u64 l6 = t13;
                for (;;) {
                    At<u64>(frame, 0x8) = l5;
                    Fn_b5_LocalArrays495A80(l5);
                    u64 v12 = At<u64>(frame, 0x8);
                    u64 t14 = (u64)(l6 - 0xA0ull);
                    if (l6 != 0xA0ull) {
                        u64 nl5 = (u64)(u64)(u8*)v12 + 0xA0;
                        u64 nl6 = t14;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk18;
                m17 = v13;
            }
            m20 = m17;
        } else {
            m20 = v6;
        }
        u64 v14 = At<u64>(self, 0x8);
        if (v14 != m20) {
            if (!(m20 == 0)) {
                HeapFreeSel((void*)m20);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
