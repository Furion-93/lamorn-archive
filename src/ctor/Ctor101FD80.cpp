// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));

struct Obj101FD80 {
    u8 mData[1];
};

Pair2 Get101FD80(Obj101FD80* self, u8* a1, u64 a2, u8* a3);

// 0x710101FD80
Pair2 Get101FD80(Obj101FD80* self, u8* a1, u64 a2, u8* a3) {
    u32 v0 = (u32)At<u8>(a3, 0x223);
    u64 m45;
    u64 m46;
    if (v0 != 0) {
        u32 v1 = At<u32>(G_7101825008, 0);
        u64 m42;
        u64 m43;
        if (v1 != 0x1u) {
            u64 m36;
            u64 m37;
            if (v1 > 0xBu) {
                m36 = (u64)(u64)self;
                m37 = (u64)(u64)a1;
            } else {
                u64 m33;
                u64 m34;
                switch (v1) {
                case 1:
                    {
                        m33 = (u64)(u64)self;
                        m34 = (u64)(u64)a1;
                    }
                    break;
                case 0:
                    {
                        u32 v2 = (u32)At<u8>(a3, 0x224);
                        u64 m0;
                        u64 m1;
                        if (v2 == 0) {
                            m0 = (u64)(u64)self;
                            m1 = (u64)(u64)a1;
                        } else {
                            u64 t0 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);  // cold
                            u64 t1 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);  // cold
                            u64 t2 = (u64)(t1 + 0x380ull);  // cold
                            m0 = t0;  // cold
                            m1 = t2;  // cold
                        }
                        m33 = m0;
                        m34 = m1;
                    }
                    break;
                case 2:
                    {
                        u32 v3 = (u32)At<u8>(a3, 0x226);
                        u64 m3;
                        u64 m4;
                        if (v3 == 0) {
                            m3 = (u64)(u64)self;
                            m4 = (u64)(u64)a1;
                        } else {
                            u64 t3 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t4 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t5 = (u64)(t4 + 0x380ull);
                            m3 = t3;
                            m4 = t5;
                        }
                        m33 = m3;
                        m34 = m4;
                    }
                    break;
                case 3:
                    {
                        u32 v4 = (u32)At<u8>(a3, 0x227);
                        u64 m6;
                        u64 m7;
                        if (v4 == 0) {
                            m6 = (u64)(u64)self;
                            m7 = (u64)(u64)a1;
                        } else {
                            u64 t6 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t7 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t8 = (u64)(t7 + 0x380ull);
                            m6 = t6;
                            m7 = t8;
                        }
                        m33 = m6;
                        m34 = m7;
                    }
                    break;
                case 4:
                    {
                        u32 v5 = (u32)At<u8>(a3, 0x228);
                        u64 m9;
                        u64 m10;
                        if (v5 == 0) {
                            m9 = (u64)(u64)self;
                            m10 = (u64)(u64)a1;
                        } else {
                            u64 t9 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t10 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t11 = (u64)(t10 + 0x380ull);
                            m9 = t9;
                            m10 = t11;
                        }
                        m33 = m9;
                        m34 = m10;
                    }
                    break;
                case 5:
                    {
                        u32 v6 = (u32)At<u8>(a3, 0x229);
                        u64 m12;
                        u64 m13;
                        if (v6 == 0) {
                            m12 = (u64)(u64)self;
                            m13 = (u64)(u64)a1;
                        } else {
                            u64 t12 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t13 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t14 = (u64)(t13 + 0x380ull);
                            m12 = t12;
                            m13 = t14;
                        }
                        m33 = m12;
                        m34 = m13;
                    }
                    break;
                case 6:
                    {
                        u32 v7 = (u32)At<u8>(a3, 0x22A);
                        u64 m15;
                        u64 m16;
                        if (v7 == 0) {
                            m15 = (u64)(u64)self;
                            m16 = (u64)(u64)a1;
                        } else {
                            u64 t15 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t16 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t17 = (u64)(t16 + 0x380ull);
                            m15 = t15;
                            m16 = t17;
                        }
                        m33 = m15;
                        m34 = m16;
                    }
                    break;
                case 7:
                    {
                        u32 v8 = (u32)At<u8>(a3, 0x22B);
                        u64 m18;
                        u64 m19;
                        if (v8 == 0) {
                            m18 = (u64)(u64)self;
                            m19 = (u64)(u64)a1;
                        } else {
                            u64 t18 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t19 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t20 = (u64)(t19 + 0x380ull);
                            m18 = t18;
                            m19 = t20;
                        }
                        m33 = m18;
                        m34 = m19;
                    }
                    break;
                case 8:
                    {
                        u32 v9 = (u32)At<u8>(a3, 0x22C);
                        u64 m21;
                        u64 m22;
                        if (v9 == 0) {
                            m21 = (u64)(u64)self;
                            m22 = (u64)(u64)a1;
                        } else {
                            u64 t21 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t22 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t23 = (u64)(t22 + 0x380ull);
                            m21 = t21;
                            m22 = t23;
                        }
                        m33 = m21;
                        m34 = m22;
                    }
                    break;
                case 9:
                    {
                        u32 v10 = (u32)At<u8>(a3, 0x22E);
                        u64 m24;
                        u64 m25;
                        if (v10 == 0) {
                            m24 = (u64)(u64)self;
                            m25 = (u64)(u64)a1;
                        } else {
                            u64 t24 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t25 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t26 = (u64)(t25 + 0x380ull);
                            m24 = t24;
                            m25 = t26;
                        }
                        m33 = m24;
                        m34 = m25;
                    }
                    break;
                case 10:
                    {
                        u32 v11 = (u32)At<u8>(a3, 0x22F);
                        u64 m27;
                        u64 m28;
                        if (v11 == 0) {
                            m27 = (u64)(u64)self;
                            m28 = (u64)(u64)a1;
                        } else {
                            u64 t27 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t28 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t29 = (u64)(t28 + 0x380ull);
                            m27 = t27;
                            m28 = t29;
                        }
                        m33 = m27;
                        m34 = m28;
                    }
                    break;
                case 11:
                    {
                        u32 v12 = (u32)At<u8>(a3, 0x230);
                        u64 m30;
                        u64 m31;
                        if (v12 == 0) {
                            m30 = (u64)(u64)self;
                            m31 = (u64)(u64)a1;
                        } else {
                            u64 t30 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
                            u64 t31 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
                            u64 t32 = (u64)(t31 + 0x380ull);
                            m30 = t30;
                            m31 = t32;
                        }
                        m33 = m30;
                        m34 = m31;
                    }
                    break;
                }
                m36 = m33;
                m37 = m34;
            }
            m42 = m36;
            m43 = m37;
        } else {
            u32 v13 = (u32)At<u8>(a3, 0x225);
            u64 m39;
            u64 m40;
            if (v13 == 0) {
                m39 = (u64)(u64)self;
                m40 = (u64)(u64)a1;
            } else {
                u64 t33 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);  // cold
                u64 t34 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);  // cold
                u64 t35 = (u64)(t34 + 0x380ull);  // cold
                m39 = t33;  // cold
                m40 = t35;  // cold
            }
            m42 = m39;
            m43 = m40;
        }
        m45 = m42;
        m46 = m43;
    } else {
        u64 t36 = (u64)(((u64)(u64)self > 0x40ull) ? (u64)(u64)self : 0x40ull);
        u64 t37 = (u64)((u64)((u64)a1 + 0x3F) & 0xFFFFFFFFFFFFFFC0ull);
        u64 t38 = (u64)(t37 + 0x380ull);
        m45 = t36;
        m46 = t38;
    }
    return Pair2{m45, m46};
}
