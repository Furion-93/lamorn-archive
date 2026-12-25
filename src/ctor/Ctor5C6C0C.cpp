// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5C6C0C {
    u8 mData[1];
};

u64 Fn_71005C6C0C(Obj5C6C0C* self, u8* a1) __asm__("Fn_71005C6C0C");

// 0x71005C6C0C
u64 Fn_71005C6C0C(Obj5C6C0C* self, u8* a1) {
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x278);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x270);
    u64 t1 = (u64)&((Stride<16>*)(v1))[v2];
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v2 == 0) {
        m5 = v2;
        m7 = 0x0;
        m8 = 0x0;
        m9 = v1;
    } else {
        u64 t2 = (u64)(v2 << 4);
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t2;
        u64 l1 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, 0x0);
            if (v3 == 0) {
                u64 t3 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t3;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m0 = t3;
                    m2 = 0x0;
                    m3 = 0x0;
                    m4 = t1;
                    break;
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    m0 = (u64)(u64)(u8*)v3 + 0x10;
                    m2 = v4;
                    m3 = 0x1;
                    m4 = l1;
                    break;
                } else {
                    u64 t4 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t4;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t4;
                        m2 = v4;
                        m3 = 0x0;
                        m4 = t1;
                        break;
                    }
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u64 m20;
    u64 l2 = (u64)(u64)self;
    u64 l3 = m5;
    u64 l4 = m7;
    u64 l5 = (u64)m8;
    u64 l6 = m9;
    for (;;) {
        if ((u32)l5 == 0) {
            u64 v5 = At<u64>(a1, 0x88);
            u64 v6 = At<u64>((void*)v5, 0x38);
            u64 v7 = At<u64>((void*)v6, 0x270);
            u64 v8 = At<u64>((void*)v7, 0x10);
            if (v8 == 0) {
                m20 = v8;
                break;
            } else {
                u64 m10;
                u64 l7 = v8;
                for (;;) {
                    u32 v9 = (u32)At<u8>((void*)l7, 0x1C);
                    u32 t5 = (u32)(v9 & 0xF8u);
                    if (t5 == 0xD8u) {
                        m10 = l7;
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l7, 0x2228);
                        if (v10 != 0) {
                            l7 = v10;
                            continue;
                        } else {
                            m10 = v10;
                            break;
                        }
                    }
                }
                m20 = m10;
                break;
            }
        } else {
            u64 t6 = (u64)(l4 + 0x2228ull);
            u64 t7 = (u64)((l4 != 0x0ull) ? t6 : l3);
            u64 v11 = At<u64>((void*)t7, 0x0);
            u64 m16;
            u64 m17;
            u32 m18;
            u64 m19;
            if (v11 != 0) {
                m16 = l3;
                m17 = v11;
                m18 = 0x1;
                m19 = l6;
            } else {
                u64 m12;
                u64 m13;
                u32 m14;
                u64 m15;
                u64 l8 = l6;
                for (;;) {
                    if ((u64)(u64)((u8*)l8 + 0x10) == t1) {
                        m12 = l3;
                        m13 = 0x0;
                        m14 = 0x0;
                        m15 = t1;
                        break;
                    } else {
                        u64 v12 = At<u64>((void*)l8, 0x10);  // warm 300
                        if (v12 == 0) {  // warm 300
                            l8 = (u64)(u64)(u8*)l8 + 0x10;
                            continue;
                        } else {  // warm 300
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            if (v13 == 0) {
                                l8 = (u64)(u64)(u8*)l8 + 0x10;
                                continue;
                            } else {
                                m12 = (u64)(u64)(u8*)v12 + 0x10;
                                m13 = v13;
                                m14 = 0x1;
                                m15 = (u64)(u64)(u8*)l8 + 0x10;
                                break;
                            }
                        }
                    }
                }
                m16 = m12;
                m17 = m13;
                m18 = m14;
                m19 = m15;
            }
            u32 v14 = (u32)At<u8>((void*)l4, 0x1C);
            u32 t8 = (u32)(v14 & 0xF8u);
            if (t8 != 0xD8u) {
                u64 nl2 = l4;
                u64 nl3 = m16;
                u64 nl4 = m17;
                u64 nl5 = (u64)m18;
                u64 nl6 = m19;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m20 = l4;
                break;
            }
        }
    }
    return m20;
}
