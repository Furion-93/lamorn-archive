// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002F44C8(u64, u64) __asm__("Fn_71002F44C8");

struct ObjA6D890;

u64 Fn_7100A6D890(ObjA6D890* self, u64 a1) __asm__("Fn_7100A6D890");

// 0x7100A6D890
u64 Fn_7100A6D890(ObjA6D890* self, u64 a1) {
    u8* t0 = (u8*)((u64)(self) + 0x6F0270ull);
    u8* r0 = (u8*)Fn_71002F44C8(At<u64>(t0, 0), 0xD);
    u64 v1 = At<u64>(r0, 0x8);
    u64 v2 = (u64)(s32)At<u32>(r0, 0);
    u64 t1 = (u64)&((Stride<16>*)(v1))[v2];
    u64 m4;
    u64 m5;
    u32 m6;
    u64 m7;
    if ((u32)v2 == 0) {
        m4 = v2;
        m5 = 0;
        m6 = 0;
        m7 = v1;
    } else {
        u64 m0;
        u64 m1;
        u32 m2;
        u64 m3;
        u64 l0 = v2 << 4;
        u64 l1 = v1;
        for (;;) {
            u64 nl1 = (u64)l1 + 0x10;
            u8* v3 = At<u8*>(l1, 0);
            if (v3 == 0) {
                u64 t3 = l0 - 0x10ull;
                if (l0 != 0x10ull) {
                    u64 nl0 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t3;
                    m1 = 0;
                    m2 = 0;
                    m3 = t1;
                    break;
                }
            } else {
                u64 v4 = At<u64>(v3, 0x10);
                if (v4 != 0) {
                    m0 = (u64)v3 + 0x10;  // warm 1
                    m1 = v4;  // warm 1
                    m2 = 1;  // warm 1
                    m3 = l1;  // warm 1
                    break;  // warm 1
                } else {
                    u64 t4 = l0 - 0x10ull;
                    if (l0 != 0x10ull) {
                        u64 nl0 = t4;
                        u64 nl1 = (u64)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t4;
                        m1 = v4;
                        m2 = 0;
                        m3 = t1;
                        break;
                    }
                }
            }
        }
        m4 = m0;
        m5 = m1;
        m6 = m2;
        m7 = m3;
    }
    u64 m16;
    u64 l2 = m4;
    u64 l3 = m5;
    u64 l4 = (u64)m6;
    u64 l5 = m7;
    for (;;) {
        if ((u32)l4 == 0) {
            m16 = 0;
            break;
        } else {
            u8* t5 = (u8*)((u64)((l3 != 0) ? (u64)((u8*)l3 + 0xE50) : l2));
            u64 v5 = At<u64>(t5, 0);
            u64 m12;
            u64 m13;
            u32 m14;
            u64 m15;
            if (v5 != 0) {
                m12 = l2;
                m13 = v5;
                m14 = 1;
                m15 = l5;
            } else {
                u64 m8;
                u64 m9;
                u32 m10;
                u64 m11;
                u64 l6 = l5;
                for (;;) {
                    if ((u64)((u8*)l6 + 0x10) == t1) {
                        m8 = l2;
                        m9 = 0;
                        m10 = 0;
                        m11 = t1;
                        break;
                    } else {
                        u8* v6 = At<u8*>(l6, 0x10);  // warm 300
                        if (v6 == 0) {  // warm 300
                            l6 = (u64)l6 + 0x10;
                            continue;
                        } else {  // warm 300
                            u64 v7 = At<u64>(v6, 0x10);
                            if (v7 == 0) {
                                l6 = (u64)l6 + 0x10;
                                continue;
                            } else {
                                m8 = (u64)v6 + 0x10;
                                m9 = v7;
                                m10 = 1;
                                m11 = (u64)l6 + 0x10;
                                break;
                            }
                        }
                    }
                }
                m12 = m8;
                m13 = m9;
                m14 = m10;
                m15 = m11;
            }
            if (At<u32>(At<u8*>(l3, 0x20), 0x18) != (u32)a1) {
                l2 = m12;
                l3 = m13;
                l4 = (u64)m14;
                l5 = m15;
                continue;
            } else {
                m16 = l3;
                break;
            }
        }
    }
    return m16;
}
