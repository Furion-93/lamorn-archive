// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2128[] __asm__("g_71017C2128");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj52E1C0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Init52E1C0(Obj52E1C0* self, u64 a1, u8* a2);

// 0x710052E1C0
u64 Init52E1C0(Obj52E1C0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if (t0 == 0xFFu) {
        u32 v0 = self->mUnk10;
        if (v0 == 0) {
            return (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk18;
            u64 t1 = (u64)((u8*)v1) + (0x0ull << 3);
            u64 v2 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)(v2 + 0x1498ull);
            u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x10) = 0x0;
            At<void*>((void*)r0, 0x0) = G_71017C2128;
            At<u64>((void*)r0, 0x8) = 0x0;
            At<u64>((void*)r0, 0x18) = 0x0;
            At<u64>((void*)r0, 0x20) = 0x0;
            At<u64>((void*)r0, 0x28) = 0x0;
            At<u64>((void*)r0, 0x30) = 0x0;
            u64 v3 = At<u64>(a2, 0x0);
            At<u64>((void*)r0, 0x18) = v3;
            u64 v4 = At<u64>(a2, 0x8);
            u64 v5 = At<u64>(a2, 0x10);
            At<u64>((void*)r0, 0x20) = v4;
            At<u64>((void*)r0, 0x28) = v5;
            u64 v6 = At<u64>(a2, 0x18);
            At<u64>((void*)r0, 0x30) = v6;
            if (v6 != 0) {
                At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;
            }
            At<u64>((void*)r0, 0x38) = t2;
            u64 v7 = At<u64>((void*)v2, 0x14A0);
            if (v7 != 0) {
                At<u64>((void*)r0, 0x8) = v7;
                At<u64>((void*)r0, 0x10) = 0x0;
                At<u64>((void*)v7, 0x10) = r0;
            } else {
                At<u64>((void*)r0, 0x8) = 0x0;
                At<u64>((void*)r0, 0x10) = 0x0;
            }
            u64 v8 = At<u64>((void*)v2, 0x14A8);
            At<void*>((void*)v2, 0x14A8) = (u8*)v8 + 0x1;
            u64 v9 = At<u64>((void*)v2, 0x1498);
            if (!(v9 != 0)) {
                At<u64>((void*)t2, 0x0) = r0;
            }
            u64 v10 = At<u64>((void*)v2, 0x14A0);
            if (!((u8*)v10 != (u8*)v7)) {
                At<u64>((void*)v2, 0x14A0) = r0;
            }
            u64 v11 = At<u64>((void*)v2, 0x1520);
            if ((u8*)v11 == (u8*)r0) {
                return r0;
            } else {
                At<u64>((void*)v2, 0x1520) = r0;
                if (v11 == 0) {
                    return r0;
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    return ((u64 (*)(u64, u64))v13)(v11, v13);
                }
            }
        }
    } else {
        u64 v14 = self->mUnk18;
        u64 v15 = (u64)(s32)self->mUnk10;
        u64 t3 = (u64)(v14 + (v15 << 3));
        u64 m6;
        if ((s32)(u32)v15 < (s32)0x1u) {
            m6 = v14;
        } else {
            u64 t4 = (u64)(v15 & 0x1FFFFFFFFFFFFFFFull);
            u64 m0;
            u64 l0 = v14;
            u64 l1 = t4;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t7 = (u64)(l1 + t6);
                u64 t8 = (u64)(l0 + (t5 << 3));
                u64 v16 = At<u64>((void*)t8, 0x0);
                u64 t9 = (u64)((u8*)v16) + 0x1598ull;
                u32 v17 = (u32)At<u8>((void*)t9, 0x0);
                u64 t10 = (u64)((v17 < t0) ? t7 : t5);
                u64 t11 = (u64)((v17 < t0) ? (u64)(u64)((u8*)t8 + 0x8) : l0);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t11;
                    break;
                }
            }
            m6 = m0;
        }
        if ((u8*)m6 == (u8*)t3) {
            return (u64)(u64)self;
        } else {
            u64 v18 = At<u64>((void*)m6, 0x0);
            u64 t12 = (u64)((u8*)v18) + 0x1598ull;
            u32 v19 = (u32)At<u8>((void*)t12, 0x0);
            if (v19 <= t0) {
                u64 t13 = (u64)(m6 - v14);
                u64 t14 = (u64)((s64)t13 >> 3);
                u64 t15 = (u64)((u8*)v14) + (t14 << 3);
                u64 v20 = At<u64>((void*)t15, 0x0);
                u64 t16 = (u64)(v20 + 0x1498ull);
                u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<u64>((void*)r2, 0x10) = 0x0;
                At<void*>((void*)r2, 0x0) = G_71017C2128;
                At<u64>((void*)r2, 0x8) = 0x0;
                At<u64>((void*)r2, 0x18) = 0x0;
                At<u64>((void*)r2, 0x20) = 0x0;
                At<u64>((void*)r2, 0x28) = 0x0;
                At<u64>((void*)r2, 0x30) = 0x0;
                u64 v21 = At<u64>(a2, 0x0);
                At<u64>((void*)r2, 0x18) = v21;
                u64 v22 = At<u64>(a2, 0x8);
                u64 v23 = At<u64>(a2, 0x10);
                At<u64>((void*)r2, 0x20) = v22;
                At<u64>((void*)r2, 0x28) = v23;
                u64 v24 = At<u64>(a2, 0x18);
                At<u64>((void*)r2, 0x30) = v24;
                if (v24 != 0) {
                    At<void*>((void*)r2, 0x18) = (u8*)r2 + 0x18;
                }
                At<u64>((void*)r2, 0x38) = t16;
                u64 v25 = At<u64>((void*)v20, 0x14A0);
                if (v25 != 0) {
                    At<u64>((void*)r2, 0x8) = v25;
                    At<u64>((void*)r2, 0x10) = 0x0;
                    At<u64>((void*)v25, 0x10) = r2;
                } else {
                    At<u64>((void*)r2, 0x8) = 0x0;
                    At<u64>((void*)r2, 0x10) = 0x0;
                }
                u64 v26 = At<u64>((void*)v20, 0x14A8);
                At<void*>((void*)v20, 0x14A8) = (u8*)v26 + 0x1;
                u64 v27 = At<u64>((void*)v20, 0x1498);
                if (!(v27 != 0)) {
                    At<u64>((void*)t16, 0x0) = r2;
                }
                u64 v28 = At<u64>((void*)v20, 0x14A0);
                if (!((u8*)v28 != (u8*)v25)) {
                    At<u64>((void*)v20, 0x14A0) = r2;
                }
                u64 v29 = At<u64>((void*)v20, 0x1520);
                if ((u8*)v29 == (u8*)r2) {
                    return r2;
                } else {
                    At<u64>((void*)v20, 0x1520) = r2;
                    if (v29 == 0) {
                        return r2;
                    } else {
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        return ((u64 (*)(u64, u64))v31)(v29, v31);
                    }
                }
            } else {
                return (u64)(u64)self;
            }
        }
    }
}
