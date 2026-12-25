// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71006EE8E4(u64, void*) __asm__("Fn_71006EE8E4");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6EE730 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x78];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x17];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
};

u64 Init6EE730(Obj6EE730* self, u8* a1, u64 a2);

// 0x71006EE730
u64 Init6EE730(Obj6EE730* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk80;
    u64 m40;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m2;
        u64 m3;
        u64 m1;
        if (v1 == 0) {
            At<void*>(frame, 0x0) = (u8*)self + 0x88;
            At<void*>(frame, 0x8) = (u8*)self + 0x98;
            u64 r0 = Fn__ZnamPKcPv(0x210, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = 0x0;
            At<u64>((void*)r0, 0x8) = 0x0;
            u64 v2 = self->mUnkA8;
            At<u64>((void*)r0, 0x8) = v2;
            if (v2 != 0) {
                At<u64>((void*)v2, 0x0) = r0;
            }
            u64 v3 = At<u64>(self, 0xB8);
            At<void*>(self, 0xB8) = (u8*)v3 + 0x1;
            u64 v4 = self->mUnkA8;
            u64 m0;
            if (v4 != v2) {
                m0 = v4;
            } else {
                self->mUnkA8 = r0;
                m0 = r0;
            }
            u64 v5 = self->mUnkB0;
            if (!(v5 != 0)) {
                self->mUnkB0 = r0;
            }
            u64 v6 = At<u64>(frame, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            m2 = v7;
            m3 = m0;
            m1 = v6;
        } else {
            m2 = (u64)((u64)self + 0x98);
            m3 = v1;
            m1 = (u64)((u64)self + 0x88);
        }
        u64 v8 = At<u64>((void*)m2, 0x0);
        u32 t0 = (u32)(0x1u & ~ (u32)a2);
        u64 m14;
        u64 m15;
        u64 m11;
        if (v8 == 0) {
            self->mUnk98 = m3;
            self->mUnkA0 = 0x0;
            u64 v9 = At<u64>((void*)m2, 0x0);
            u64 v10 = At<u64>((void*)m2, 0x8);
            At<u64>((void*)m1, 0x0) = v9;
            At<u64>((void*)m1, 0x8) = v10;
            m14 = m3;
            m15 = 0x0;
            m11 = m1;
        } else {
            u64 v11 = self->mUnkA0;
            u64 m9;
            u64 m10;
            u64 m7;
            if ((u64)((u64)v11 + 0x1) == 0x20ull) {
                u64 v12 = At<u64>((void*)v8, 0x8);
                u64 m6;
                u64 m4;
                if (v12 == 0) {
                    u64 r1 = Fn_71006EE8E4(m1, (u8*)self + 0xA8);
                    u64 v13 = self->mUnkB0;
                    m6 = v13;
                    m4 = r1;
                } else {
                    m6 = v12;
                    m4 = m1;
                }
                m9 = m6;
                m10 = 0x0;
                m7 = m4;
            } else {
                m9 = v8;
                m10 = (u64)((u64)v11 + 0x1);
                m7 = m1;
            }
            self->mUnk98 = m9;
            self->mUnkA0 = m10;
            m14 = m9;
            m15 = m10;
            m11 = m7;
        }
        u64 t1 = (u64)(m14 + (m15 << 4));
        At<u64>((void*)t1, 0x10) = (u64)(u64)a1;
        At<u32>((void*)t1, 0x18) = t0;
        u32 v14 = self->mUnkC0;
        u32 t2 = (u32)(v14 + 0x1u);
        self->mUnkC0 = t2;
        m40 = m11;
    } else {
        u64 v15 = self->mUnk00;
        u64 v16 = At<u64>((void*)v15, 0x20);
        u64 r2 = ((u64 (*)(void*, void*))v16)(self, a1);
        u64 m36;
        if ((((u32)a2 >> 0) & 1) == 0) {
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                u64 v17 = At<u64>(a1, 0x10);
                u64 v18 = At<u64>(a1, 0x0);
                At<u64>((void*)v18, 0x10) = v17;
                u64 v19 = At<u64>(a1, 0x0);
                u64 v20 = At<u64>(a1, 0x10);
                At<u64>((void*)v20, 0x0) = v19;
                At<u64>(a1, 0x10) = 0x0;
                At<u64>(a1, 0x0) = 0x0;
            }
            m36 = r2;
        } else {
            u64 m28;
            if ((((u32)r2 >> 0) & 1) != 0) {
                m28 = r2;
            } else {
                u64 m23;
                u64 m21;
                u64 l0 = (u64)(u64)a1;
                for (;;) {
                    u64 v21 = self->mUnk00;
                    u64 v22 = At<u64>((void*)l0, 0x20);
                    u64 v23 = At<u64>((void*)v21, 0x20);
                    u64 r3 = ((u64 (*)(void*, u64))v23)(self, v22);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        l0 = v22;
                        continue;
                    } else {
                        m23 = v22;
                        m21 = r3;
                        break;
                    }
                }
                u64 v24 = At<u64>((void*)m23, 0x0);
                At<u64>(a1, 0x10) = m23;
                At<u64>(a1, 0x0) = v24;
                At<void*>((void*)v24, 0x10) = a1;
                u64 v25 = At<u64>(a1, 0x10);
                At<void*>((void*)v25, 0x0) = a1;
                m28 = m21;
            }
            m36 = m28;
        }
        m40 = m36;
    }
    return m40;
}
