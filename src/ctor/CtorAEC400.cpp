// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");

struct ObjAEC400 {
    u8 mData[1];
};

u32 Fn_7100AEC400(ObjAEC400* self) __asm__("Fn_7100AEC400");

// 0x7100AEC400
u32 Fn_7100AEC400(ObjAEC400* self) {
    u64 r0 = Fn_71005E4AFC((u8*)self + 0x38, 0x27);
    u64 v0 = At<u64>((void*)r0, 0x8);
    u64 v1 = (u64)(s32)At<u32>((void*)r0, 0x0);
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v1 == 0) {
        m5 = v1;
        m7 = 0x0;
        m8 = 0x0;
        m9 = v0;
    } else {
        u64 t1 = (u64)(v1 << 4);
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t1;
        u8* l1 = (u8*)(v0);
        for (;;) {  // warm
            u64 t2 = (u64)(l0 - 0x10ull);  // cold
            u8* nl1 = (u8*)((u64)(u64)l1 + 0x10);  // cold
            u64 v2 = At<u64>(l1, 0x0);  // cold
            if (v2 == 0) {  // cold
                if (l0 != 0x10ull) {  // cold
                    u64 nl0 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m0 = t2;  // cold
                    m2 = 0x0;  // cold
                    m3 = 0x0;  // cold
                    m4 = t0;  // cold
                    break;  // cold
                }
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);  // cold
                if (v3 != 0) {  // cold
                    m0 = (u64)(u64)(u8*)v2 + 0x10;  // cold
                    m2 = v3;  // cold
                    m3 = 0x1;  // cold
                    m4 = (u64)l1;  // cold
                    break;  // cold
                } else {
                    u64 t3 = (u64)(l0 - 0x10ull);  // cold
                    if (l0 != 0x10ull) {  // cold
                        u64 nl0 = t3;  // cold
                        u8* nl1 = (u8*)((u64)(u64)l1 + 0x10);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    } else {
                        m0 = t3;  // cold
                        m2 = v3;  // cold
                        m3 = 0x0;  // cold
                        m4 = t0;  // cold
                        break;  // cold
                    }
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    void* m19;
    u64 l2 = m5;
    u8* l3 = (u8*)(m7);
    u64 l4 = (u64)m8;
    u64 l5 = m9;
    for (;;) {
        u64 t4 = (u64)(l3 + 0x2228ull);
        if ((u32)l4 == 0) {
            m19 = G_71013CE3C0;
            break;
        } else {
            u64 t5 = (u64)(((u64)l3 != 0x0ull) ? t4 : l2);
            u64 v4 = At<u64>((void*)t5, 0x0);
            u64 m14;
            u64 m15;
            u32 m16;
            u64 m17;
            if (v4 != 0) {
                m14 = l2;
                m15 = v4;
                m16 = 0x1;
                m17 = l5;
            } else {
                u64 m10;
                u64 m11;
                u32 m12;
                u64 m13;
                u8* l6 = (u8*)(l5);
                for (;;) {  // warm
                    if ((u64)(u64)(l6 + 0x10) == t0) {  // warm 10
                        m10 = l2;  // warm 10
                        m11 = 0x0;  // warm 10
                        m12 = 0x0;  // warm 10
                        m13 = t0;  // warm 10
                        break;  // warm 10
                    } else {
                        u64 v5 = At<u64>(l6, 0x10);  // warm 10
                        if (v5 == 0) {  // warm 10
                            l6 = (u8*)((u64)(u64)l6 + 0x10);  // warm 10
                            continue;  // warm 10
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0x10);  // warm 10
                            if (v6 == 0) {  // warm 10
                                l6 = (u8*)((u64)(u64)l6 + 0x10);  // warm 10
                                continue;  // warm 10
                            } else {
                                m10 = (u64)(u64)(u8*)v5 + 0x10;  // warm 10
                                m11 = v6;  // warm 10
                                m12 = 0x1;  // warm 10
                                m13 = (u64)(u64)l6 + 0x10;  // warm 10
                                break;  // warm 10
                            }
                        }
                    }
                }
                m14 = m10;
                m15 = m11;
                m16 = m12;
                m17 = m13;
            }
            u32 v7 = (u32)At<u8>(l3, 0x1C);
            u32 t6 = (u32)(v7 & 0xF8u);
            if (t6 != 0xD8u) {
                u64 nl2 = m14;
                u8* nl3 = (u8*)(m15);
                u64 nl4 = (u64)m16;
                u64 nl5 = m17;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m19 = l3 + 0x18;
                break;
            }
        }
    }
    u32 v8 = At<u32>((void*)m19, 0x0);
    return v8;
}
