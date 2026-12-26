// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009C8624(void*) __asm__("Fn_71009C8624");
u64 Fn_7100FEE890(u64, void*) __asm__("Fn_7100FEE890");

struct Obj9C84D8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x78];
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

u64 Init9C84D8(Obj9C84D8* self, u8* a1, u32 a2);

// 0x71009C84D8
u64 Init9C84D8(Obj9C84D8* self, u8* a1, u32 a2) {
    u32 v0 = self->mUnk80;
    u64 m41;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m4;
        if (v1 == 0) {
            u64 r0 = Fn_71009C8624((u8*)self + 0xA8);  // cold
            m4 = r0;  // cold
        } else {
            m4 = (u64)self;
        }
        u64 v2 = self->mUnk98;
        u32 t0 = 1 & ~ (u32)a2;
        u64 m27;
        u64 m28;
        u64 m25;
        if (v2 != 0) {
            u64 v3 = self->mUnkA0;  // cold
            u64 m19;  // cold
            u64 m20;  // cold
            u64 m17;  // cold
            if ((u64)((u64)v3 + 0x1) == 0x20ull) {  // cold
                u64 v4 = At<u64>(v2, 0x8);  // cold
                u64 m12;  // cold
                u64 m10;  // cold
                if (v4 != 0) {  // cold
                    m12 = v4;  // cold
                    m10 = m4;  // cold
                } else {
                    u64 r1 = Fn_7100FEE890(m4, (u8*)self + 0xA8);  // cold
                    m12 = self->mUnkB0;  // cold
                    m10 = r1;  // cold
                }
                m19 = m12;  // cold
                m20 = 0;  // cold
                m17 = m10;  // cold
            } else {
                m19 = v2;  // cold
                m20 = (u64)((u64)v3 + 0x1);  // cold
                m17 = m4;  // cold
            }
            self->mUnk98 = m19;  // cold
            self->mUnkA0 = m20;  // cold
            m27 = m19;  // cold
            m28 = m20;  // cold
            m25 = m17;  // cold
        } else {
            u64 v6 = self->mUnkA8;
            self->mUnk98 = v6;
            self->mUnkA0 = 0;
            u64 v8 = self->mUnkA0;
            self->mUnk88 = self->mUnk98;
            self->mUnk90 = v8;
            m27 = v6;
            m28 = 0;
            m25 = m4;
        }
        u8* t1 = (u8*)((u64)(m27 + (m28 << 4)));
        At<u64>(t1, 0x10) = (u64)a1;
        At<u32>(t1, 0x18) = t0;
        u32 v9 = self->mUnkC0;
        self->mUnkC0 = v9 + 1;
        m41 = m25;
    } else {
        u64 r2 = ((u64 (*)(void*, void*))At<u64>((u8*)self->mUnk00, 0x20))(self, a1);
        u64 m37;
        if ((((u32)a2 >> 0) & 1) == 0) {
            if (!((((u32)r2 >> 0) & 1) == 0)) {  // cold
                At<u64>(At<u8*>(a1, 0), 0x10) = At<u64>(a1, 0x10);  // cold
                At<u64>(At<u8*>(a1, 0x10), 0) = At<u64>(a1, 0);  // cold
                At<u64>(a1, 0x10) = 0;  // cold
                At<u64>(a1, 0) = 0;  // cold
            }
            m37 = r2;  // cold
        } else {
            u64 m33;
            if ((((u32)r2 >> 0) & 1) != 0) {
                m33 = r2;
            } else {
                u64 m32;
                u64 m30;
                u64 l0 = (u64)a1;
                bool again;
#pragma nounroll
                do {  // warm
                    u64 v17 = At<u64>(l0, 0x20);  // warm
                    u64 r3 = ((u64 (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x20))(self, v17);  // warm
                    again = (((u32)r3 >> 0) & 1) == 0;  // warm
                    m32 = v17;  // warm
                    m30 = r3;  // warm
                    l0 = v17;  // warm
                } while (again);  // warm
                u64 v19 = At<u64>(m32, 0);
                At<u64>(a1, 0x10) = m32;
                At<u64>(a1, 0) = v19;
                At<void*>(v19, 0x10) = a1;
                At<void*>(At<u8*>(a1, 0x10), 0) = a1;
                m33 = m30;
            }
            m37 = m33;
        }
        m41 = m37;
    }
    return m41;
}
