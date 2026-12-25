// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj499B8C {
    u8 mData[1];
};

void Fn_7100499B8C(Obj499B8C* self, u64 a1, u64 a2) __asm__("Fn_7100499B8C");

// 0x7100499B8C
void Fn_7100499B8C(Obj499B8C* self, u64 a1, u64 a2) {
    u64 t0 = (u64)(s32)(u32)a2;
    Fn_CInputStream_Read(self, a1, t0, 0x0);
    u64 t1 = (u64)((u64)a1 + (u64)(s32)(u32)a2);
    u32 v0 = (u32)At<u8>((void*)t1, -0x1);
    u64 t2 = (u64)(t1 - 0x2ull);
    u32 m4;
    u32 m2;
    u64 m3;
    if (v0 == 0xFFu) {
        u32 m1;
        u32 m0;
        u64 l0 = t2;
        u64 l1 = 0x0;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l0, 0x0);  // cold
            u32 t3 = (u32)((u32)l1 + 0xFFu);  // cold
            if (v1 != 0xFFu) {  // cold
                m1 = t3;  // cold
                m0 = v1;  // cold
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 - 0x1);  // cold
                u64 nl1 = (u64)t3;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
        m4 = m1;
        m2 = m0;
        m3 = (u64)((u64)l0 - 0x1);
    } else {
        m4 = 0x0;
        m2 = v0;
        m3 = t2;
    }
    u32 t4 = (u32)(m4 + m2);
    if (!((u32)(m4 + m2) == 0)) {
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = a1;
        for (;;) {
            u32 t5 = (u32)((u32)l3 >> 2);
            u32 t6 = (u32)((u32)l2 & 0x6u);
            u64 t7 = (u64)(m3 - (u64)t5);
            u32 v2 = (u32)At<u8>((void*)t7, 0x0);
            u32 t8 = (u32)(v2 >> (t6 & 31));
            u32 t9 = (u32)(t8 & 0x3u);
            u32 m9;
            if (t9 != 0x1u) {
                u32 m7;
                if (t9 != 0x3u) {
                    u32 m5;  // cold
                    if (t9 != 0x2u) {  // cold
                        u32 v3 = (u32)At<u8>((void*)l4, 0x0);  // cold
                        u32 v4 = (u32)At<u8>((void*)l4, 0x7);  // cold
                        At<u8>((void*)l4, 0x0) = (u8)v4;  // cold
                        At<u8>((void*)l4, 0x7) = (u8)v3;  // cold
                        u32 v5 = (u32)At<u8>((void*)l4, 0x1);  // cold
                        u32 v6 = (u32)At<u8>((void*)l4, 0x6);  // cold
                        At<u8>((void*)l4, 0x1) = (u8)v6;  // cold
                        u32 v7 = (u32)At<u8>((void*)l4, 0x2);  // cold
                        At<u8>((void*)l4, 0x6) = (u8)v5;  // cold
                        u32 v8 = (u32)At<u8>((void*)l4, 0x5);  // cold
                        At<u8>((void*)l4, 0x2) = (u8)v8;  // cold
                        At<u8>((void*)l4, 0x5) = (u8)v7;  // cold
                        u32 v9 = (u32)At<u8>((void*)l4, 0x3);  // cold
                        u32 v10 = (u32)At<u8>((void*)l4, 0x4);  // cold
                        At<u8>((void*)l4, 0x3) = (u8)v10;  // cold
                        At<u8>((void*)l4, 0x4) = (u8)v9;  // cold
                        m5 = 0x8;  // cold
                    } else {
                        u32 v11 = (u32)At<u8>((void*)l4, 0x0);  // cold
                        u32 v12 = (u32)At<u8>((void*)l4, 0x1);  // cold
                        At<u8>((void*)l4, 0x1) = (u8)v11;  // cold
                        At<u8>((void*)l4, 0x0) = (u8)v12;  // cold
                        m5 = 0x2;  // cold
                    }
                    m7 = m5;  // cold
                } else {
                    m7 = 0x1;
                }
                m9 = m7;
            } else {
                u32 v13 = (u32)At<u8>((void*)l4, 0x0);
                u32 v14 = (u32)At<u8>((void*)l4, 0x3);
                At<u8>((void*)l4, 0x3) = (u8)v13;
                u32 v15 = (u32)At<u8>((void*)l4, 0x1);
                u32 v16 = (u32)At<u8>((void*)l4, 0x2);
                At<u8>((void*)l4, 0x0) = (u8)v14;
                At<u8>((void*)l4, 0x2) = (u8)v15;
                At<u8>((void*)l4, 0x1) = (u8)v16;
                m9 = 0x4;
            }
            u32 t10 = (u32)((u32)l3 + 0x1u);
            u64 t11 = (u64)(l4 + (u64)m9);
            u32 t12 = (u32)((u32)l2 + 0x2u);
            if (t4 != t10) {
                u64 nl2 = (u64)t12;
                u64 nl3 = (u64)t10;
                u64 nl4 = t11;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
