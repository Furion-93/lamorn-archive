// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100360B60(void*, void*) __asm__("Fn_7100360B60");
void Fn_7100360BC8(void*, void*) __asm__("Fn_7100360BC8");
u64 Fn_FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");

struct Obj360A3C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100360A3C(Obj360A3C* self, u8* a1) __asm__("Fn_7100360A3C");

// 0x7100360A3C
u64 Fn_7100360A3C(Obj360A3C* self, u8* a1) {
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
        for (;;) {
            u64 v6 = At<u64>((void*)l1, 0x0);
            if (v6 == 0) {
                u64 t4 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t4;
                    m2 = 0x0;
                    m3 = 0x0;
                    m4 = t2;
                    break;
                }
            } else {
                u64 v7 = At<u64>((void*)v6, 0x10);
                if (v7 != 0) {
                    m0 = (u64)(u64)(u8*)v6 + 0x10;
                    m2 = v7;
                    m3 = 0x1;
                    m4 = l1;
                    break;
                } else {
                    u64 t5 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t5;
                        m2 = v7;
                        m3 = 0x0;
                        m4 = t2;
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
    u32 v8 = At<u32>((void*)v0, 0x8);
    u64 l2 = m5;
    u64 l3 = m7;
    u64 l4 = (u64)m8;
    u64 l5 = m9;
    for (;;) {  // warm
        if ((u32)l4 == 0) {  // cold
            return (u64)(u64)self;  // cold
        } else {
            u64 t6 = (u64)((l3 != 0x0ull) ? (u64)(u64)((u8*)l3 + 0x40) : l2);  // cold
            u64 v9 = At<u64>((void*)t6, 0x0);  // cold
            u64 m14;  // cold
            u64 m15;  // cold
            u32 m16;  // cold
            u64 m17;  // cold
            if (v9 == 0) {  // cold
                u64 m10;  // cold
                u64 m11;  // cold
                u32 m12;  // cold
                u64 m13;  // cold
                u64 l6 = l5;  // cold
                for (;;) {  // cold
                    if ((u64)(u64)((u8*)l6 + 0x10) == t2) {  // cold
                        m10 = l2;  // cold
                        m11 = 0x0;  // cold
                        m12 = 0x0;  // cold
                        m13 = t2;  // cold
                        break;  // cold
                    } else {
                        u64 v10 = At<u64>((void*)l6, 0x10);  // cold
                        if (v10 == 0) {  // cold
                            l6 = (u64)(u64)(u8*)l6 + 0x10;  // cold
                            continue;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0x10);  // cold
                            if (v11 == 0) {  // cold
                                l6 = (u64)(u64)(u8*)l6 + 0x10;  // cold
                                continue;  // cold
                            } else {
                                m10 = (u64)(u64)(u8*)v10 + 0x10;  // cold
                                m11 = v11;  // cold
                                m12 = 0x1;  // cold
                                m13 = (u64)(u64)(u8*)l6 + 0x10;  // cold
                                break;  // cold
                            }
                        }
                    }
                }
                m14 = m10;  // cold
                m15 = m11;  // cold
                m16 = m12;  // cold
                m17 = m13;  // cold
            } else {
                m14 = l2;  // cold
                m15 = v9;  // cold
                m16 = 0x1;  // cold
                m17 = l5;  // cold
            }
            u64 v12 = At<u64>((void*)l3, 0x30);  // cold
            u32 v13 = At<u32>((void*)v12, 0x8);  // cold
            if (v13 != v8) {  // cold
                u64 nl2 = m14;  // cold
                u64 nl3 = m15;  // cold
                u64 nl4 = (u64)m16;  // cold
                u64 nl5 = m17;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                continue;  // cold
            } else {
                u64 v14 = At<u64>((void*)l3, 0x20);  // cold
                u64 r0 = Fn_FindEntity360C68(v14, a1);  // cold
                if (r0 == 0) {  // cold
                    return r0;  // cold
                } else {
                    Fn_7100360BC8((u8*)r0 + 0x80, (u8*)self + 0x80);  // cold
                    return Fn_7100360B60((u8*)r0 + 0x180, (u8*)self + 0xC0);  // cold
                }
            }
        }
    }
}
