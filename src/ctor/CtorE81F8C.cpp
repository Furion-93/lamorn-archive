// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE81F8C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void InitE81F8C(ObjE81F8C* self, u8* a1);

// 0x7100E81F8C
void InitE81F8C(ObjE81F8C* self, u8* a1) {
    u32 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk08;
        u64 l0 = v1;
        u64 l1 = v1;
        u64 l2 = (u64)v0;
        for (;;) {
            u64 v2 = At<u64>(a1, 0x8);
            u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
            u64 v4 = At<u64>((void*)l1, 0x0);
            u64 m8;
            u64 m11;
            if ((u32)v3 == 0) {
                u64 t0 = (u64)(v2 + (v3 << 4));
                u64 m0;
                u64 m1;
                if (v2 == t0) {
                    m0 = l0;  // cold
                    m1 = l2;  // cold
                } else {
                    At<u32>((void*)v4, 0x8) = 0x1;
                    u64 v5 = self->mUnk08;
                    u32 v6 = self->mUnk00;
                    m0 = v5;
                    m1 = (u64)v6;
                }
                m8 = m0;
                m11 = m1;
            } else {
                u64 v7 = At<u64>((void*)v4, 0x0);
                u64 t1 = (u64)(v3 << 4);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 m2;
                u64 m7;
                u64 l3 = v2;
                u64 l4 = t1;
                for (;;) {
                    u64 v9 = At<u64>((void*)l3, 0x0);
                    if (v9 == v8) {
                        u64 v10 = At<u64>((void*)l3, 0x8);
                        u64 v11 = At<u64>((void*)v7, 0x8);
                        if (v10 != v11) {
                            u64 t2 = (u64)(l4 - 0x10ull);
                            if (l4 != 0x10ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                u64 nl4 = t2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m2 = l0;
                                m7 = l2;
                                break;
                            }
                        } else {
                            u64 t3 = (u64)(v2 + (v3 << 4));
                            if (l3 == t3) {
                                m2 = l0;
                                m7 = l2;
                                break;
                            } else {
                                At<u32>((void*)v4, 0x8) = 0x1;
                                u64 v12 = self->mUnk08;
                                u32 v13 = self->mUnk00;
                                m2 = v12;
                                m7 = (u64)v13;
                                break;
                            }
                        }
                    } else {
                        u64 t4 = (u64)(l4 - 0x10ull);
                        if (l4 != 0x10ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                            u64 nl4 = t4;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m2 = l0;
                            m7 = l2;
                            break;
                        }
                    }
                }
                m8 = m2;
                m11 = m7;
            }
            u64 t5 = (u64)(m8 + ((u64)(s32)(u32)m11 << 4));
            if ((u64)(u64)((u8*)l1 + 0x10) != t5) {
                u64 nl0 = m8;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                u64 nl2 = m11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
