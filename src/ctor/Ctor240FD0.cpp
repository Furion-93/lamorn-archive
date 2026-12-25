// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002411E0(u64, u64) __asm__("Fn_71002411E0");
void Fn_71002413D4(void*, void*) __asm__("Fn_71002413D4");

struct Obj240FD0 {
    u8 mPad0[0x80];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x27];
    u64 mUnkA8;  // 0xA8
};

u64 Init240FD0(Obj240FD0* self, u8* a1);

// 0x7100240FD0
u64 Init240FD0(Obj240FD0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk80;
    if (v0 != 0) {
        u64 v1 = self->mUnkA8;
        u64 m2;
        u64 m0;
        u64 m3;
        u64 m1;
        u64 m4;
        if (v1 == 0) {
            At<void*>(frame, 0x20) = self;
            At<u64>(frame, 0x28) = (u64)(u64)a1;
            At<void*>(frame, 0x8) = (u8*)self + 0xA8;
            At<void*>(frame, 0x10) = (u8*)self + 0x98;
            At<void*>(frame, 0x18) = (u8*)self + 0x88;
            Fn_71002413D4((u8*)self + 0x88, (u8*)self + 0xA8);
            u64 v2 = At<u64>(frame, 0x8);
            u64 v3 = At<u64>(frame, 0x10);
            u64 v4 = At<u64>(frame, 0x18);
            u64 v5 = At<u64>(frame, 0x20);
            u64 v6 = At<u64>(frame, 0x28);
            m2 = v3;
            m0 = v5;
            m3 = v4;
            m1 = v6;
            m4 = v2;
        } else {
            m2 = (u64)(u64)(u8*)self + 0x98;
            m0 = (u64)(u64)self;
            m3 = (u64)(u64)(u8*)self + 0x88;
            m1 = (u64)(u64)a1;
            m4 = (u64)(u64)(u8*)self + 0xA8;
        }
        u64 v7 = At<u64>((void*)m2, 0x0);
        u64 m14;
        u64 m15;
        u64 m13;
        u64 m12;
        if (v7 == 0) {
            u64 v8 = At<u64>((void*)m0, 0xA8);
            At<u64>((void*)m0, 0x98) = v8;
            At<u64>((void*)m0, 0xA0) = 0x0;
            u64 v9 = At<u64>((void*)m2, 0x0);
            u64 v10 = At<u64>((void*)m2, 0x8);
            At<u64>((void*)m3, 0x0) = v9;
            At<u64>((void*)m3, 0x8) = v10;
            m14 = v8;
            m15 = 0x0;
            m13 = m1;
            m12 = m0;
        } else {
            u64 v11 = At<u64>((void*)m0, 0xA0);
            u64 m8;
            u64 m10;
            u64 m11;
            u64 m9;
            if ((u64)(u64)((u8*)v11 + 0x1) == 0x20ull) {
                u64 v12 = At<u64>((void*)v7, 0x8);
                At<u64>(frame, 0x20) = m0;
                At<u64>(frame, 0x28) = m1;
                u64 m5;
                u64 m7;
                if (v12 == 0) {
                    Fn_71002411E0(m3, m4);
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>((void*)v13, 0xB0);
                    m5 = v13;
                    m7 = v14;
                } else {
                    u64 v15 = At<u64>(frame, 0x20);
                    m5 = v15;
                    m7 = v12;
                }
                u64 v16 = At<u64>(frame, 0x28);
                m8 = m5;
                m10 = m7;
                m11 = 0x0;
                m9 = v16;
            } else {
                m8 = m0;
                m10 = v7;
                m11 = (u64)(u64)(u8*)v11 + 0x1;
                m9 = m1;
            }
            At<u64>((void*)m8, 0x98) = m10;
            At<u64>((void*)m8, 0xA0) = m11;
            m14 = m10;
            m15 = m11;
            m13 = m9;
            m12 = m8;
        }
        u64 t0 = (u64)(m14 + (m15 << 4));
        At<u64>((void*)t0, 0x10) = m13;
        At<u32>((void*)t0, 0x18) = 0x2;
        u32 v17 = At<u32>((void*)m12, 0xC0);
        u32 t1 = (u32)(v17 + 0x1u);
        At<u32>((void*)m12, 0xC0) = t1;
        return m12;
    } else {
        At<void*>(a1, 0x0) = (u8*)self + 0x40;
        u64 v18 = At<u64>(self, 0x50);
        At<u64>(a1, 0x10) = v18;
        At<void*>(self, 0x50) = a1;
        u64 v19 = At<u64>(a1, 0x10);
        At<void*>((void*)v19, 0x0) = a1;
        return (u64)(u64)self;
    }
}
