// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj58A3B4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710058A3B4(Obj58A3B4* self) __asm__("Fn_710058A3B4");

// 0x710058A3B4
Pair2 Fn_710058A3B4(Obj58A3B4* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(16) u8 loc0[0x14];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x10);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m40;
    u64 m39;
    if (t2 == 0) {
        m40 = 0x1;
        m39 = 0x0;
    } else {
        u64 m36;
        u64 m35;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc14, 0x0);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc18, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc0, 0x8) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc0, 0x8);
                u32 v16 = (u32)At<u16>(loc18, 0x0);
                u32 v17 = self->mUnk38;
                m11 = v16;
                m12 = v17;
                m13 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m11 : t6);
            u64 m31;
            u64 m32;
            u64 m33;
            if (m13 != 0xE0E79F86u) {
                u64 v22 = At<u64>(self, 0x8);
                u64 m18;
                if (t7 != 0) {
                    u64 v23 = self->mUnk10;
                    u64 m14;
                    u64 l4 = (u64)t7;
                    u64 l5 = v22;
                    for (;;) {
                        u64 t8 = (u64)(v23 - l5);
                        u64 t9 = (u64)((l4 < t8) ? l4 : t8);
                        if (t9 == 0) {
                            u64 v24 = self->mUnk00;
                            u64 v25 = At<u64>((void*)v24, 0x20);
                            At<u64>(loc0, 0x0) = l5;
                            At<u64>(loc0, 0x8) = (u64)t7;
                            u64 r3 = ((u64 (*)(void*, u64))v25)(self, l4);
                            u64 v26 = At<u64>(loc0, 0x0);
                            u64 v27 = At<u64>(loc0, 0x8);
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                At<u64>(self, 0x8) = v26;
                                u64 v28 = At<u64>(self, 0x30);
                                u64 t10 = (u64)(v28 + v27);
                                At<u64>(self, 0x30) = t10;
                                m14 = r3;
                                break;
                            } else {
                                m14 = r3;
                                break;
                            }
                        } else {
                            u64 t11 = (u64)(t9 + l5);
                            u64 t12 = (u64)(l4 - t9);
                            if ((u8*)l4 == (u8*)t9) {
                                At<u64>(self, 0x8) = t11;
                                u64 v29 = At<u64>(self, 0x30);
                                u64 t13 = (u64)(v29 + (u64)t7);
                                At<u64>(self, 0x30) = t13;
                                m14 = m10;
                                break;
                            } else {
                                u64 nl4 = t12;
                                u64 nl5 = t11;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m18 = m14;
                } else {
                    At<u64>(self, 0x8) = v22;
                    u64 v30 = At<u64>(self, 0x30);
                    u64 t14 = (u64)(v30 + (u64)t7);
                    At<u64>(self, 0x30) = t14;
                    m18 = m10;
                }
                m31 = m18;
                m32 = l1;
                m33 = l2;
            } else {
                u32 v31 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m23;
                u32 m22;
                u64 m21;
                if (v31 == 0) {
                    u64 r4 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                    u32 v32 = At<u32>(loc1C, 0x0);
                    u32 v33 = self->mUnk38;
                    m23 = v33;
                    m22 = v32;
                    m21 = r4;
                } else {
                    u64 v34 = self->mUnk20;
                    u64 v35 = At<u64>(self, 0x8);
                    u64 t15 = (u64)((u8*)v34) + v35;
                    u32 v36 = At<u32>((void*)t15, 0x0);
                    At<void*>(self, 0x8) = (u8*)v35 + 0x4;
                    u64 v37 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v37 + 0x4;
                    m23 = m12;
                    m22 = v36;
                    m21 = m10;
                }
                u32 m24;
                if (m23 == 0) {
                    u32 t16 = (u32)__builtin_bswap32(m22);
                    m24 = t16;
                } else {
                    m24 = m22;
                }
                u64 m27;
                u64 m29;
                u64 m30;
                if (m24 == 0) {
                    m27 = m21;
                    m29 = l1;
                    m30 = l2;
                } else {
                    Pair2 p5 = Fn_71001543E0(self, (u64)m24);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m25;
                    u64 m26;
                    if (y5 == 0) {
                        m25 = l1;
                        m26 = l2;
                    } else {
                        u64 t17 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                        u64 t18 = (u64)(l1 + t17);
                        u64 t19 = (u64)((l2 > t17) ? l2 : t17);
                        u64 t20 = (u64)(t18 - 0x1ull);
                        u64 t21 = (u64)(-t17);
                        u64 t22 = (u64)(t20 & t21);
                        u64 t23 = (u64)(t22 + y5);
                        m25 = t23;
                        m26 = t19;
                    }
                    m27 = r5;
                    m29 = m25;
                    m30 = m26;
                }
                m31 = m27;
                m32 = m29;
                m33 = m30;
            }
            u32 t24 = (u32)((u32)l3 + 0x1u);
            if (t24 != t2) {
                u64 nl0 = m31;
                u64 nl1 = m32;
                u64 nl2 = m33;
                u64 nl3 = (u64)t24;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m36 = m33;
                m35 = m32;
                break;
            }
        }
        m40 = m36;
        m39 = m35;
    }
    return Pair2{m40, m39};
}
