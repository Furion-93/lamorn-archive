// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100E80CAC(u64, void*) __asm__("Fn_7100E80CAC");
Pair2 Fn_CurrentDateE808D8() __asm__("_Z17CurrentDateE808D8v");
u64 Fn_GetE80960(void*, void*) __asm__("_Z9GetE80960P9ObjE80960m");

struct Obj11FE73C {
    u8 mData[1];
};

u64 Init11FE73C(Obj11FE73C* self);

// 0x71011FE73C
u64 Init11FE73C(Obj11FE73C* self) {
    alignas(16) u8 frame[0x50];
    At<u32>(frame, 0x28) = 0x0;
    At<u16>(frame, 0x24) = 0x100;
    u64 t0 = (u64)((u64)(u64)self + 0xA270ull);
    At<u32>(frame, 0x2B) = 0x0;
    Pair2 p0 = Fn_7100E80CAC(t0, (frame + 0x24));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x18) = r0;
    At<u32>(frame, 0x20) = (u32)y0;
    At<u16>(frame, 0x20) = 0x0;
    At<u8>(frame, 0x22) = 0x1;
    Pair2 p1 = Fn_CurrentDateE808D8();
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 t1 = (u64)(r1 >> 32);
    u64 t2 = (u64)(r0 >> 32);
    At<u64>(frame, 0x8) = r1;
    At<u32>(frame, 0x10) = (u32)y1;
    u64 m40;
    if ((u32)t1 != (u32)t2) {
        u64 m4;
        if ((u32)t1 > (u32)t2) {
            m4 = 0x0;
        } else {
            u64 r2 = Fn_GetE80960((frame + 0x8), (frame + 0x18));
            m4 = r2;
        }
        m40 = m4;
    } else {
        u32 t3 = (u32)((u32)r1 & 0xFFu);
        u32 t4 = (u32)((u32)r0 & 0xFFu);
        u64 m34;
        if (t3 != t4) {
            u64 m10;
            if (t3 > t4) {
                m10 = 0x0;
            } else {
                u64 r3 = Fn_GetE80960((frame + 0x8), (frame + 0x18));
                m10 = r3;
            }
            m34 = m10;
        } else {
            u32 t5 = (u32)(((u32)r1 >> 8) & 0xFF);
            u32 t6 = (u32)(((u32)r0 >> 8) & 0xFF);
            u64 m28;
            if (t5 != t6) {
                u64 m16;
                if (t5 > t6) {
                    m16 = 0x0;
                } else {
                    u64 r4 = Fn_GetE80960((frame + 0x8), (frame + 0x18));
                    m16 = r4;
                }
                m28 = m16;
            } else {
                u64 m22;
                if ((u64)(y1 & 0xFEFFFFull) == 0) {
                    u64 r5 = Fn_GetE80960((frame + 0x8), (frame + 0x18));
                    m22 = r5;
                } else {
                    m22 = 0x0;
                }
                m28 = m22;
            }
            m34 = m28;
        }
        m40 = m34;
    }
    return m40;
}
