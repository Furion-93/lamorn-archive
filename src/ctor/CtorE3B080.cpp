// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE3B080 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x14];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u32 InitE3B080(ObjE3B080* self, u64 a1);

// 0x7100E3B080
u32 InitE3B080(ObjE3B080* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)self->mUnk10;
    u32 m15;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)(s32)(u32)a1;  // warm 1
        u64 t1 = (u64)(t0 >> 6);  // warm 1
        u64 t2 = (u64)(0x1ull << (t0 & 63));  // warm 1
        u64 t3 = (u64)(v0 << 3);  // warm 1
        u32 m3;  // warm 1
        u64 l0 = t3;  // warm 1
        u64 l1 = (u64)((u64)self + 0x18);  // warm 1
        for (;;) {  // warm 1
            u64 v1 = At<u64>((void*)l1, 0x0);  // warm 1
            u64 v2 = At<u64>((void*)v1, 0x8);  // warm 1
            u64 v3 = At<u64>((void*)v1, 0x10);  // warm 1
            At<u64>(frame, 0x0) = v2;  // warm 1
            At<u64>(frame, 0x8) = v3;  // warm 1
            u64 t4 = (u64)&((u64*)((frame + 0x0)))[t1];  // warm 1
            u64 v4 = At<u64>((void*)t4, 0x0);  // warm 1
            if ((u64)(v4 & t2) != 0) {  // warm 1
                m3 = 0x1;  // warm 1
                break;
            } else {
                u64 t5 = (u64)(l0 - 0x8ull);  // cold
                if (l0 == 0x8ull) {  // cold
                    u64 v5 = (u64)(s32)self->mUnk28;  // cold
                    if ((u32)v5 == 0) {  // cold
                        m3 = 0x0;  // cold
                        break;
                    } else {
                        u64 t6 = (u64)(s32)(u32)a1;  // cold
                        u64 v6 = self->mUnk30;  // cold
                        u64 t7 = (u64)(t6 >> 6);  // cold
                        u64 t8 = (u64)(0x1ull << (t6 & 63));  // cold
                        u64 t9 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x98u);  // cold
                        u64 t10 = (u64)(t9 - 0x98ull);  // cold
                        u32 m0;  // cold
                        u64 l2 = (u64)(u64)self;  // cold
                        u64 l3 = t10;  // cold
                        u64 l4 = v6;  // cold
                        for (;;) {  // cold
                            u64 v7 = At<u64>((void*)l4, 0x0);  // cold
                            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                            u64 v9 = At<u64>((void*)v7, 0x10);  // cold
                            At<u64>(frame, 0x0) = v8;  // cold
                            At<u64>(frame, 0x8) = v9;  // cold
                            u64 t11 = (u64)&((u64*)((frame + 0x0)))[t7];  // cold
                            u64 v10 = At<u64>((void*)t11, 0x0);  // cold
                            u64 t12 = (u64)(v10 & t8);  // cold
                            u32 t13 = (u32)(((u64)(v10 & t8) != 0) ? 1 : 0);  // cold
                            if ((t12 == 0x0ull) ? l3 == 0x0ull : 1) {  // cold
                                m0 = t13;  // cold
                                break;
                            } else {
                                u64 nl2 = (u64)t13;  // cold
                                u64 nl3 = (u64)((u64)l3 - 0x98);  // cold
                                u64 nl4 = (u64)((u64)l4 + 0x98);  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                continue;
                            }
                        }
                        m3 = m0;  // cold
                        break;
                    }
                } else {
                    u64 nl0 = t5;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
            }
        }
        m15 = m3;  // cold
    } else {
        u64 v11 = (u64)(s32)self->mUnk28;
        u32 m13;
        if ((u32)v11 == 0) {
            m13 = 0x0;  // cold
        } else {
            u64 t14 = (u64)(s32)(u32)a1;
            u64 v12 = self->mUnk30;
            u64 t15 = (u64)(t14 >> 6);
            u64 t16 = (u64)(0x1ull << (t14 & 63));
            u64 t17 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x98u);
            u64 t18 = (u64)(t17 - 0x98ull);
            u32 m10;
            u64 l5 = (u64)(u64)self;
            u64 l6 = t18;
            u64 l7 = v12;
            for (;;) {
                u64 v13 = At<u64>((void*)l7, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                u64 v15 = At<u64>((void*)v13, 0x10);
                At<u64>(frame, 0x0) = v14;
                At<u64>(frame, 0x8) = v15;
                u64 t19 = (u64)&((u64*)((frame + 0x0)))[t15];
                u64 v16 = At<u64>((void*)t19, 0x0);
                u64 t20 = (u64)(v16 & t16);
                u32 t21 = (u32)(((u64)(v16 & t16) != 0) ? 1 : 0);
                if ((t20 == 0x0ull) ? l6 == 0x0ull : 1) {
                    m10 = t21;  // cold
                    break;
                } else {
                    u64 nl5 = (u64)t21;
                    u64 nl6 = (u64)((u64)l6 - 0x98);
                    u64 nl7 = (u64)((u64)l7 + 0x98);
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            m13 = m10;
        }
        m15 = m13;
    }
    return m15;
}
