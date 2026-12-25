// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710070F310(void*, void*, f32, f32, f32, f32) __asm__("Fn_710070F310");
Pair2 Fn_71011CE04C(void*, u64) __asm__("Fn_71011CE04C");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj70F004 {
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

Pair2 Fn_710070F004(Obj70F004* self) __asm__("Fn_710070F004");

// 0x710070F004
Pair2 Fn_710070F004(Obj70F004* self) {
    alignas(4) u8 loc4C[0x24];
    alignas(16) u8 loc0[0x30];
    At<u16>(loc4C, 0x0) = 0x0;
    At<u64>(loc0, 0x20) = 0x1;
    At<u64>(loc0, 0x28) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc4C + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc4C, 0x0);
        m16 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m137;
    u64 m138;
    if (t2 == 0) {
        m137 = 0x1;
        m138 = 0x0;
    } else {
        u64 m121;
        u64 m122;
        u64 l0 = 0x1;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4C, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            u64 m23;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                At<u64>(loc0, 0x10) = l0;
                At<u64>(loc0, 0x18) = l1;
                Floats4f r1 = Fn_CInputStream_Read(self, (loc4C + 0x0), 0x4, 0x0);
                u64 v8 = At<u64>(loc0, 0x10);
                u64 v9 = At<u64>(loc0, 0x18);
                u32 v10 = At<u32>(loc4C, 0x0);
                m24 = v10;
                m22 = v8;
                m23 = v9;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x4;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x4;
                m24 = v13;
                m22 = l0;
                m23 = l1;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v15 = self->mUnk38;
            u32 m26;
            if (v15 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v16 = (u32)self->mUnk29;
            At<u16>(loc4C, 0x0) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            u64 m31;
            u64 m32;
            f32 m27;
            f32 m28;
            f32 m29;
            f32 m30;
            if (v16 == 0) {
                At<u64>(loc0, 0x10) = m22;
                At<u64>(loc0, 0x18) = m23;
                At<u32>(loc0, 0x8) = m26;
                Floats4f r2 = Fn_CInputStream_Read(self, (loc4C + 0x0), 0x2, 0x0);
                u32 v17 = At<u32>(loc0, 0x8);
                u64 v18 = At<u64>(loc0, 0x10);
                u64 v19 = At<u64>(loc0, 0x18);
                u32 v20 = (u32)At<u16>(loc4C, 0x0);
                u32 v21 = self->mUnk38;
                m36 = v21;
                m33 = v20;
                m35 = v17;
                m31 = v18;
                m32 = v19;
                m27 = r2.f0;
                m28 = r2.f1;
                m29 = r2.f2;
                m30 = r2.f3;
            } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v22) + v23;
                u32 v24 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v23 + 0x2;
                u64 v25 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v25 + 0x2;
                m36 = v15;
                m33 = v24;
                m35 = m26;
                m31 = m22;
                m32 = m23;
                m27 = m18;
                m28 = m19;
                m29 = m20;
                m30 = m21;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m33;
            }
            u64 m100;
            u64 m101;
            u64 m110;
            u64 m111;
            if (m35 == 0x3DB107D6u) {
                u32 v26 = (u32)self->mUnk29;
                At<u32>(loc4C, 0x0) = 0x0;
                u32 m47;
                u32 m46;
                u64 m42;
                u64 m43;
                if (v26 == 0) {
                    At<u64>(loc0, 0x10) = m31;
                    At<u64>(loc0, 0x18) = m32;
                    Fn_CInputStream_Read(self, (loc4C + 0x0), 0x4, 0x0);
                    u64 v27 = At<u64>(loc0, 0x10);
                    u64 v28 = At<u64>(loc0, 0x18);
                    u32 v29 = At<u32>(loc4C, 0x0);
                    u32 v30 = self->mUnk38;
                    m47 = v30;
                    m46 = v29;
                    m42 = v27;
                    m43 = v28;
                } else {
                    u64 v31 = self->mUnk20;
                    u64 v32 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v31) + v32;
                    u32 v33 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                    u64 v34 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                    m47 = m36;
                    m46 = v33;
                    m42 = m31;
                    m43 = m32;
                }
                u32 m48;
                if (m47 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m46);
                    m48 = t8;
                } else {
                    m48 = m46;
                }
                u64 m59;
                u64 m60;
                if (m48 != 0) {
                    At<u32>(loc0, 0x8) = m48;
                    u64 t9 = (u64)((m42 > 0x4ull) ? m42 : 0x4ull);
                    u64 t10 = (u64)((u64)((u64)m43 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                    u64 t11 = (u64)(t10 + (u64)(u64)(u32)m48 * (u64)(u64)(u32)0x18u);
                    At<u64>(loc0, 0x20) = t9;
                    At<u64>(loc0, 0x28) = t11;
                    u64 m49;
                    u64 m50;
                    u64 l3 = t9;
                    u64 l4 = t11;
                    for (;;) {
                        At<u64>(loc0, 0x10) = l3;
                        At<u64>(loc0, 0x18) = l4;
                        Pair2 p4 = Fn_71011CE04C(self, l4);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v35 = At<u64>(loc0, 0x10);
                        u64 v36 = At<u64>(loc0, 0x18);
                        u64 t12 = (u64)(r4 + v36);
                        u64 t13 = (u64)((v35 > r4) ? v35 : r4);
                        u64 t14 = (u64)(t12 - 0x1ull);
                        u64 t15 = (u64)(-r4);
                        u64 t16 = (u64)(t14 & t15);
                        u64 t17 = (u64)((y4 == 0x0ull) ? v35 : t13);
                        u64 t18 = (u64)(t16 + y4);
                        u64 t19 = (u64)((y4 == 0x0ull) ? v36 : t18);
                        u32 v37 = At<u32>(loc0, 0x8);
                        u32 t20 = (u32)(v37 - 0x1u);
                        At<u32>(loc0, 0x8) = t20;
                        if (v37 != 0x1u) {
                            u64 nl3 = t17;
                            u64 nl4 = t19;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m49 = t17;
                            m50 = t19;
                            break;
                        }
                    }
                    m59 = m49;
                    m60 = m50;
                } else {
                    m59 = m42;
                    m60 = m43;
                }
                m100 = m59;
                m101 = m60;
                goto tail0;
            }
            {
                if (m35 == 0x1E93E19Du) {
                    Pair2 p5 = Fn_710070F310((loc0 + 0x20), self, m27, m28, m29, m30);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m100 = r5;
                    m101 = y5;
                    goto tail0;
                }
                u64 v38 = At<u64>(self, 0x8);
                u64 m81;
                u64 m84;
                u64 m78;
                u64 m89;
                u64 m79;
                u64 m90;
                if (!(m37 != 0)) {
                    m81 = v38;
                    m84 = (u64)m37;
                    m78 = m31;
                    m79 = m32;
                    goto tail1;
                }
                {
                    u64 v39 = self->mUnk10;
                    u64 m69;
                    u64 m70;
                    u64 l5 = v38;
                    u64 l6 = (u64)m37;
                    for (;;) {
                        u64 t21 = (u64)(v39 - l5);
                        u64 t22 = (u64)((l6 < t21) ? l6 : t21);
                        if (t22 == 0) {
                            u64 v40 = self->mUnk00;
                            At<u64>(loc0, 0x10) = m31;
                            At<u64>(loc0, 0x18) = m32;
                            u64 v41 = At<u64>((void*)v40, 0x20);
                            At<u64>(loc0, 0x0) = l5;
                            At<u64>(loc0, 0x8) = (u64)m37;
                            bool r6 = ((bool (*)(void*, u64))v41)(self, l6);
                            u64 v42 = At<u64>(loc0, 0x0);
                            u64 v43 = At<u64>(loc0, 0x8);
                            u64 v44 = At<u64>(loc0, 0x10);
                            u64 v45 = At<u64>(loc0, 0x18);
                            if (r6) {
                                m81 = v42;
                                m84 = v43;
                                m78 = v44;
                                m79 = v45;
                                goto tail1;
                            } else {
                                m69 = v44;
                                m70 = v45;
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(t22 + l5);
                            u64 t24 = (u64)(l6 - t22);
                            if (l6 == t22) {
                                m81 = t23;
                                m84 = (u64)m37;
                                m78 = m31;
                                m79 = m32;
                                goto tail1;
                            } else {
                                u64 nl5 = t23;
                                u64 nl6 = t24;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    }
                    m89 = m69;
                    m90 = m70;
                    goto tail2;
                }
                tail1:;
                {
                    u64 v46 = At<u64>(self, 0x30);
                    At<u64>(self, 0x8) = m81;
                    u64 t25 = (u64)(v46 + m84);
                    At<u64>(self, 0x30) = t25;
                    m89 = m78;
                    m90 = m79;
                }
                tail2:;
                m110 = m89;
                m111 = m90;
                goto tail3;
            }
            tail0:;
            {
                At<u64>(loc0, 0x20) = m100;
                At<u64>(loc0, 0x28) = m101;
                m110 = m100;
                m111 = m101;
            }
            tail3:;
            u32 t26 = (u32)((u32)l2 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m110;
                u64 nl1 = m111;
                u64 nl2 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m121 = m110;
                m122 = m111;
                break;
            }
        }
        m137 = m121;
        m138 = m122;
    }
    return Pair2{m137, m138};
}

