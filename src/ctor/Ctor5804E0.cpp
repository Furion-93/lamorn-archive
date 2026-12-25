// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5804E0 {
    u8 mData[1];
};

struct Ret5804E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret5804E0 Init5804E0(Obj5804E0* self, u64 a1, u64 a2, u64 a3);

// 0x71005804E0
Ret5804E0 Init5804E0(Obj5804E0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x100];
    Ret5804E0 ret;
    u32 t0 = (u32)((u32)a1 + ((u32)a1 << 1));
    ret.mUnk08 = 0x0;
    ret.mUnk00 = G_71013BF994;
    u32 t1 = (u32)((u32)a2 + (t0 << 2));
    ret.mUnk10 = 0x0;
    u64 t2 = (u64)((u8*)self + 0x10) + ((u64)(s32)t1 << 3);
    u64 v0 = At<u64>((void*)t2, 0x0);
    u32 m4;
    if (v0 == 0) {
        u32 m2;
        if ((u32)a1 > 0x5u) {
            m2 = 0xD;
        } else {
            u32 m0;
            switch ((u32)a1) {
            case 0:
                {
                    m0 = (u32)a1;
                }
                break;
            case 1:
            case 2:
            case 3:
                {
                    u32 t3 = (u32)(t0 << 2);
                    u32 t4 = (u32)(t3 | 0x1u);
                    m0 = t4;
                }
                break;
            case 4:
                {
                    m0 = 0x39;
                }
                break;
            case 5:
                {
                    m0 = 0x47;
                }
                break;
            }
            m2 = m0;
        }
        m4 = m2;
    } else {
        m4 = t1;
    }
    u64 t5 = (u64)((u8*)self + 0x10) + ((u64)(s32)m4 << 3);
    u64 v1 = At<u64>((void*)t5, 0x0);
    u64 m16;
    if (v1 == 0) {
        m16 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x20);
        u64 t6 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u);
        u64 v4 = At<u64>((void*)t6, 0x0);
        u32 v5 = At<u32>((void*)t6, 0xC);
        u32 v6 = At<u32>((void*)v4, 0x0);
        u32 t7 = (u32)(0x4u | (v6 << 3));
        u64 m9;
        u64 m12;
        u64 m11;
        u64 l0 = (u64)t7;
        for (;;) {
            if ((u32)l0 >= v5) {
                u64 t8 = (u64)((u64)(u64)((frame + 0x0)) | 0x1ull);
                u64 l1 = 0x0;
                for (;;) {
                    u64 t9 = (u64)((u8*)t8) + l1;
                    u32 v7 = (u32)At<u8>((void*)t9, 0x0);
                    if (v7 != 0) {
                        l1 = (u64)(u64)(u8*)l1 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                m9 = (u64)(u64)(u8*)l1 + 0x12;
                m12 = (u64)(u64)(u8*)l1 + 0x2;
                m11 = (u64)(u64)(u8*)l1 + 0x1;
                break;
            } else {
                u64 t10 = (u64)((u8*)v4) + (u64)(u32)(u32)l0;
                u32 v8 = (u32)At<u8>((void*)t10, 0x0);
                u64 t11 = (u64)((u64)v8 + (u64)(u32)(u32)l0);
                u64 t12 = (u64)(t11 + v4);
                u32 v9 = At<u32>((void*)t12, 0x1);
                if (v9 == (u32)a3) {
                    if (!(v8 == 0)) {
                        u32 t13 = (u32)((u32)l0 + 0x1u);
                        u64 t14 = (u64)(v4 + (u64)t13);
                        Fn_memcpy((frame + 0x0), t14, (u64)v8);
                    }
                    u64 t15 = (u64)((frame + 0x0)) + (u64)v8;
                    At<u8>((void*)t15, 0x0) = 0x0;
                    u32 v10 = (u32)At<u8>(frame, 0x0);
                    if (v10 == 0) {
                        m9 = 0x11;
                        m12 = 0x1;
                        m11 = 0x0;
                        break;
                    } else {
                        u64 t16 = (u64)((u64)(u64)((frame + 0x0)) | 0x1ull);
                        u64 l2 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)((u8*)t16) + l2;
                            u32 v11 = (u32)At<u8>((void*)t17, 0x0);
                            if (v11 != 0) {
                                l2 = (u64)(u64)(u8*)l2 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m9 = (u64)(u64)(u8*)l2 + 0x12;
                        m12 = (u64)(u64)(u8*)l2 + 0x2;
                        m11 = (u64)(u64)(u8*)l2 + 0x1;
                        break;
                    }
                } else {
                    u32 t18 = (u32)((u32)l0 + v8);
                    u32 t19 = (u32)(t18 + 0x5u);
                    l0 = (u64)t19;
                    continue;
                }
            }
        }
        u64 r1 = Fn__ZnamPKcPv(m9, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x0) = m12;
        At<u32>((void*)r1, 0x8) = 0x1;
        u64 m14;
        if (m11 == 0) {
            m14 = r1;
        } else {
            u64 r2 = Fn_memcpy((u8*)r1 + 0x10, (u64)(u64)(frame + 0x0), m11);
            m14 = r2;
        }
        u64 t20 = (u64)((u8*)r1 + 0x10) + m11;
        At<u8>((void*)t20, 0x0) = 0x0;
        ret.mUnk10 = m11;
        ret.mUnk00 = (u8*)r1 + 0x10;
        ret.mUnk08 = r1;
        m16 = m14;
    }
    return ret;
}
