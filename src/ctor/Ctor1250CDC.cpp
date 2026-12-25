// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1250CDC {
    u8 mData[1];
};

u32 Fn_7101250CDC(Obj1250CDC* self, u8* a1) __asm__("Fn_7101250CDC");

// 0x7101250CDC
u32 Fn_7101250CDC(Obj1250CDC* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = At<u32>((void*)v0, 0x68);
    u32 m95;
    u64 m96;
    if ((u32)(v1 + 0x1u) == 0) {
        m95 = 0x0;
        m96 = 0x0;
    } else {
        u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v2 = At<u64>((void*)t3, 0x0);
        u32 m73;
        u64 m74;
        if (v2 == 0) {
            m73 = 0x0;
            m74 = t2;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            u32 m52;
            u64 m53;
            if (v3 != v1) {
                m52 = 0x0;
                m53 = (u64)v3;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t4 = (u32)(v4 & 0x6u);
                u32 m31;
                u64 m32;
                if (t4 != 0x2u) {
                    m31 = 0x0;
                    m32 = (u64)v3;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x10);
                    u64 r0 = ((u64 (*)(u64))v6)(v2);
                    u32 m10;
                    u64 m11;
                    if ((u32)r0 != 0xD293B02Fu) {
                        m10 = 0x0;
                        m11 = 0x0;
                    } else {
                        u64 v7 = (u64)(s32)At<u32>((void*)v2, 0x8C848);
                        u32 m6;
                        if ((u32)v7 != 0) {
                            u64 v8 = At<u64>((void*)v2, 0x8C850);
                            u64 t5 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x30u);
                            u64 t6 = (u64)(t5 - 0x30ull);
                            u32 m2;
                            u64 l0 = t6;
                            u64 l1 = (u64)(u64)(u8*)v8 + 0x8;
                            u64 l2 = v8;
                            for (;;) {  // warm
                                u32 v9 = At<u32>((void*)l1, 0x0);  // cold
                                u32 t7 = (u32)(~v9);  // cold
                                u32 t8 = (u32)(t7 >> 31);  // cold
                                if (((v9 >> 31) & 1) == 0) {  // cold
                                    m2 = t8;  // cold
                                    break;  // cold
                                } else {
                                    if (l0 == 0) {  // cold
                                        m2 = t8;  // cold
                                        break;  // cold
                                    } else {
                                        u64 nl0 = (u64)(u64)(u8*)l0 - 0x30;  // cold
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;  // cold
                                        u64 nl2 = (u64)t8;  // cold
                                        l0 = nl0;  // cold
                                        l1 = nl1;  // cold
                                        l2 = nl2;  // cold
                                        continue;  // cold
                                    }
                                }
                            }
                            m6 = m2;
                        } else {
                            m6 = 0x0;
                        }
                        m10 = 0x1;
                        m11 = (u64)m6;
                    }
                    m31 = m10;
                    m32 = m11;
                }
                m52 = m31;
                m53 = m32;
            }
            m73 = m52;
            m74 = m53;
        }
        m95 = m73;
        m96 = m74;
    }
    u32 t9 = (u32)(m95 & (u32)m96);
    return t9;
}
