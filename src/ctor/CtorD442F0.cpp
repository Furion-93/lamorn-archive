// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF9A8[] __asm__("g_71013BF9A8");

struct ObjD442F0;

u32 InitD442F0(ObjD442F0* self, u64 a1, u8* a2);

// 0x7100D442F0
u32 InitD442F0(ObjD442F0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)a1 & 0xFFu;
    u32 m10;
    if (t0 != 0x18u) {
        u32 t1 = t0 - 1;
        u32 m7;
        if (t1 > 5) {
            u32 m3;
            if (t0 != 0x17u) {
                u32 m1;
                if (t0 != 0x1Au) {
                    m1 = 0;
                } else {
                    At<u64>(a2, 0) = (u64)self + 0x40ull;
                    m1 = 1;
                }
                m3 = m1;
            } else {
                At<u64>(a2, 0) = (u64)self + 0x10ull;
                m3 = 1;
            }
            m7 = m3;
        } else {
            u32 m5;
            switch (t1) {
            case 3:
            case 4:
                {
                    m5 = 0;
                }
                break;
            case 5:
                {
                    At<u64>(a2, 0) = (u64)self + 0x28ull;
                    m5 = 1;
                }
                break;
            case 2:
                {
                    At<u64>(a2, 0) = (u64)self + 0x18ull;
                    m5 = 1;
                }
                break;
            case 1:
                {
                    At<u64>(a2, 0) = (u64)self + 0x38ull;
                    m5 = 1;
                }
                break;
            case 0:
                {
                    At<u64>(a2, 0) = (u64)self + 0x30ull;
                    m5 = 1;
                }
                break;
            }
            m7 = m5;
        }
        m10 = m7;
    } else {
        At<u64>(a2, 0) = (u64)self + 0x20ull;
        m10 = 1;
    }
    return m10;
}
