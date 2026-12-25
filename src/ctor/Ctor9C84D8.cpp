// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009C8624(void*) __asm__("Fn_71009C8624");
u64 Fn_7100FEE890(u64, void*) __asm__("Fn_7100FEE890");

struct Obj9C84D8 {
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

u64 Init9C84D8(Obj9C84D8* self, u8* a1, u32 a2);

// 0x71009C84D8
u64 Init9C84D8(Obj9C84D8* self, u8* a1, u32 a2) {
    u32 v0 = (u32)self->mUnk80;
    u64 m41;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m4;
        if (v1 == 0) {
            u64 r0 = Fn_71009C8624((u8*)self + 0xA8);  // cold
            m4 = r0;  // cold
        } else {
            m4 = (u64)(u64)self;
        }
        u64 v2 = self->mUnk98;
        u32 t0 = (u32)(0x1u & ~ (u32)a2);
        u64 m27;
        u64 m28;
        u64 m25;
        if (v2 != 0) {
            u64 v3 = self->mUnkA0;  // cold
            u64 m19;  // cold
            u64 m20;  // cold
            u64 m17;  // cold
            if ((u64)((u64)v3 + 0x1) == 0x20ull) {  // cold
                u64 v4 = At<u64>((void*)v2, 0x8);  // cold
                u64 m12;  // cold
                u64 m10;  // cold
                if (v4 != 0) {  // cold
                    m12 = v4;  // cold
                    m10 = m4;  // cold
                } else {
                    u64 r1 = Fn_7100FEE890(m4, (u8*)self + 0xA8);  // cold
                    u64 v5 = self->mUnkB0;  // cold
                    m12 = v5;  // cold
                    m10 = r1;  // cold
                }
                m19 = m12;  // cold
                m20 = 0x0;  // cold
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
            self->mUnkA0 = 0x0;
            u64 v7 = self->mUnk98;
            u64 v8 = self->mUnkA0;
            self->mUnk88 = v7;
            self->mUnk90 = v8;
            m27 = v6;
            m28 = 0x0;
            m25 = m4;
        }
        u64 t1 = (u64)(m27 + (m28 << 4));
        At<u64>((void*)t1, 0x10) = (u64)(u64)a1;
        At<u32>((void*)t1, 0x18) = t0;
        u32 v9 = self->mUnkC0;
        u32 t2 = (u32)(v9 + 0x1u);
        self->mUnkC0 = t2;
        m41 = m25;
    } else {
        u64 v10 = self->mUnk00;
        u64 v11 = At<u64>((void*)v10, 0x20);
        u64 r2 = ((u64 (*)(void*, void*))v11)(self, a1);
        u64 m37;
        if ((((u32)a2 >> 0) & 1) == 0) {
            if (!((((u32)r2 >> 0) & 1) == 0)) {  // cold
                u64 v12 = At<u64>(a1, 0x10);  // cold
                u64 v13 = At<u64>(a1, 0x0);  // cold
                At<u64>((void*)v13, 0x10) = v12;  // cold
                u64 v14 = At<u64>(a1, 0x0);  // cold
                u64 v15 = At<u64>(a1, 0x10);  // cold
                At<u64>((void*)v15, 0x0) = v14;  // cold
                At<u64>(a1, 0x10) = 0x0;  // cold
                At<u64>(a1, 0x0) = 0x0;  // cold
            }
            m37 = r2;  // cold
        } else {
            u64 m33;
            if ((((u32)r2 >> 0) & 1) != 0) {
                m33 = r2;
            } else {
                u64 m32;
                u64 m30;
                u64 l0 = (u64)(u64)a1;
                bool again;
#pragma nounroll
                do {  // warm
                    u64 v16 = self->mUnk00;  // warm
                    u64 v17 = At<u64>((void*)l0, 0x20);  // warm
                    u64 v18 = At<u64>((void*)v16, 0x20);  // warm
                    u64 r3 = ((u64 (*)(void*, u64))v18)(self, v17);  // warm
                    again = (((u32)r3 >> 0) & 1) == 0;  // warm
                    m32 = v17;  // warm
                    m30 = r3;  // warm
                    l0 = v17;  // warm
                } while (again);  // warm
                u64 v19 = At<u64>((void*)m32, 0x0);
                At<u64>(a1, 0x10) = m32;
                At<u64>(a1, 0x0) = v19;
                At<void*>((void*)v19, 0x10) = a1;
                u64 v20 = At<u64>(a1, 0x10);
                At<void*>((void*)v20, 0x0) = a1;
                m33 = m30;
            }
            m37 = m33;
        }
        m41 = m37;
    }
    return m41;
}
