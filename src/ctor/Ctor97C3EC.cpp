// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710097C54C(void*, void*) __asm__("Fn_710097C54C");
u64 Fn_7100E83AC8(u64, u64) __asm__("Fn_7100E83AC8");

struct Obj97C3EC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x78];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x17];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
};

u64 Init97C3EC(Obj97C3EC* self, u8* a1, u64 a2);

// 0x710097C3EC
u64 Init97C3EC(Obj97C3EC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk80;
    u64 m43;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m6;
        u64 m7;
        u64 m4;
        if (v1 == 0) {
            At<void*>(frame, 0x28) = (u8*)self + 0x88;
            At<void*>(frame, 0) = (u8*)self + 0x98;
            At<void*>(frame, 0x8) = (u8*)self + 0xA8;
            Fn_710097C54C((u8*)self + 0x88, (u8*)self + 0xA8);
            u64 v2 = At<u64>(frame, 0);
            u64 v3 = At<u64>(frame, 0x8);
            u64 v4 = At<u64>(frame, 0x28);
            m6 = v2;
            m7 = v3;
            m4 = v4;
        } else {
            m6 = (u64)((u64)self + 0x98);
            m7 = (u64)((u64)self + 0xA8);
            m4 = (u64)((u64)self + 0x88);
        }
        u32 t0 = 1 & ~ (u32)a2;
        u64 v5 = At<u64>(m6, 0);
        u64 m30;
        u64 m29;
        u64 m27;
        if (v5 != 0) {
            u64 v6 = self->mUnkA0;
            u64 m22;
            u64 m21;
            u64 m19;
            if ((u64)((u64)v6 + 0x1) == 0x20ull) {
                u64 v7 = At<u64>(v5, 0x8);
                u64 m14;
                u64 m12;
                if (v7 != 0) {
                    m14 = v7;
                    m12 = m4;
                } else {
                    u64 r1 = Fn_7100E83AC8(m4, m7);
                    m14 = self->mUnkB0;
                    m12 = r1;
                }
                m22 = m14;
                m21 = 0;
                m19 = m12;
            } else {
                m22 = v5;
                m21 = (u64)((u64)v6 + 0x1);
                m19 = m4;
            }
            self->mUnk98 = m22;
            self->mUnkA0 = m21;
            m30 = m22;
            m29 = m21;
            m27 = m19;
        } else {
            u64 v9 = self->mUnkA8;
            self->mUnk98 = v9;
            self->mUnkA0 = 0;
            u64 v10 = At<u64>(m6, 0);
            u64 v11 = At<u64>(m6, 0x8);
            At<u64>(m4, 0) = v10;
            At<u64>(m4, 0x8) = v11;
            m30 = v9;
            m29 = 0;
            m27 = m4;
        }
        u8* t1 = (u8*)((u64)(m30 + (m29 << 4)));
        At<u64>(t1, 0x10) = (u64)a1;
        At<u32>(t1, 0x18) = t0;
        u32 v12 = self->mUnkC0;
        self->mUnkC0 = v12 + 1;
        m43 = m27;
    } else {
        u64 r2 = ((u64 (*)(void*, void*))At<u64>((u8*)self->mUnk00, 0x20))(self, a1);
        u64 m39;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u64 m34;
            if ((((u32)r2 >> 0) & 1) != 0) {
                m34 = r2;
            } else {
                u64 m33;
                u64 m31;
                u64 l0 = (u64)a1;
                for (;;) {
                    u64 v16 = At<u64>(l0, 0x20);
                    u64 r3 = ((u64 (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x20))(self, v16);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        l0 = v16;
                        continue;
                    } else {
                        m33 = v16;
                        m31 = r3;
                        break;
                    }
                }
                u64 v18 = At<u64>(m33, 0);
                At<u64>(a1, 0x10) = m33;
                At<u64>(a1, 0) = v18;
                At<void*>(v18, 0x10) = a1;
                At<void*>(At<u8*>(a1, 0x10), 0) = a1;
                m34 = m31;
            }
            m39 = m34;
        } else {
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                At<u64>(At<u8*>(a1, 0), 0x10) = At<u64>(a1, 0x10);
                At<u64>(At<u8*>(a1, 0x10), 0) = At<u64>(a1, 0);
                At<u64>(a1, 0x10) = 0;
                At<u64>(a1, 0) = 0;
            }
            m39 = r2;
        }
        m43 = m39;
    }
    return m43;
}
