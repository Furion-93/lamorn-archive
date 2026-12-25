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

Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj4ECA88 {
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

Pair2 Fn_71004ECA88(Obj4ECA88* self) __asm__("Fn_71004ECA88");

// 0x71004ECA88
Pair2 Fn_71004ECA88(Obj4ECA88* self) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc2C, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc2C, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m131;
    u64 m132;
    if (t2 != 0) {
        u64 m113;
        u64 m114;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m26;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(loc2C, 0x0);
                m26 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m22 = xj1_0;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m27 = t4;
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m34;
            u32 m36;
            u32 m37;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                At<u32>(loc0, 0x8) = m27;
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = At<u32>(loc0, 0x8);
                u32 v16 = (u32)At<u16>(loc2C, 0x0);
                u32 v17 = self->mUnk38;
                m34 = v16;
                m36 = v17;
                m37 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m32 = xj2_0;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m34 = v20;
                m36 = v13;
                m37 = m27;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m34 : t6);
            u64 m97;
            u64 m101;
            u64 m102;
            if (m37 == 0x4711B306u) {
                goto tail0;
            }
            {
                if (m37 == 0xACEE33A3u) {
                    goto tail0;
                }
                u64 v22 = At<u64>(self, 0x8);
                u64 m54;
                u64 m52;
                u64 m50;
                u64 m60;
                if (!(t7 != 0)) {
                    m54 = v22;
                    m52 = (u64)t7;
                    m50 = m32;
                    goto tail1;
                }
                {
                    u64 v23 = self->mUnk10;
                    u64 m42;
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
                                m54 = v26;
                                m52 = v27;
                                m50 = r3;
                                goto tail1;
                            } else {
                                m42 = r3;
                                break;
                            }
                        } else {
                            u64 t10 = (u64)(t9 + l5);
                            u64 t11 = (u64)(l4 - t9);
                            if ((u8*)l4 == (u8*)t9) {
                                m54 = t10;
                                m52 = (u64)t7;
                                m50 = m32;
                                goto tail1;
                            } else {
                                u64 nl4 = t11;
                                u64 nl5 = t10;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m60 = m42;
                    goto tail2;
                }
                tail1:;
                {
                    At<u64>(self, 0x8) = m54;
                    u64 v28 = At<u64>(self, 0x30);
                    u64 t12 = (u64)(v28 + m52);
                    At<u64>(self, 0x30) = t12;
                    m60 = m50;
                }
                tail2:;
                m97 = m60;
                m101 = l1;
                m102 = l2;
                goto tail3;
            }
            tail0:;
            {
                u32 v29 = (u32)self->mUnk29;
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m74;
                u32 m71;
                f32 m66;
                f32 m67;
                f32 m68;
                f32 m69;
                u64 m70;
                if (v29 == 0) {
                    Floats4f r4 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x4, 0x0);
                    u64 xj4_0 = JUNK_X(0);
                    u32 v30 = At<u32>(loc2C, 0x0);
                    u32 v31 = self->mUnk38;
                    m74 = v31;
                    m71 = v30;
                    m66 = r4.f0;
                    m67 = r4.f1;
                    m68 = r4.f2;
                    m69 = r4.f3;
                    m70 = xj4_0;
                } else {
                    u64 v32 = self->mUnk20;
                    u64 v33 = At<u64>(self, 0x8);
                    u64 t13 = (u64)((u8*)v32) + v33;
                    u32 v34 = At<u32>((void*)t13, 0x0);
                    At<void*>(self, 0x8) = (u8*)v33 + 0x4;
                    u64 v35 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v35 + 0x4;
                    m74 = m36;
                    m71 = v34;
                    m66 = m28;
                    m67 = m29;
                    m68 = m30;
                    m69 = m31;
                    m70 = m32;
                }
                u32 m76;
                if (m74 == 0) {
                    u32 t14 = (u32)__builtin_bswap32(m71);
                    m76 = t14;
                } else {
                    m76 = m71;
                }
                u64 m85;
                u64 m89;
                u64 m90;
                if (m76 == 0) {
                    m85 = m70;
                    m89 = l1;
                    m90 = l2;
                } else {
                    Pair2 p5 = Fn_71001543E0(self, (u64)m76, m66, m67, m68, m69);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m77;
                    u64 m78;
                    if (y5 == 0) {
                        m77 = l1;
                        m78 = l2;
                    } else {
                        u64 t15 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                        u64 t16 = (u64)(l2 + t15);
                        u64 t17 = (u64)((l1 > t15) ? l1 : t15);
                        u64 t18 = (u64)(t16 - 0x1ull);
                        u64 t19 = (u64)(-t15);
                        u64 t20 = (u64)(t18 & t19);
                        u64 t21 = (u64)(t20 + y5);
                        m77 = t17;
                        m78 = t21;
                    }
                    m85 = r5;
                    m89 = m77;
                    m90 = m78;
                }
                m97 = m85;
                m101 = m89;
                m102 = m90;
            }
            tail3:;
            u32 t22 = (u32)((u32)l3 + 0x1u);
            if (t22 == t2) {
                m113 = m101;
                m114 = m102;
                break;
            } else {
                u64 nl0 = m97;
                u64 nl1 = m101;
                u64 nl2 = m102;
                u64 nl3 = (u64)t22;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m131 = m113;
        m132 = m114;
    } else {
        m131 = 0x1;
        m132 = 0x0;
    }
    return Pair2{m131, m132};
}

