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
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj5F4544 {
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

Pair2 Fn_71005F4544(Obj5F4544* self) __asm__("Fn_71005F4544");

// 0x71005F4544
Pair2 Fn_71005F4544(Obj5F4544* self) {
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
            if (m13 == 0x0E3ABD8Bu) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc1C, 0x0);
                    u32 v24 = self->mUnk38;
                    m16 = v24;
                    m15 = v23;
                    m14 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);
                    m17 = t9;
                } else {
                    m17 = m15;
                }
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l2;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m17);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m18;
                    u64 m19;
                    if (y4 == 0) {
                        m18 = l1;
                        m19 = l2;
                    } else {
                        u64 t10 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t11 = (u64)(l1 + t10);
                        u64 t12 = (u64)((l2 > t10) ? l2 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        u64 t16 = (u64)(t15 + y4);
                        m18 = t16;
                        m19 = t12;
                    }
                    m20 = r4;
                    m22 = m18;
                    m23 = m19;
                }
                m31 = m20;
                m32 = m22;
                m33 = m23;
            } else {
                u64 v29 = At<u64>(self, 0x8);
                u64 m28;
                if (t7 != 0) {
                    u64 v30 = self->mUnk10;
                    u64 m24;
                    u64 l4 = (u64)t7;
                    u64 l5 = v29;
                    for (;;) {
                        u64 t17 = (u64)(v30 - l5);
                        u64 t18 = (u64)((l4 < t17) ? l4 : t17);
                        if (t18 == 0) {
                            u64 v31 = self->mUnk00;
                            u64 v32 = At<u64>((void*)v31, 0x20);
                            At<u64>(loc0, 0x0) = l5;
                            At<u64>(loc0, 0x8) = (u64)t7;
                            u64 r5 = ((u64 (*)(void*, u64))v32)(self, l4);
                            u64 v33 = At<u64>(loc0, 0x0);
                            u64 v34 = At<u64>(loc0, 0x8);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                At<u64>(self, 0x8) = v33;
                                u64 v35 = At<u64>(self, 0x30);
                                u64 t19 = (u64)(v35 + v34);
                                At<u64>(self, 0x30) = t19;
                                m24 = r5;
                                break;
                            } else {
                                m24 = r5;
                                break;
                            }
                        } else {
                            u64 t20 = (u64)(t18 + l5);
                            u64 t21 = (u64)(l4 - t18);
                            if ((u8*)l4 == (u8*)t18) {
                                At<u64>(self, 0x8) = t20;
                                u64 v36 = At<u64>(self, 0x30);
                                u64 t22 = (u64)(v36 + (u64)t7);
                                At<u64>(self, 0x30) = t22;
                                m24 = m10;
                                break;
                            } else {
                                u64 nl4 = t21;
                                u64 nl5 = t20;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m28 = m24;
                } else {
                    At<u64>(self, 0x8) = v29;
                    u64 v37 = At<u64>(self, 0x30);
                    u64 t23 = (u64)(v37 + (u64)t7);
                    At<u64>(self, 0x30) = t23;
                    m28 = m10;
                }
                m31 = m28;
                m32 = l1;
                m33 = l2;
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
