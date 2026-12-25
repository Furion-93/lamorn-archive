// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj9BE924 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3D0];
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
};

u32 Init9BE924(Obj9BE924* self);

// 0x71009BE924
u32 Init9BE924(Obj9BE924* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    self->mUnk40C = v6;
    u64 v7 = self->mUnk30;
    u64 v8 = At<u64>((void*)v7, 0x18);
    u32 t8 = (u32)(((u32)(v6 + 0x1u) != 0) ? 1 : 0);
    u32 m30;
    if (v8 == 0) {
        m30 = t8;
    } else {
        u64 v9 = At<u64>((void*)v0, 0xF0);
        u64 v10 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m24;
        if ((u32)v10 == 0) {
            u64 t9 = (u64)(v9 + (v10 << 2));
            u64 m13;
            if (v9 == t9) {
                m13 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v11 = At<u64>((void*)v0, 0xB0);
                u64 t10 = (u64)(v9 - v9);
                u64 t11 = (u64)(v11 + t10);
                m13 = t11;
            }
            m24 = m13;
        } else {
            u64 t12 = (u64)(v10 << 2);
            u64 m17;
            u64 l2 = v9;
            u64 l3 = t12;
            for (;;) {
                u32 v12 = At<u32>((void*)l2, 0x0);
                if (v12 == 0xBCA078F7u) {
                    u64 t13 = (u64)&((f32*)(v9))[v10];
                    if ((u8*)l2 == (u8*)t13) {
                        m17 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v13 = At<u64>((void*)v0, 0xB0);
                        u64 t14 = (u64)(l2 - v9);
                        u64 t15 = (u64)(v13 + t14);
                        m17 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t16;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m17 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m24 = m17;
        }
        u32 v14 = At<u32>((void*)m24, 0x0);
        self->mUnk408 = v14;
        u32 t17 = (u32)((((u32)(v6 + 0x1u) != 0) ? (u32)(v14 + 0x1u) != 0 : 0) ? 1 : 0);
        m30 = t17;
    }
    return m30;
}
