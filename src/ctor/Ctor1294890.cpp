// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1294890 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Get1294890(Obj1294890* self, u8* a1);

// 0x7101294890
u64 Get1294890(Obj1294890* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 t1 = (u64)((u8*)v2) + 0x6F0178ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x2C8);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x2C0);
    u64 t2 = (u64)&((Stride<16>*)(v4))[v5];
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v5 == 0) {
        m5 = v5;
        m7 = 0x0;
        m8 = 0x0;
        m9 = v4;
    } else {
        u64 t3 = (u64)(v5 << 4);
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t3;
        u64 l1 = v4;
        for (;;) {  // warm
            u64 v6 = At<u64>((void*)l1, 0x0);  // warm 10
            if (v6 == 0) {  // warm 10
                u64 t4 = (u64)(l0 - 0x10ull);  // warm 10
                if (l0 != 0x10ull) {  // warm 10
                    u64 nl0 = t4;  // warm 10
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    m0 = t4;  // warm 10
                    m2 = 0x0;  // warm 10
                    m3 = 0x0;  // warm 10
                    m4 = t2;  // warm 10
                    break;  // warm 10
                }
            } else {
                u64 v7 = At<u64>((void*)v6, 0x10);  // warm 10
                if (v7 != 0) {  // warm 10
                    m0 = (u64)(u64)(u8*)v6 + 0x10;  // warm 10
                    m2 = v7;  // warm 10
                    m3 = 0x1;  // warm 10
                    m4 = l1;  // warm 10
                    break;  // warm 10
                } else {
                    u64 t5 = (u64)(l0 - 0x10ull);  // warm 10
                    if (l0 != 0x10ull) {  // warm 10
                        u64 nl0 = t5;  // warm 10
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        continue;  // warm 10
                    } else {
                        m0 = t5;  // warm 10
                        m2 = v7;  // warm 10
                        m3 = 0x0;  // warm 10
                        m4 = t2;  // warm 10
                        break;  // warm 10
                    }
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u32 v8 = At<u32>((void*)v0, 0x8);
    u64 l2 = m5;
    u64 l3 = m7;
    u64 l4 = (u64)m8;
    u64 l5 = m9;
    for (;;) {
        if ((u32)l4 == 0) {
            return 0x0;
        } else {
            u64 t6 = (u64)((l3 != 0x0ull) ? (u64)(u64)((u8*)l3 + 0x40) : l2);
            u64 v9 = At<u64>((void*)t6, 0x0);
            u64 m14;
            u64 m15;
            u32 m16;
            u64 m17;
            if (v9 == 0) {
                u64 m10;
                u64 m11;
                u32 m12;
                u64 m13;
                u64 l6 = l5;
                for (;;) {
                    if ((u64)(u64)((u8*)l6 + 0x10) == t2) {
                        m10 = l2;
                        m11 = 0x0;
                        m12 = 0x0;
                        m13 = t2;
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l6, 0x10);
                        if (v10 == 0) {
                            l6 = (u64)(u64)(u8*)l6 + 0x10;
                            continue;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            if (v11 == 0) {
                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                continue;
                            } else {
                                m10 = (u64)(u64)(u8*)v10 + 0x10;
                                m11 = v11;
                                m12 = 0x1;
                                m13 = (u64)(u64)(u8*)l6 + 0x10;
                                break;
                            }
                        }
                    }
                }
                m14 = m10;
                m15 = m11;
                m16 = m12;
                m17 = m13;
            } else {
                m14 = l2;
                m15 = v9;
                m16 = 0x1;
                m17 = l5;
            }
            u64 v12 = At<u64>((void*)l3, 0x30);
            u32 v13 = At<u32>((void*)v12, 0x8);
            if (v13 != v8) {
                u64 nl2 = m14;
                u64 nl3 = m15;
                u64 nl4 = (u64)m16;
                u64 nl5 = m17;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                u64 v14 = At<u64>((void*)l3, 0x20);
                return v14;
            }
        }
    }
}
