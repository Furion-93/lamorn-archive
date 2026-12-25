// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004260CC(void*, u64, u64) __asm__("Fn_71004260CC");
Pair2 Fn_71004264F0(void*, void*, u64) __asm__("Fn_71004264F0");
Pair2 Fn_710066EF68(void*, u64, u64) __asm__("Fn_710066EF68");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj66ECD0 {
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

Pair2 Init66ECD0(Obj66ECD0* self);

// 0x710066ECD0
Pair2 Init66ECD0(Obj66ECD0* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(8) u8 loc18[0x14];
    alignas(8) u8 loc8[0x10];
    At<u16>(loc2C, 0x0) = 0x0;
    At<u64>(loc18, 0x0) = 0x1;
    At<u64>(loc18, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc2C, 0x0);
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
    u64 m31;
    u64 m32;
    if (t2 == 0) {
        m31 = 0x8;
        m32 = 0xB0;
    } else {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc2C, 0x0);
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
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc8, 0x8);
                u32 v16 = (u32)At<u16>(loc2C, 0x0);
                u32 v17 = self->mUnk38;
                m13 = v17;
                m11 = v16;
                m12 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m13 = v13;
                m11 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m14 = t6;
            } else {
                m14 = m11;
            }
            u64 m28;
            if (m12 == 0x9CCCB031u) {
                Pair2 p3 = Fn_710066EF68(self, 0x0, (u64)m14);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v22 = At<u64>(loc18, 0x0);
                u64 m15;
                u64 m16;
                if (y3 != 0) {
                    u64 v23 = At<u64>(loc18, 0x8);
                    u64 t7 = (u64)(-r3);
                    u64 t8 = (u64)((v22 > r3) ? v22 : r3);
                    u64 t9 = (u64)(r3 + v23);
                    u64 t10 = (u64)(t9 - 0x1ull);
                    u64 t11 = (u64)(t10 & t7);
                    u64 t12 = (u64)(t11 + y3);
                    m15 = t8;
                    m16 = t12;
                } else {
                    u64 v24 = At<u64>(loc18, 0x8);
                    m15 = v22;
                    m16 = v24;
                }
                At<u64>(loc18, 0x0) = m15;
                At<u64>(loc18, 0x8) = m16;
                m28 = r3;
            } else {
                u64 m27;
                if (m12 == 0xC855B207u) {
                    Pair2 p4 = Fn_71004260CC(self, 0x0, (u64)m14);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 v25 = At<u64>(loc18, 0x0);
                    u64 m17;
                    u64 m18;
                    if (y4 != 0) {
                        u64 v26 = At<u64>(loc18, 0x8);
                        u64 t13 = (u64)(-r4);
                        u64 t14 = (u64)((v25 > r4) ? v25 : r4);
                        u64 t15 = (u64)(r4 + v26);
                        u64 t16 = (u64)(t15 - 0x1ull);
                        u64 t17 = (u64)(t16 & t13);
                        u64 t18 = (u64)(t17 + y4);
                        m17 = t14;
                        m18 = t18;
                    } else {
                        u64 v27 = At<u64>(loc18, 0x8);
                        m17 = v25;
                        m18 = v27;
                    }
                    At<u64>(loc18, 0x0) = m17;
                    At<u64>(loc18, 0x8) = m18;
                    m27 = r4;
                } else {
                    u64 m26;
                    if (m12 == 0x38B5ED9Fu) {
                        Pair2 p5 = Fn_71004264F0((loc18 + 0x0), self, (u64)m14);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        At<u64>(loc18, 0x0) = r5;
                        At<u64>(loc18, 0x8) = y5;
                        m26 = r5;
                    } else {
                        u64 v28 = At<u64>(self, 0x8);
                        u64 m23;
                        if (m14 != 0) {
                            u64 v29 = self->mUnk10;
                            u64 m19;
                            u64 l2 = (u64)m14;
                            u64 l3 = v28;
                            for (;;) {
                                u64 t19 = (u64)(v29 - l3);
                                u64 t20 = (u64)((l2 < t19) ? l2 : t19);
                                if (t20 == 0) {
                                    u64 v30 = self->mUnk00;
                                    u64 v31 = At<u64>((void*)v30, 0x20);
                                    At<u64>(loc8, 0x0) = l3;
                                    At<u64>(loc8, 0x8) = (u64)m14;
                                    u64 r6 = ((u64 (*)(void*, u64, u64))v31)(self, l2, (u64)m14);
                                    u64 v32 = At<u64>(loc8, 0x0);
                                    u64 v33 = At<u64>(loc8, 0x8);
                                    if ((((u32)r6 >> 0) & 1) != 0) {
                                        At<u64>(self, 0x8) = v32;
                                        u64 v34 = At<u64>(self, 0x30);
                                        u64 t21 = (u64)(v34 + v33);
                                        At<u64>(self, 0x30) = t21;
                                        m19 = r6;
                                        break;
                                    } else {
                                        m19 = r6;
                                        break;
                                    }
                                } else {
                                    u64 t22 = (u64)(t20 + l3);
                                    u64 t23 = (u64)(l2 - t20);
                                    if ((u8*)l2 == (u8*)t20) {
                                        At<u64>(self, 0x8) = t22;
                                        u64 v35 = At<u64>(self, 0x30);
                                        u64 t24 = (u64)(v35 + (u64)m14);
                                        At<u64>(self, 0x30) = t24;
                                        m19 = m10;
                                        break;
                                    } else {
                                        u64 nl2 = t23;
                                        u64 nl3 = t22;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                            m23 = m19;
                        } else {
                            At<u64>(self, 0x8) = v28;
                            u64 v36 = At<u64>(self, 0x30);
                            u64 t25 = (u64)(v36 + (u64)m14);
                            At<u64>(self, 0x30) = t25;
                            m23 = m10;
                        }
                        m26 = m23;
                    }
                    m27 = m26;
                }
                m28 = m27;
            }
            u32 t26 = (u32)((u32)l1 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m28;
                u64 nl1 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v37 = At<u64>(loc18, 0x0);
        u64 v38 = At<u64>(loc18, 0x8);
        u64 t27 = (u64)((v37 > 0x8ull) ? v37 : 0x8ull);
        u64 t28 = (u64)(-v37);
        u64 t29 = (u64)((u64)(u64)((u8*)v37 + 0xAF) & t28);
        u64 t30 = (u64)((v38 == 0x0ull) ? 0x8ull : t27);
        u64 t31 = (u64)(t29 + v38);
        u64 t32 = (u64)((v38 == 0x0ull) ? 0xB0ull : t31);
        m31 = t30;
        m32 = t32;
    }
    return Pair2{m31, m32};
}
