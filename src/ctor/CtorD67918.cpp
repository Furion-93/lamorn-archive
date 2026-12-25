// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD67918 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_7100D67918(ObjD67918* self, u8* a1) __asm__("Fn_7100D67918");

// 0x7100D67918
Pair2 Fn_7100D67918(ObjD67918* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk28;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m8;
    void* m6;
    if ((s64)v1 < (s64)0x1ull) {
        m8 = v0;
        m6 = a1;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u64 m5;
        u64 l0 = t1;
        u64 l1 = v0;
        for (;;) {
            u64 t2 = (u64)(l0 >> 1);
            u64 t3 = (u64)&((Stride<16>*)(l1))[t2];
            u64 v4 = At<u64>((void*)t3, 0x0);
            u64 v5 = At<u64>((void*)t3, 0x8);
            u32 t4 = (u32)((v5 < v3) ? 1 : 0);
            u32 t5 = (u32)((v4 < v2) ? 1 : 0);
            u32 t6 = (u32)(((u8*)v4 == (u8*)v2) ? t4 : t5);
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t8 = (u64)(l0 + t7);
            u64 t9 = (u64)((t6 != 0x0u) ? (u64)(u64)((u8*)t3 + 0x10) : l1);
            u64 t10 = (u64)((t6 != 0x0u) ? t8 : t2);
            if ((s64)t10 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m5 = t9;
                break;
            }
        }
        m8 = m5;
        m6 = a1;
    }
    u64 v6 = (u64)(s32)self->mUnk00;
    u64 m46;
    if ((u8*)t0 == (u8*)m8) {
        u64 m19;
        if ((u8*)v1 == (u8*)v6) {
            m19 = t0;
        } else {
            u64 v7 = At<u64>((void*)m6, 0x0);
            u64 v8 = At<u64>((void*)m6, 0x8);
            u64 t11 = (u64)(v0 + (v6 << 4));
            u64 t12 = (u64)(v6 << 4);
            u64 t13 = (u64)(t12 - (v1 << 4));
            u64 m15;
            u64 l2 = t0;
            u64 l3 = t13;
            for (;;) {
                u64 v9 = At<u64>((void*)l2, 0x0);
                u64 v10 = At<u64>((void*)l2, 0x8);
                u32 t14 = (u32)((v8 >= v10) ? 1 : 0);
                u32 t15 = (u32)((v9 >= v7) ? 1 : 0);
                u32 t16 = (u32)((v10 >= v8) ? 1 : 0);
                u32 t17 = (u32)((v7 >= v9) ? 1 : 0);
                u32 t18 = (u32)(((u8*)v7 == (u8*)v9) ? t14 : t17);
                u32 t19 = (u32)(((u8*)v7 == (u8*)v9) ? t16 : t15);
                if (t18 != 0x1u) {
                    u64 t20 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                        u64 nl3 = t20;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m15 = t11;
                        break;
                    }
                } else {
                    if (((t19 >> 0) & 1) != 0) {
                        m15 = l2;
                        break;
                    } else {
                        u64 t21 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                            u64 nl3 = t21;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m15 = t11;
                            break;
                        }
                    }
                }
            }
            m19 = m15;
        }
        m46 = m19;
    } else {
        u64 v11 = At<u64>((void*)m6, 0x0);
        u64 v12 = At<u64>((void*)m6, 0x8);
        u64 v13 = At<u64>((void*)m8, 0x0);
        u64 v14 = At<u64>((void*)m8, 0x8);
        u32 t22 = (u32)((v12 < v14) ? 1 : 0);
        u32 t23 = (u32)((v11 < v13) ? 1 : 0);
        u32 t24 = (u32)(((u8*)v11 == (u8*)v13) ? t22 : t23);
        u64 m42;
        if (t24 != 0x1u) {
            m42 = m8;
        } else {
            u64 m34;
            if ((u8*)v1 == (u8*)v6) {
                m34 = t0;
            } else {
                u64 v15 = At<u64>((void*)m6, 0x0);
                u64 v16 = At<u64>((void*)m6, 0x8);
                u64 t25 = (u64)(v0 + (v6 << 4));
                u64 t26 = (u64)(v6 << 4);
                u64 t27 = (u64)(t26 - (v1 << 4));
                u64 m26;
                u64 l4 = t0;
                u64 l5 = t27;
                for (;;) {
                    u64 v17 = At<u64>((void*)l4, 0x0);
                    u64 v18 = At<u64>((void*)l4, 0x8);
                    u32 t28 = (u32)((v16 >= v18) ? 1 : 0);
                    u32 t29 = (u32)((v17 >= v15) ? 1 : 0);
                    u32 t30 = (u32)((v18 >= v16) ? 1 : 0);
                    u32 t31 = (u32)((v15 >= v17) ? 1 : 0);
                    u32 t32 = (u32)(((u8*)v15 == (u8*)v17) ? t28 : t31);
                    u32 t33 = (u32)(((u8*)v15 == (u8*)v17) ? t30 : t29);
                    if (t32 != 0x1u) {
                        u64 t34 = (u64)(l5 - 0x10ull);
                        if (l5 != 0x10ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            u64 nl5 = t34;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m26 = t25;
                            break;
                        }
                    } else {
                        if (((t33 >> 0) & 1) != 0) {
                            m26 = l4;
                            break;
                        } else {
                            u64 t35 = (u64)(l5 - 0x10ull);
                            if (l5 != 0x10ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                u64 nl5 = t35;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m26 = t25;
                                break;
                            }
                        }
                    }
                }
                m34 = m26;
            }
            m42 = m34;
        }
        m46 = m42;
    }
    u64 v19 = self->mUnk18;
    u64 t36 = (u64)(m46 - v0);
    u64 t37 = (u64)((s64)t36 >> 4);
    u64 t38 = (u64)(v19 + t37 * 0x18ull);
    return Pair2{m46, t38};
}
