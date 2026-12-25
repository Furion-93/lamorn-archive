// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A9E444[] __asm__("g_7101A9E444") __attribute__((aligned(4)));
u64 Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj87E068 {
    u8 mData[1];
};

u64 Init87E068(Obj87E068* self, u64 a1, u64 a2);

// 0x710087E068
u64 Init87E068(Obj87E068* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)(u64)self + 0x731Aull);
    u32 t1 = (u32)((u32)a2 & 0x1u);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    u64 m47;
    if (v0 != t1) {
        u64 m41;
        u32 m42;
        u64 m39;
        if ((((u32)a2 >> 0) & 1) != 0) {
            m41 = t0;
            m42 = t1;
            m39 = (u64)(u64)self;
        } else {
            u32 v1 = (u32)At<u8>((void*)t0, 0x7);
            u64 m6;
            u64 m7;
            u64 m4;
            u32 m8;
            if (v1 != 0) {
                At<void*>(frame, 0x18) = self;
                u32 v2 = At<u32>(G_7101A9E444, 0);
                At<u64>(frame, 0x8) = t0;
                At<u64>(frame, 0x10) = a1;
                At<u32>(frame, 0x4) = t1;
                Fn_CEntityComponent_SendState((u64)(u64)self, (u64)v2, a1);
                u32 v3 = At<u32>(frame, 0x4);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x10);
                At<u8>((void*)v4, 0x7) = 0x0;
                u64 v6 = At<u64>(frame, 0x18);
                m6 = v4;
                m7 = v5;
                m4 = v6;
                m8 = v3;
            } else {
                m6 = t0;
                m7 = a1;
                m4 = (u64)(u64)self;
                m8 = t1;
            }
            u32 v7 = (u32)At<u8>((void*)m6, 0x8);
            u64 m15;
            u64 m16;
            u64 m13;
            u32 m17;
            if (v7 != 0) {
                At<u64>(frame, 0x18) = m4;
                u32 v8 = At<u32>(G_7101A9E444, 0x8);
                At<u64>(frame, 0x8) = m6;
                At<u64>(frame, 0x10) = m7;
                At<u32>(frame, 0x4) = m8;
                Fn_CEntityComponent_SendState(m4, (u64)v8, m7);
                u32 v9 = At<u32>(frame, 0x4);
                u64 v10 = At<u64>(frame, 0x8);
                u64 v11 = At<u64>(frame, 0x10);
                At<u8>((void*)v10, 0x8) = 0x0;
                u64 v12 = At<u64>(frame, 0x18);
                m15 = v10;
                m16 = v11;
                m13 = v12;
                m17 = v9;
            } else {
                m15 = m6;
                m16 = m7;
                m13 = m4;
                m17 = m8;
            }
            u32 v13 = (u32)At<u8>((void*)m15, 0x9);
            u64 m24;
            u64 m25;
            u32 m26;
            u64 m22;
            if (v13 != 0) {
                At<u64>(frame, 0x18) = m13;
                u32 v14 = At<u32>(G_7101A9E444, 0x10);
                At<u64>(frame, 0x8) = m15;
                At<u64>(frame, 0x10) = m16;
                At<u32>(frame, 0x4) = m17;
                Fn_CEntityComponent_SendState(m13, (u64)v14, m16);
                u32 v15 = At<u32>(frame, 0x4);
                u64 v16 = At<u64>(frame, 0x8);
                u64 v17 = At<u64>(frame, 0x10);
                At<u8>((void*)v16, 0x9) = 0x0;
                u64 v18 = At<u64>(frame, 0x18);
                m24 = v16;
                m25 = v17;
                m26 = v15;
                m22 = v18;
            } else {
                m24 = m15;
                m25 = m16;
                m26 = m17;
                m22 = m13;
            }
            u32 v19 = (u32)At<u8>((void*)m24, 0xA);
            u64 m33;
            u32 m34;
            u64 m31;
            if (v19 != 0) {
                At<u64>(frame, 0x8) = m24;
                u32 v20 = At<u32>(G_7101A9E444, 0x18);
                At<u32>(frame, 0x4) = m26;
                u64 r3 = Fn_CEntityComponent_SendState(m22, (u64)v20, m25);
                u32 v21 = At<u32>(frame, 0x4);
                u64 v22 = At<u64>(frame, 0x8);
                At<u8>((void*)v22, 0xA) = 0x0;
                m33 = v22;
                m34 = v21;
                m31 = r3;
            } else {
                m33 = m24;
                m34 = m26;
                m31 = m22;
            }
            m41 = m33;
            m42 = m34;
            m39 = m31;
        }
        At<u8>((void*)m41, 0x0) = (u8)m42;
        m47 = m39;
    } else {
        m47 = (u64)(u64)self;
    }
    return m47;
}
