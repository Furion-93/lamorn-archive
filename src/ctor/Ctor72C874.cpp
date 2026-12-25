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
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj72C874 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init72C874(Obj72C874* self, u64 a1);

// 0x710072C874
void Init72C874(Obj72C874* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m24;
    if (v0 >= (u64)a1) {
        m24 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m17;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {  // warm
                u32 v3 = (u32)At<u8>((void*)l0, 0x0);  // warm 10
                At<u8>((void*)l1, 0x0) = (u8)v3;  // warm 10
                u64 v4 = At<u64>((void*)l0, 0x8);  // warm 10
                At<u64>((void*)l1, 0x8) = v4;  // warm 10
                At<u8>((void*)l0, 0x0) = 0x0;  // warm 10
                if ((u64)((u64)l0 + 0x10) != t1) {  // warm 10
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 10
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m13;
            if ((u32)v6 == 0) {
                m13 = v5;
            } else {
                u64 t2 = (u64)(v6 << 4);
                u64 l2 = v5;
                u64 l3 = y0;
                u64 l4 = t2;
                u64 l5 = (u64)((u64)v5 + 0x8);
                for (;;) {
                    u32 v7 = (u32)At<u8>((void*)l5, -0x8);
                    u64 m7;
                    u64 m8;
                    u64 m5;
                    u64 m6;
                    if (v7 == 0) {
                        m7 = l4;
                        m8 = l5;
                        m5 = l2;
                        m6 = l3;
                    } else {
                        u64 v8 = At<u64>((void*)l5, 0x0);
                        u64 m3;
                        u64 m4;
                        u64 m1;
                        u64 m2;
                        if (v8 == 0) {
                            m3 = l4;
                            m4 = l5;
                            m1 = v8;
                            m2 = l3;
                        } else {
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            At<u64>(frame, 0x28) = l4;
                            At<u64>(frame, 0x8) = l5;
                            u64 v10 = At<u64>((void*)v9, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v11 = At<u64>(frame, 0x8);
                            u64 v12 = At<u64>(frame, 0x28);
                            m3 = v12;
                            m4 = v11;
                            m1 = r1;
                            m2 = y1;
                        }
                        m7 = m3;
                        m8 = m4;
                        m5 = m1;
                        m6 = m2;
                    }
                    u64 t3 = (u64)(m7 - 0x10ull);
                    if (m7 != 0x10ull) {
                        u64 nl2 = m5;
                        u64 nl3 = m6;
                        u64 nl4 = t3;
                        u64 nl5 = (u64)((u64)m8 + 0x10);
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk08;
                m13 = v13;
            }
            m17 = m13;
        } else {
            m17 = v1;
        }
        u64 r2 = Fn_Free(m17);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m24 = r2;
    }

}
