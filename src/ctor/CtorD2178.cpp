// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjD2178 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

u64 Fn_71000D2178(ObjD2178* self, u64 a1) __asm__("Fn_71000D2178");

// 0x71000D2178
u64 Fn_71000D2178(ObjD2178* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk0C;
    u64 m26;
    if (v0 >= (u64)a1) {
        m26 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m15;
        u64 m13;
        if (t0 == 0) {
            m15 = 0x0;
            m13 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk00;
            u64 t1 = (u64)(t0 | 0x7ull);
            u64 v2 = At<u64>((void*)v1, 0x8);
            u64 v3 = At<u64>((void*)v1, 0x10);
            u64 t2 = (u64)(t1 + v3);
            u64 m8;
            u64 m6;
            if (t2 > v2) {
                u64 t3 = (u64)(t0 | 0xFull);
                u64 m0;
                if (t3 > v2) {
                    At<u64>((void*)v1, 0x8) = t3;
                    m0 = t3;
                } else {
                    m0 = v2;
                }
                u64 r0 = Fn_AllocScratch(m0);
                u64 m1;
                if (r0 == 0) {
                    m1 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    At<u64>((void*)r0, 0x0) = v4;
                    At<u64>((void*)v1, 0x0) = r0;
                    u64 t4 = (u64)(r0 + 0x8ull);
                    u64 t5 = (u64)(t0 - r0);
                    u64 t6 = (u64)(t4 + 0x7ull);
                    u64 t7 = (u64)(t6 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t8 = (u64)(t5 + t7);
                    At<u64>((void*)v1, 0x10) = t8;
                    m1 = t7;
                }
                m8 = m1;
                m6 = r0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0x0);
                u64 t9 = (u64)(v5 + v3);
                u64 t10 = (u64)(t0 - v5);
                u64 t11 = (u64)(t9 + 0x7ull);
                u64 t12 = (u64)(t11 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t13 = (u64)(t10 + t12);
                At<u64>((void*)v1, 0x10) = t13;
                m8 = t12;
                m6 = v5;
            }
            m15 = m8;
            m13 = m6;
        }
        u64 v6 = (u64)(s32)self->mUnk08;
        if ((u32)v6 != 0) {
            u64 v7 = self->mUnk10;
            u64 t14 = (u64)(v6 << 5);
            u64 l0 = t14;
            u64 l1 = m15;
            u64 l2 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l2, 0x0);
                u64 v9 = At<u64>((void*)l2, 0x8);
                u64 t15 = (u64)(l0 - 0x20ull);
                u64 v10 = At<u64>((void*)l2, 0x10);
                u64 v11 = At<u64>((void*)l2, 0x18);
                At<u64>((void*)l1, 0x10) = v10;
                At<u64>((void*)l1, 0x18) = v11;
                At<u64>((void*)l1, 0x0) = v8;
                At<u64>((void*)l1, 0x8) = v9;
                if (l0 == 0x20ull) {
                    break;
                } else {
                    u64 nl0 = t15;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        self->mUnk10 = m15;
        self->mUnk0C = (u32)a1;
        m26 = m13;
    }
    u64 v12 = (u64)(s32)self->mUnk24;
    u64 m64;
    if (v12 >= (u64)a1) {
        m64 = m26;
    } else {
        u64 t16 = (u64)((u64)a1 << 6);
        u64 m44;
        u64 m42;
        if (t16 == 0) {
            m44 = 0x0;
            m42 = m26;
        } else {
            u64 v13 = self->mUnk18;
            u64 t17 = (u64)(t16 | 0x7ull);
            u64 v14 = At<u64>((void*)v13, 0x8);
            u64 v15 = At<u64>((void*)v13, 0x10);
            u64 t18 = (u64)(t17 + v15);
            u64 m37;
            u64 m35;
            if (t18 > v14) {
                u64 t19 = (u64)(t16 | 0xFull);
                u64 m29;
                if (t19 > v14) {
                    At<u64>((void*)v13, 0x8) = t19;
                    m29 = t19;
                } else {
                    m29 = v14;
                }
                u64 r1 = Fn_AllocScratch(m29);
                u64 m30;
                if (r1 == 0) {
                    m30 = 0x0;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    At<u64>((void*)r1, 0x0) = v16;
                    At<u64>((void*)v13, 0x0) = r1;
                    u64 t20 = (u64)(r1 + 0x8ull);
                    u64 t21 = (u64)(t20 + 0x7ull);
                    u64 t22 = (u64)(t21 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t23 = (u64)(t16 - r1);
                    u64 t24 = (u64)(t23 + t22);
                    At<u64>((void*)v13, 0x10) = t24;
                    m30 = t22;
                }
                m37 = m30;
                m35 = r1;
            } else {
                u64 v17 = At<u64>((void*)v13, 0x0);
                u64 t25 = (u64)(v17 + v15);
                u64 t26 = (u64)(t25 + 0x7ull);
                u64 t27 = (u64)(t26 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t28 = (u64)(t16 - v17);
                u64 t29 = (u64)(t28 + t27);
                At<u64>((void*)v13, 0x10) = t29;
                m37 = t27;
                m35 = v17;
            }
            m44 = m37;
            m42 = m35;
        }
        u64 v18 = (u64)(s32)self->mUnk20;
        u64 m61;
        if ((u32)v18 != 0) {
            u64 v19 = self->mUnk28;
            u64 t30 = (u64)(v19 + (v18 << 6));
            u64 m49;
            u64 m50;
            u64 l3 = m42;
            u64 l4 = v19;
            u64 l5 = m44;
            for (;;) {
                Pair2 p2 = Fn_memcpy(l5, l4, 0x30);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v20 = At<u64>((void*)l4, 0x30);
                At<u64>((void*)l4, 0x30) = 0x0;
                At<u64>((void*)l5, 0x30) = v20;
                u32 v21 = At<u32>((void*)l4, 0x38);
                At<u32>((void*)l5, 0x38) = v21;
                if ((u64)(u64)((u8*)l4 + 0x40) != t30) {
                    u64 nl3 = r2;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m49 = r2;
                    m50 = y2;
                    break;
                }
            }
            u64 v22 = (u64)(s32)self->mUnk20;
            u64 m57;
            if ((u32)v22 == 0) {
                m57 = m49;
            } else {
                u64 v23 = self->mUnk28;
                u64 t31 = (u64)(v22 << 6);
                u64 m54;
                u64 l6 = m49;
                u64 l7 = m50;
                u64 l8 = (u64)(u64)(u8*)v23 + 0x30;
                u64 l9 = t31;
                for (;;) {
                    u64 v24 = At<u64>((void*)l8, 0x0);
                    u64 m52;
                    u64 m53;
                    if (v24 == 0) {
                        m52 = v24;
                        m53 = l7;
                    } else {
                        At<u64>((void*)l8, 0x0) = 0x0;
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        Pair2 p3 = ((Pair2 (*)(u64))v26)(v24);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m52 = r3;
                        m53 = y3;
                    }
                    u64 t32 = (u64)(l9 - 0x40ull);
                    if (l9 == 0x40ull) {
                        m54 = m52;
                        break;
                    } else {
                        u64 nl6 = m52;
                        u64 nl7 = m53;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x40;
                        u64 nl9 = t32;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m57 = m54;
            }
            m61 = m57;
        } else {
            m61 = m42;
        }
        self->mUnk28 = m44;
        self->mUnk24 = (u32)a1;
        m64 = m61;
    }
    return m64;
}
