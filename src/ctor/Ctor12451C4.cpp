// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009D882C(void*, u64) __asm__("Fn_71009D882C");
u64 Fn_7100B3E140(void*, u64) __asm__("Fn_7100B3E140");

struct Obj12451C4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC24];
    u8 mUnkC5C;  // 0xC5C
};

u64 Get12451C4(Obj12451C4* self, u64 a1, u64 a2, u8* a3);

// 0x71012451C4
u64 Get12451C4(Obj12451C4* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return (u64)(u64)self;  // cold
    } else {
        u32 v1 = (u32)self->mUnkC5C;
        if (v1 != 0) {
            u64 v2 = self->mUnk30;  // warm 1
            u32 v3 = At<u32>(a3, 0x8C);  // warm 1
            u64 v4 = At<u64>((void*)v2, 0xC0);  // warm 1
            u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x20);  // warm 1
            u64 t1 = (u64)(v4 + (v5 << 2));  // warm 1
            u64 m6;  // warm 1
            if ((s32)(u32)v5 < (s32)0x1u) {  // warm 1
                m6 = v4;  // warm 1
            } else {
                u64 t2 = (u64)(v5 & 0x3FFFFFFFFFFFFFFFull);  // warm 2
                u64 m0;  // warm 2
                u64 l0 = v4;  // warm 2
                u64 l1 = t2;  // warm 2
                for (;;) {  // warm 2
                    u64 t3 = (u64)(l1 >> 1);  // warm 2
                    u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm 2
                    u64 t5 = (u64)(l1 + t4);  // warm 2
                    u64 t6 = (u64)(l0 + (t3 << 2));  // warm 2
                    u32 v6 = At<u32>((void*)t6, 0x0);  // warm 2
                    u64 t7 = (u64)((v6 < v3) ? t5 : t3);  // warm 2
                    u64 t8 = (u64)((v6 < v3) ? (u64)((u64)t6 + 0x4) : l0);  // warm 2
                    if ((s64)t7 > (s64)0x0ull) {  // warm 2
                        u64 nl0 = t8;  // warm 2
                        u64 nl1 = t7;  // warm 2
                        l0 = nl0;  // warm 2
                        l1 = nl1;  // warm 2
                        continue;
                    } else {
                        m0 = t8;  // warm 3
                        break;
                    }
                }
                m6 = m0;  // warm 4
            }
            if (t1 == m6) {  // warm 5
                return (u64)(u64)self;  // warm 5
            } else {
                u32 v7 = At<u32>((void*)m6, 0x0);  // warm 6
                if (v7 <= v3) {  // warm 6
                    u64 v8 = At<u64>((void*)v2, 0x108);  // warm 6
                    if (v8 == 0) {  // warm 6
                        return (u64)(u64)self;  // warm 6
                    } else {
                        u64 t9 = (u64)(m6 - v4);  // warm 7
                        u64 t10 = (u64)((s64)t9 >> 2);  // warm 7
                        u32 v9 = (u32)At<u8>((u8*)t10 + (u64)v8, 0x0);  // warm 7
                        if (v9 == 0) {  // warm 7
                            return (u64)(u64)self;  // warm 7
                        } else {
                            return Fn_7100B3E140(self, a1);  // warm 8
                        }
                    }
                } else {
                    return (u64)(u64)self;  // warm 9
                }
            }
        } else {
            u64 v10 = self->mUnk30;
            u64 v11 = (u64)(s32)At<u32>(a3, 0xA0);
            u32 v12 = At<u32>((void*)v10, 0x8);
            u64 v13 = At<u64>(a3, 0x140);
            u64 t12 = (u64)(v13 + (v11 << 2));
            u64 m13;
            if ((s32)(u32)v11 < (s32)0x1u) {
                m13 = v13;  // warm 10
            } else {
                u64 t13 = (u64)(v11 & 0x3FFFFFFFFFFFFFFFull);
                u64 m7;
                u64 l2 = v13;
                u64 l3 = t13;
                for (;;) {
                    u64 t14 = (u64)(l3 >> 1);
                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t16 = (u64)(l3 + t15);
                    u64 t17 = (u64)&((f32*)(l2))[t14];
                    u32 v14 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)((v14 < v12) ? t16 : t14);
                    u64 t19 = (u64)((v14 < v12) ? (u64)((u64)t17 + 0x4) : l2);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl2 = t19;
                        u64 nl3 = t18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m7 = t19;
                        break;
                    }
                }
                m13 = m7;
            }
            if (t12 == m13) {
                return (u64)(u64)self;  // warm 11
            } else {
                u32 v15 = At<u32>((void*)m13, 0x0);
                if (v15 > v12) {
                    return (u64)(u64)self;  // warm 12
                } else {
                    u64 v16 = At<u64>(a3, 0x188);
                    if (v16 == 0) {
                        return (u64)(u64)self;  // warm 13
                    } else {
                        u64 t20 = (u64)(m13 - v13);
                        u64 t21 = (u64)((s64)t20 >> 2);
                        u64 t22 = (u64)((u8*)v16) + t21;
                        u32 v17 = (u32)At<u8>((void*)t22, 0x0);
                        if (v17 == 0) {
                            return (u64)(u64)self;  // warm 14
                        } else {
                            return Fn_71009D882C(self, a1);
                        }
                    }
                }
            }
        }
    }
}
