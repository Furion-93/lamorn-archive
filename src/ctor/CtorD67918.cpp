// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD67918 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
    u64 t0 = v0 + (v1 << 4);
    u64 m8;
    void* m6;
    if ((s64)v1 < (s64)1) {
        m8 = v0;
        m6 = a1;
    } else {
        u64 v2 = At<u64>(a1, 0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t1 = v1 & 0xFFFFFFFFFFFFFFFull;
        u64 m5;
        u64 l0 = t1;
        u64 l1 = v0;
        for (;;) {
            u64 t2 = l0 >> 1;
            u8* t3 = (u8*)((u64)&((Stride<16>*)(l1))[t2]);
            u64 v4 = At<u64>(t3, 0);
            u64 v5 = At<u64>(t3, 0x8);
            u32 t4 = v5 < v3;
            u32 t5 = v4 < v2;
            u32 t6 = (u32)(((u8*)v4 == (u8*)v2) ? t4 : t5);
            u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1);
            u64 t8 = l0 + t7;
            u64 t9 = (t6 != 0) ? (u64)(t3 + 0x10) : l1;
            u64 t10 = (t6 != 0) ? t8 : t2;
            if ((s64)t10 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m5 = t9;
            break;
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
            u64 v7 = At<u64>(m6, 0);
            u64 v8 = At<u64>(m6, 0x8);
            u64 t11 = v0 + (v6 << 4);
            u64 t12 = v6 << 4;
            u64 t13 = t12 - (v1 << 4);
            u64 m15;
            u64 l2 = t0;
            u64 l3 = t13;
            for (;;) {
                u64 v9 = At<u64>(l2, 0);
                u64 v10 = At<u64>(l2, 0x8);
                u32 t14 = v8 >= v10;
                u32 t15 = v9 >= v7;
                u32 t16 = v10 >= v8;
                u32 t17 = v7 >= v9;
                u32 t18 = (u32)(((u8*)v7 == (u8*)v9) ? t14 : t17);
                u32 t19 = (u32)(((u8*)v7 == (u8*)v9) ? t16 : t15);
                if (t18 != 1) {
                    u64 t20 = l3 - 0x10ull;
                    if (l3 != 0x10ull) {
                        u64 nl2 = (u64)l2 + 0x10;
                        u64 nl3 = t20;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                    m15 = t11;
                    break;
                }
                if (((t19 >> 0) & 1) != 0) {
                    m15 = l2;
                    break;
                }
                u64 t21 = l3 - 0x10ull;
                if (l3 == 0x10ull) {
                    m15 = t11;
                    break;
                }
                u64 nl2 = (u64)l2 + 0x10;
                u64 nl3 = t21;
                l2 = nl2;
                l3 = nl3;
            }
            m19 = m15;
        }
        m46 = m19;
    } else {
        u64 v11 = At<u64>(m6, 0);
        u64 v12 = At<u64>(m6, 0x8);
        u64 v13 = At<u64>(m8, 0);
        u64 v14 = At<u64>(m8, 0x8);
        u32 t22 = v12 < v14;
        u32 t23 = v11 < v13;
        u32 t24 = (u32)(((u8*)v11 == (u8*)v13) ? t22 : t23);
        u64 m42;
        if (t24 != 1) {
            m42 = m8;
        } else {
            u64 m34;
            if ((u8*)v1 == (u8*)v6) {
                m34 = t0;
            } else {
                u64 v15 = At<u64>(m6, 0);
                u64 v16 = At<u64>(m6, 0x8);
                u64 t25 = v0 + (v6 << 4);
                u64 t26 = v6 << 4;
                u64 t27 = t26 - (v1 << 4);
                u64 m26;
                u64 l4 = t0;
                u64 l5 = t27;
                for (;;) {
                    u64 v17 = At<u64>(l4, 0);
                    u64 v18 = At<u64>(l4, 0x8);
                    u32 t28 = v16 >= v18;
                    u32 t29 = v17 >= v15;
                    u32 t30 = v18 >= v16;
                    u32 t31 = v15 >= v17;
                    u32 t32 = (u32)(((u8*)v15 == (u8*)v17) ? t28 : t31);
                    u32 t33 = (u32)(((u8*)v15 == (u8*)v17) ? t30 : t29);
                    if (t32 != 1) {
                        u64 t34 = l5 - 0x10ull;
                        if (l5 != 0x10ull) {
                            u64 nl4 = (u64)l4 + 0x10;
                            u64 nl5 = t34;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                        m26 = t25;
                        break;
                    }
                    if (((t33 >> 0) & 1) != 0) {
                        m26 = l4;
                        break;
                    }
                    u64 t35 = l5 - 0x10ull;
                    if (l5 == 0x10ull) {
                        m26 = t25;
                        break;
                    }
                    u64 nl4 = (u64)l4 + 0x10;
                    u64 nl5 = t35;
                    l4 = nl4;
                    l5 = nl5;
                }
                m34 = m26;
            }
            m42 = m34;
        }
        m46 = m42;
    }
    u64 v19 = self->mUnk18;
    u64 t36 = m46 - v0;
    u64 t37 = (s64)t36 >> 4;
    u64 t38 = v19 + t37 * 0x18ull;
    return Pair2{m46, t38};
}
