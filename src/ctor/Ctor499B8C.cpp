// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj499B8C;

void Fn_7100499B8C(Obj499B8C* self, u64 a1, u64 a2) __asm__("Fn_7100499B8C");

// 0x7100499B8C
void Fn_7100499B8C(Obj499B8C* self, u64 a1, u64 a2) {
    u64 t0 = (u64)(s32)(u32)a2;
    CInputStream_Read(self, a1, t0, 0);
    u64 t1 = (u64)a1 + (u64)(s32)(u32)a2;
    u32 v0 = At<u8>(t1, -1);
    u64 t2 = t1 - 2;
    u32 m4;
    u32 m2;
    u64 m3;
    if (v0 == 0xFFu) {
        u32 m1;
        u32 m0;
        u64 l0 = t2;
        u64 l1 = 0;
        for (;;) {
            u32 v1 = At<u8>(l0, 0);  // cold
            u32 t3 = (u32)l1 + 0xFFu;  // cold
            if (v1 != 0xFFu) {  // cold
                m1 = t3;  // cold
                m0 = v1;  // cold
                break;
            }
            l0 = (u64)l0 - 1;  // cold
            l1 = (u64)t3;  // cold
        }
        m4 = m1;
        m2 = m0;
        m3 = (u64)((u64)l0 - 1);
    } else {
        m4 = 0;
        m2 = v0;
        m3 = t2;
    }
    u32 t4 = m4 + m2;
    if (!((u32)(m4 + m2) == 0)) {
        u64 l2 = 0;
        u64 l3 = 0;
        u64 l4 = a1;
        for (;;) {
            u32 t5 = (u32)l3 >> 2;
            u32 t6 = (u32)l2 & 6;
            u8* t7 = (u8*)((u64)(m3 - (u64)t5));
            u32 v2 = At<u8>(t7, 0);
            u32 t9 = (v2 >> (t6 & 31)) & 3;
            u32 m9;
            if (t9 != 1) {
                u32 m7;
                if (t9 != 3) {
                    u32 m5;  // cold
                    if (t9 != 2) {  // cold
                        u32 v3 = At<u8>(l4, 0);  // cold
                        At<u8>(l4, 0) = (u8)At<u8>(l4, 0x7);  // cold
                        At<u8>(l4, 0x7) = (u8)v3;  // cold
                        u32 v5 = At<u8>(l4, 0x1);  // cold
                        At<u8>(l4, 0x1) = (u8)At<u8>(l4, 0x6);  // cold
                        u32 v7 = At<u8>(l4, 0x2);  // cold
                        At<u8>(l4, 0x6) = (u8)v5;  // cold
                        At<u8>(l4, 0x2) = (u8)At<u8>(l4, 0x5);  // cold
                        At<u8>(l4, 0x5) = (u8)v7;  // cold
                        u32 v9 = At<u8>(l4, 0x3);  // cold
                        At<u8>(l4, 0x3) = (u8)At<u8>(l4, 0x4);  // cold
                        At<u8>(l4, 0x4) = (u8)v9;  // cold
                        m5 = 8;  // cold
                    } else {
                        u32 v11 = At<u8>(l4, 0);  // cold
                        u32 v12 = At<u8>(l4, 0x1);  // cold
                        At<u8>(l4, 0x1) = (u8)v11;  // cold
                        At<u8>(l4, 0) = (u8)v12;  // cold
                        m5 = 2;  // cold
                    }
                    m7 = m5;  // cold
                } else {
                    m7 = 1;
                }
                m9 = m7;
            } else {
                u32 v13 = At<u8>(l4, 0);
                u32 v14 = At<u8>(l4, 0x3);
                At<u8>(l4, 0x3) = (u8)v13;
                u32 v15 = At<u8>(l4, 0x1);
                u32 v16 = At<u8>(l4, 0x2);
                At<u8>(l4, 0) = (u8)v14;
                At<u8>(l4, 0x2) = (u8)v15;
                At<u8>(l4, 0x1) = (u8)v16;
                m9 = 4;
            }
            u32 t10 = (u32)l3 + 1;
            u64 t11 = l4 + (u64)m9;
            u32 t12 = (u32)l2 + 2;
            if (t4 == t10) {
                break;
            }
            l2 = (u64)t12;
            l3 = (u64)t10;
            l4 = t11;
        }
    }
}
