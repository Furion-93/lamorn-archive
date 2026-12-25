// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");

struct Obj3F0870 {
    u64 mUnk00;  // 0x00
};

u64 Fn_71003F0870(Obj3F0870* self, f32 f0) __asm__("Fn_71003F0870");

// 0x71003F0870
u64 Fn_71003F0870(Obj3F0870* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x20);
    Pair2 p0 = ((Pair2 (*)(void*))v1)(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v2 = At<u32>((void*)r0, 0x10);
    At<u64>(loc20, 0x10) = r0;
    At<u64>(loc20, 0x18) = y0;
    u64 v3 = At<u64>((void*)r0, 0x18);
    u64 t0 = (u64)(s32)v2;
    u64 t1 = (u64)(v3 + (t0 << 6));
    u32 m14;
    u64 m16;
    u64 m15;
    u64 m13;
    if ((u32)y0 == 0) {
        At<u64>(loc8, 0x8) = t1;
        At<u64>(loc8, 0x10) = v3;
        At<u64>(loc8, 0x0) = r0;
        u32 m5;
        u64 m7;
        u64 m6;
        u64 m4;
        if (v2 == 0) {
            u64 v4 = At<u64>(loc8, 0x10);
            m5 = v2;
            m7 = v4;
            m6 = v4;
            m4 = r0;
        } else {
            u64 t2 = (u64)(y0 >> 32);
            u64 t3 = (u64)(t0 << 6);
            u64 m1;
            u64 l0 = t3;
            for (;;) {
                u64 v5 = At<u64>(loc8, 0x10);
                u64 v6 = At<u64>((void*)v5, 0x20);
                u64 m0;
                if (v6 == 0) {
                    m0 = v6;
                } else {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    u64 r1 = ((u64 (*)(u64))v8)(v6);
                    m0 = r1;
                }
                if ((u32)m0 != (u32)t2) {
                    u64 v9 = At<u64>(loc8, 0x10);
                    u64 t4 = (u64)(l0 - 0x40ull);
                    At<void*>(loc8, 0x10) = (u8*)v9 + 0x40;
                    if (l0 != 0x40ull) {
                        l0 = t4;
                        continue;
                    } else {
                        m1 = m0;
                        break;
                    }
                } else {
                    u64 v10 = At<u64>(loc8, 0x10);
                    At<u64>(loc8, 0x8) = v10;
                    m1 = m0;
                    break;
                }
            }
            u64 v11 = At<u64>(loc8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x18);
            u32 v13 = At<u32>((void*)v11, 0x10);
            u64 v14 = At<u64>(loc8, 0x8);
            m5 = v13;
            m7 = v12;
            m6 = v14;
            m4 = m1;
        }
        m14 = m5;
        m16 = m7;
        m15 = m6;
        m13 = m4;
    } else {
        u64 m12;
        if (v2 == 0) {
            m12 = v3;
        } else {
            u64 t5 = (u64)(t0 << 6);
            u64 m10;
            u64 l1 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v3) + l1;
                u32 v15 = At<u32>((void*)t6, 0x0);
                if (v15 == (u32)y0) {
                    u64 t7 = (u64)(v3 + l1);
                    m10 = t7;
                    break;
                } else {
                    if (t5 != (u64)((u64)l1 + 0x40)) {
                        l1 = (u64)((u64)l1 + 0x40);
                        continue;
                    } else {
                        m10 = t1;
                        break;
                    }
                }
            }
            m12 = m10;
        }
        m14 = v2;
        m16 = v3;
        m15 = m12;
        m13 = r0;
    }
    u64 t8 = (u64)(s32)m14;
    u64 t9 = (u64)(m16 + (t8 << 6));
    At<void*>(loc20, 0x0) = (loc20 + 0x10);
    At<u64>(loc20, 0x8) = m15;
    u64 m49;
    if ((u8*)m15 != (u8*)t9) {
        At<u64>(loc8, 0x10) = t9;
        f32 v16 = G_71013BEEAC;
        u64 m45;
        u64 l2 = m13;
        u64 l3 = m15;
        for (;;) {
            u64 v17 = self->mUnk00;
            At<u64>(loc20, 0x48) = 0x0;
            At<u64>(loc8, 0x8) = l3;
            u64 v18 = At<u64>((void*)v17, 0x28);
            u64 r2 = ((u64 (*)(void*, u64, void*, void*))v18)(self, l3, (loc20 + 0x4C), (loc20 + 0x48));
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                f32 v19 = At<f32>(loc20, 0x4C);
                f32 t10 = __builtin_fabsf(v19 - f0);
                if (!(!(t10 < v16))) {
                    u32 v20 = At<u32>(loc20, 0x48);
                    if (v20 != 0x3u) {
                        if (!(v20 != 0)) {
                            u64 v21 = self->mUnk00;
                            u64 v22 = At<u64>(loc8, 0x8);
                            u64 v23 = At<u64>((void*)v21, 0x38);
                            ((void (*)(void*, u64, f32))v23)(self, v22, t10);
                        }
                    } else {
                        u64 v24 = self->mUnk00;
                        u64 v25 = At<u64>(loc8, 0x8);
                        u64 v26 = At<u64>((void*)v24, 0x38);
                        ((void (*)(void*, u64, f32))v26)(self, v25, t10);
                    }
                }
            }
            u64 r5 = Fn_FilteredIterator_Next((loc20 + 0x0));
            u64 v27 = At<u64>(loc20, 0x8);
            u64 v28 = At<u64>(loc8, 0x10);
            if ((u8*)v27 == (u8*)v28) {
                m45 = r5;
                break;
            } else {
                u64 nl2 = r5;
                u64 nl3 = v27;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m49 = m45;
    } else {
        m49 = m13;
    }
    return m49;
}
