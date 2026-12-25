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
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64, u64) __asm__("_ZnamPKcPv");

struct Obj6F5900 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_71006F5900(Obj6F5900* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71006F5900");

// 0x71006F5900
u32 Fn_71006F5900(Obj6F5900* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;  // cold
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = At<u32>(frame, 0x4C);  // cold
        u32 v2 = At<u32>(frame, 0x10);  // cold
        m7 = v2;  // cold
        m6 = (u64)v1;  // cold
        m5 = y0;  // cold
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m7 = v5;
        m6 = a3;
        m5 = (u64)(u64)a1;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v8 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v8;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m20;
        u64 m19;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            u32 v9 = self->mUnk14;  // warm 1
            m20 = v9;  // warm 1
            m19 = m5;  // warm 1
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0x0;
            u64 v11 = At<u64>(self, 0x8);
            u64 m13;
            if (v11 != v10) {
                Pair2 p1 = Fn_Free(v10, m5, 0x0, m6);  // warm 1
                u64 r1 = p1.x;  // warm 1
                u64 y1 = p1.y;  // warm 1
                u64 v12 = At<u64>(frame, 0x10);  // warm 1
                u64 v13 = At<u64>(frame, 0x18);  // warm 1
                self->mUnk00 = v12;  // warm 1
                At<u64>(self, 0x8) = 0x0;  // warm 1
                if (v13 == 0) {  // warm 1
                    At<void*>(frame, 0x18) = (frame + 0x10);  // warm 1
                } else {
                    if (v13 == (u64)(u64)((frame + 0x10))) {  // warm 1
                        At<void*>(self, 0x8) = self;  // warm 1
                    } else {
                        At<void*>(frame, 0x18) = (frame + 0x10);  // warm 1
                        At<u64>(self, 0x8) = v13;  // warm 1
                    }
                }
                m13 = y1;  // warm 1
            } else {
                self->mUnk00 = v8;
                At<u64>(self, 0x8) = 0x0;
                At<void*>(frame, 0x18) = (frame + 0x10);
                m13 = m5;
            }
            u32 v14 = At<u32>(frame, 0x24);
            self->mUnk14 = v14;
            u64 v15 = At<u64>(frame, 0x28);
            self->mUnk18 = v15;
            m20 = v14;
            m19 = m13;
        }
        u64 t3 = (u64)(s32)m20;
        self->mUnk10 = 0x0;
        if (!(t3 >= (u64)(u32)t2)) {
            u64 v16 = At<u64>(self, 0x8);
            u64 t4 = (u64)((u64)t2 << 4);
            u64 m29;
            u64 m28;
            if (v16 != 0) {
                Pair2 p2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0, 0x0);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                m29 = r2;  // warm 1
                m28 = y2;  // warm 1
            } else {
                u64 v17 = self->mUnk00;
                u64 m26;
                u64 m25;
                if (v17 == 0) {
                    Pair2 p3 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0, 0x0);  // warm 1
                    u64 r3 = p3.x;  // warm 1
                    u64 y3 = p3.y;  // warm 1
                    m26 = r3;  // warm 1
                    m25 = y3;  // warm 1
                } else {
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 v19 = At<u64>((void*)v17, 0x18);
                    u64 t5 = (u64)(v18 - v19);
                    u64 m23;
                    u64 m22;
                    if (t5 < t4) {
                        Pair2 p4 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0, 0x0);  // warm 1
                        u64 r4 = p4.x;  // warm 1
                        u64 y4 = p4.y;  // warm 1
                        m23 = r4;  // warm 1
                        m22 = y4;  // warm 1
                    } else {
                        u64 v20 = At<u64>((void*)v17, 0x8);
                        u64 t6 = (u64)(v20 + v19);
                        u64 t7 = (u64)(t6 + 0x3ull);
                        u64 t8 = (u64)(v19 - t6);
                        u64 t9 = (u64)(t7 & 0xFFFFFFFFFFFFFFFCull);
                        u64 t10 = (u64)(t8 + t4);
                        u64 t11 = (u64)(t10 + t9);
                        At<u64>((void*)v17, 0x18) = t11;
                        At<u64>(self, 0x8) = t9;
                        m23 = t9;
                        m22 = m19;
                    }
                    m26 = m23;
                    m25 = m22;
                }
                m29 = m26;
                m28 = m25;
            }
            u64 v21 = self->mUnk18;
            u64 v22 = (u64)(s32)self->mUnk10;
            u64 m33;
            if ((u32)v22 != 0) {
                u64 t12 = (u64)(v22 << 4);  // warm 1
                u64 l0 = v21;  // warm 1
                u64 l1 = t12;  // warm 1
                u64 l2 = m29;  // warm 1
                for (;;) {  // warm 1
                    u64 v23 = At<u64>((void*)l0, 0x0);  // warm 1
                    u64 v24 = At<u64>((void*)l0, 0x8);  // warm 1
                    u64 t13 = (u64)(l1 - 0x10ull);  // warm 1
                    At<u64>((void*)l2, 0x0) = v23;  // warm 1
                    At<u64>((void*)l2, 0x8) = v24;  // warm 1
                    if (l1 != 0x10ull) {  // warm 1
                        u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                        u64 nl1 = t13;  // warm 1
                        u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v25 = self->mUnk18;  // warm 1
                m33 = v25;  // warm 1
            } else {
                m33 = v21;
            }
            u64 v26 = At<u64>(self, 0x8);
            if (v26 != m33) {
                Fn_Free(m33, m28, 0x0, 0x0);  // warm 1
            } else {
                At<void*>(self, 0x8) = self;
            }
            self->mUnk18 = m29;
            self->mUnk14 = t2;
        }
    }
    return t2;
}
