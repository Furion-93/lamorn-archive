// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU64HeapArray(void*, u64) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1A2F64 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

u64 Fn_71001A2F64(Obj1A2F64* self, u64 a1) __asm__("Fn_71001A2F64");

// 0x71001A2F64
u64 Fn_71001A2F64(Obj1A2F64* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk04;
    u64 m27;
    if (v0 != 0) {
        m27 = (u64)(u64)self;
    } else {
        u64 m23;
        if ((u64)a1 >= 0x41ull) {
            self->mUnk04 = 0x1;
            u64 v1 = (u64)(s32)self->mUnk214;
            u64 m7;
            u64 m8;
            if (v1 >= (u64)a1) {
                m7 = (u64)(u64)self;
                m8 = a1;
            } else {
                u64 t0 = (u64)((u64)a1 << 3);
                u64 m2;
                if (t0 == 0) {
                    m2 = 0x0;
                } else {
                    u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                    m2 = r0;
                }
                u64 v2 = self->mUnk218;
                u64 v3 = (u64)(s32)self->mUnk210;
                u64 m5;
                if ((u32)v3 == 0) {
                    m5 = v2;
                } else {
                    u64 t1 = (u64)(v3 << 3);
                    u64 l0 = v2;
                    u64 l1 = t1;
                    u64 l2 = m2;
                    for (;;) {
                        u64 v4 = At<u64>((void*)l0, 0x0);
                        u64 t2 = (u64)(l1 - 0x8ull);
                        At<u64>((void*)l2, 0x0) = v4;
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                            u64 nl1 = t2;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v5 = self->mUnk218;
                    m5 = v5;
                }
                Pair2 p1 = Fn_Free(m5);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                self->mUnk218 = m2;
                self->mUnk214 = (u32)a1;
                m7 = r1;
                m8 = y1;
            }
            u64 v6 = (u64)(s32)self->mUnk08;
            u64 m19;
            if ((u32)v6 == 0) {
                m19 = m7;
            } else {
                u64 t3 = (u64)(v6 << 3);
                u64 m13;
                u64 l3 = m7;
                u64 l4 = m8;
                u64 l5 = (u64)(u64)(u8*)self + 0x10;
                u64 l6 = t3;
                for (;;) {
                    u32 v7 = self->mUnk210;
                    u32 v8 = self->mUnk214;
                    u32 m12;
                    u64 m11;
                    u64 m9;
                    u64 m10;
                    if ((s32)v7 >= (s32)v8) {
                        u32 t4 = (u32)(v8 << 1);
                        At<u64>(frame, 0x18) = l6;
                        u32 t5 = (u32)((v8 == 0x0u) ? 0x4u : t4);
                        u64 t6 = (u64)(s32)t5;
                        Pair2 p2 = Fn_ReserveU64HeapArray((u8*)self + 0x210, t6);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 v9 = At<u64>(frame, 0x18);
                        u32 v10 = self->mUnk210;
                        m12 = v10;
                        m11 = v9;
                        m9 = r2;
                        m10 = y2;
                    } else {
                        m12 = v7;
                        m11 = l6;
                        m9 = l3;
                        m10 = l4;
                    }
                    u32 t7 = (u32)(m12 + 0x1u);
                    u64 v11 = self->mUnk218;
                    u64 t8 = (u64)(m11 - 0x8ull);
                    self->mUnk210 = t7;
                    u64 v12 = At<u64>((void*)l5, 0x0);
                    u64 t9 = (u64)((u8*)v11) + ((u64)(s32)m12 << 3);
                    At<u64>((void*)t9, 0x0) = v12;
                    if (m11 != 0x8ull) {
                        u64 nl3 = m9;
                        u64 nl4 = m10;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                        u64 nl6 = t8;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m13 = m9;
                        break;
                    }
                }
                m19 = m13;
            }
            u64 v13 = self->mUnk218;
            self->mUnk220 = v13;
            m23 = m19;
        } else {
            m23 = (u64)(u64)self;
        }
        m27 = m23;
    }
    return m27;
}
