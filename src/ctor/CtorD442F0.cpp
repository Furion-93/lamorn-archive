// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF9A8[] __asm__("g_71013BF9A8");

struct ObjD442F0 {
    u8 mData[1];
};

u32 InitD442F0(ObjD442F0* self, u64 a1, u8* a2);

// 0x7100D442F0
u32 InitD442F0(ObjD442F0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    u32 m10;
    if (t0 != 0x18u) {
        u32 t1 = (u32)(t0 - 0x1u);
        u32 m7;
        if (t1 > 0x5u) {
            u32 m3;
            if (t0 != 0x17u) {
                u32 m1;
                if (t0 != 0x1Au) {
                    m1 = 0x0;
                } else {
                    u64 t2 = (u64)((u64)(u64)self + 0x40ull);
                    At<u64>(a2, 0x0) = t2;
                    m1 = 0x1;
                }
                m3 = m1;
            } else {
                u64 t3 = (u64)((u64)(u64)self + 0x10ull);
                At<u64>(a2, 0x0) = t3;
                m3 = 0x1;
            }
            m7 = m3;
        } else {
            u32 m5;
            switch (t1) {
            case 3:
            case 4:
                {
                    m5 = 0x0;
                }
                break;
            case 5:
                {
                    u64 t4 = (u64)((u64)(u64)self + 0x28ull);
                    At<u64>(a2, 0x0) = t4;
                    m5 = 0x1;
                }
                break;
            case 2:
                {
                    u64 t5 = (u64)((u64)(u64)self + 0x18ull);
                    At<u64>(a2, 0x0) = t5;
                    m5 = 0x1;
                }
                break;
            case 1:
                {
                    u64 t6 = (u64)((u64)(u64)self + 0x38ull);
                    At<u64>(a2, 0x0) = t6;
                    m5 = 0x1;
                }
                break;
            case 0:
                {
                    u64 t7 = (u64)((u64)(u64)self + 0x30ull);
                    At<u64>(a2, 0x0) = t7;
                    m5 = 0x1;
                }
                break;
            }
            m7 = m5;
        }
        m10 = m7;
    } else {
        u64 t8 = (u64)((u64)(u64)self + 0x20ull);
        At<u64>(a2, 0x0) = t8;
        m10 = 0x1;
    }
    return m10;
}
