// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAF020 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x78];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
};

u64 InitBAF020(ObjBAF020* self, u8* a1, u32 a2);

// 0x7100BAF020
u64 InitBAF020(ObjBAF020* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk80;
    u64 m32;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m3;
        u64 m4;
        if (v1 == 0) {
            At<void*>(frame, 0x18) = (u8*)self + 0x98;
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
            if ((u8*)v4 != (u8*)v2) {
                m0 = v4;
            } else {
                self->mUnkA8 = r0;
                m0 = r0;
            }
            u64 v5 = self->mUnkB0;
            if (!(v5 != 0)) {
                self->mUnkB0 = r0;
            }
            u64 v6 = At<u64>(frame, 0x18);
            m3 = v6;
            m4 = m0;
        } else {
            m3 = (u64)((u64)self + 0x98);
            m4 = v1;
        }
        u64 v7 = At<u64>((void*)m3, 0x0);
        u32 t0 = (u32)(0x1u & ~ (u32)a2);
        u64 m18;
        u64 m19;
        u64 m15;
        if (v7 == 0) {
            self->mUnk98 = m4;
            self->mUnkA0 = 0x0;
            u64 v8 = At<u64>((void*)m3, 0x0);
            u64 v9 = At<u64>((void*)m3, 0x8);
            self->mUnk88 = v8;
            self->mUnk90 = v9;
            m18 = m4;
            m19 = 0x0;
            m15 = v7;
        } else {
            u64 v10 = self->mUnkA0;
            u64 m10;
            u64 m14;
            if ((u64)((u64)v10 + 0x1) == 0x20ull) {
                u64 v11 = At<u64>((void*)v7, 0x8);
                u64 m6;
                if (v11 == 0) {
                    u64 r1 = Fn__ZnamPKcPv(0x210, G_71013B3A56, 0x0);
                    At<u64>((void*)r1, 0x0) = 0x0;
                    At<u64>((void*)r1, 0x8) = 0x0;
                    u64 v12 = self->mUnkB0;
                    At<u64>((void*)r1, 0x0) = v12;
                    if (v12 != 0) {
                        At<u64>((void*)v12, 0x8) = r1;
                    }
                    At<u64>((void*)r1, 0x8) = 0x0;
                    u64 v13 = At<u64>(self, 0xB8);
                    At<void*>(self, 0xB8) = (u8*)v13 + 0x1;
                    u64 v14 = self->mUnkA8;
                    if (!(v14 != 0)) {
                        self->mUnkA8 = r1;
                    }
                    u64 v15 = self->mUnkB0;
                    u64 m5;
                    if ((u8*)v15 != (u8*)v12) {
                        m5 = v15;
                    } else {
                        self->mUnkB0 = r1;
                        m5 = r1;
                    }
                    m6 = m5;
                } else {
                    m6 = v11;
                }
                m10 = m6;
                m14 = 0x0;
            } else {
                m10 = v7;
                m14 = (u64)((u64)v10 + 0x1);
            }
            self->mUnk98 = m10;
            self->mUnkA0 = m14;
            m18 = m10;
            m19 = m14;
            m15 = m10;
        }
        u64 t1 = (u64)(m18 + (m19 << 4));
        At<u64>((void*)t1, 0x10) = (u64)(u64)a1;
        At<u32>((void*)t1, 0x18) = t0;
        u32 v16 = self->mUnkC0;
        u32 t2 = (u32)(v16 + 0x1u);
        self->mUnkC0 = t2;
        m32 = m15;
    } else {
        u64 v17 = self->mUnk00;
        u64 v18 = At<u64>((void*)v17, 0x20);
        u64 r2 = ((u64 (*)(void*, void*))v18)(self, a1);
        u64 m28;
        if ((((u32)a2 >> 0) & 1) == 0) {
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                u64 v19 = At<u64>(a1, 0x10);
                u64 v20 = At<u64>(a1, 0x0);
                At<u64>((void*)v20, 0x10) = v19;
                u64 v21 = At<u64>(a1, 0x0);
                u64 v22 = At<u64>(a1, 0x10);
                At<u64>((void*)v22, 0x0) = v21;
                At<u64>(a1, 0x10) = 0x0;
                At<u64>(a1, 0x0) = 0x0;
            }
            m28 = r2;
        } else {
            u64 m24;
            if ((((u32)r2 >> 0) & 1) == 0) {
                u64 m23;
                u64 m21;
                u64 l0 = (u64)(u64)a1;
                for (;;) {
                    u64 v23 = self->mUnk00;
                    u64 v24 = At<u64>((void*)l0, 0x20);
                    u64 v25 = At<u64>((void*)v23, 0x20);
                    u64 r3 = ((u64 (*)(void*, u64))v25)(self, v24);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        l0 = v24;
                        continue;
                    } else {
                        m23 = v24;
                        m21 = r3;
                        break;
                    }
                }
                u64 v26 = At<u64>((void*)m23, 0x0);
                At<u64>(a1, 0x10) = m23;
                At<u64>(a1, 0x0) = v26;
                At<void*>((void*)v26, 0x10) = a1;
                u64 v27 = At<u64>(a1, 0x10);
                At<void*>((void*)v27, 0x0) = a1;
                m24 = m21;
            } else {
                m24 = r2;
            }
            m28 = m24;
        }
        m32 = m28;
    }
    return m32;
}
