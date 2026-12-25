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

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u32, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj7B5064 {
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

Pair2 Fn_71007B5064(Obj7B5064* self) __asm__("Fn_71007B5064");

// 0x71007B5064
Pair2 Fn_71007B5064(Obj7B5064* self) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc1C, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc1C, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m174;
    u64 m175;
    if (t2 == 0) {
        m174 = 0x1;
        m175 = 0x0;
    } else {
        u64 m156;
        u64 m157;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m26;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u32 v8 = At<u32>(loc1C, 0x0);  // cold
                m26 = v8;  // cold
                m22 = xj1_0;  // cold
                m18 = r1.f0;  // cold
                m19 = r1.f1;  // cold
                m20 = r1.f2;  // cold
                m21 = r1.f3;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m22 = l0;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m36;
            u32 m34;
            u32 m37;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m27;  // cold
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x2, 0x0);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u32 v15 = At<u32>(loc8, 0x8);  // cold
                u32 v16 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m36 = v17;  // cold
                m34 = v16;  // cold
                m37 = v15;  // cold
                m32 = xj2_0;  // cold
                m28 = r2.f0;  // cold
                m29 = r2.f1;  // cold
                m30 = r2.f2;  // cold
                m31 = r2.f3;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m34 = v20;
                m37 = m27;
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));  // cold
                m38 = t6;  // cold
            } else {
                m38 = m34;
            }
            u64 m140;
            u64 m144;
            u64 m145;
            if (m37 == 0xF7243A80u) {
                goto tail0;
            }
            {
                if (m37 == 0xB5FC2C3u) {
                    goto tail0;
                }
                u64 m101;
                u64 m105;
                u64 m106;
                if (m37 == 0x1796C2Eu) {
                    u32 v22 = (u32)self->mUnk29;
                    At<u32>(loc1C, 0x0) = 0x0;
                    u32 m47;
                    u32 m48;
                    u64 m43;
                    if (v22 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                        u32 v23 = At<u32>(loc1C, 0x0);  // cold
                        u32 v24 = self->mUnk38;  // cold
                        m47 = v24;  // cold
                        m48 = v23;  // cold
                        m43 = r3;  // cold
                    } else {
                        u64 v25 = self->mUnk20;
                        u64 v26 = At<u64>(self, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                        m47 = m36;
                        m48 = v27;
                        m43 = m32;
                    }
                    u32 m49;
                    if (m47 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m48);  // cold
                        m49 = t8;  // cold
                    } else {
                        m49 = m48;
                    }
                    u64 m61;
                    u64 m65;
                    u64 m66;
                    if (m49 == 0) {
                        m61 = m43;
                        m65 = l1;
                        m66 = l2;
                    } else {
                        At<u32>(loc8, 0x8) = m49;
                        u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t10 + ((u64)(u32)m49 << 4));
                        u64 m50;
                        u64 m53;
                        u64 m54;
                        u64 l4 = m43;
                        u64 l5 = t9;
                        u64 l6 = t11;
                        for (;;) {
                            Pair2 p4 = Fn_7100154340(self);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 t12 = (u64)(l6 + r4);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((l5 > r4) ? l5 : r4);
                            u64 t15 = (u64)(t12 - 0x1ull);
                            u64 t16 = (u64)((y4 == 0x0ull) ? l5 : t14);
                            u32 v29 = At<u32>(loc8, 0x8);
                            u64 t17 = (u64)(t15 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);
                            u32 t20 = (u32)(v29 - 0x1u);
                            At<u32>(loc8, 0x8) = t20;
                            if (v29 != 0x1u) {
                                u64 nl4 = r4;
                                u64 nl5 = t16;
                                u64 nl6 = t19;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m50 = r4;
                                m53 = t16;
                                m54 = t19;
                                break;
                            }
                        }
                        m61 = m50;
                        m65 = m53;
                        m66 = m54;
                    }
                    m101 = m61;
                    m105 = m65;
                    m106 = m66;
                } else {
                    u64 v30 = At<u64>(self, 0x8);
                    u64 m86;
                    u64 m85;
                    u64 m81;
                    u64 m91;
                    if (!(m38 != 0)) {
                        m86 = v30;
                        m85 = (u64)m38;
                        m81 = m32;
                        goto tail1;
                    }
                    {
                        u64 v31 = self->mUnk10;
                        u64 m73;
                        u64 l7 = (u64)m38;
                        u64 l8 = v30;
                        for (;;) {
                            u64 t21 = (u64)(v31 - l8);
                            u64 t22 = (u64)((l7 < t21) ? l7 : t21);
                            if (t22 == 0) {
                                u64 v32 = self->mUnk00;  // cold
                                u64 v33 = At<u64>((void*)v32, 0x20);  // cold
                                At<u64>(loc8, 0x0) = l8;  // cold
                                At<u64>(loc8, 0x8) = (u64)m38;  // cold
                                u64 r5 = ((u64 (*)(void*, u64))v33)(self, l7);  // cold
                                u64 v34 = At<u64>(loc8, 0x0);  // cold
                                u64 v35 = At<u64>(loc8, 0x8);  // cold
                                if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                                    m86 = v34;  // cold
                                    m85 = v35;  // cold
                                    m81 = r5;  // cold
                                    goto tail1;  // cold
                                } else {
                                    m73 = r5;  // cold
                                    break;
                                }
                            } else {
                                u64 t23 = (u64)(t22 + l8);
                                u64 t24 = (u64)(l7 - t22);
                                if ((u8*)l7 == (u8*)t22) {
                                    m86 = t23;
                                    m85 = (u64)m38;
                                    m81 = m32;
                                    goto tail1;
                                } else {
                                    u64 nl7 = t24;
                                    u64 nl8 = t23;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                }
                            }
                        }
                        m91 = m73;
                        goto tail2;
                    }
                    tail1:;
                    {
                        At<u64>(self, 0x8) = m86;
                        u64 v36 = At<u64>(self, 0x30);
                        u64 t25 = (u64)(v36 + m85);
                        At<u64>(self, 0x30) = t25;
                        m91 = m81;
                    }
                    tail2:;
                    m101 = m91;
                    m105 = l1;
                    m106 = l2;
                }
                m140 = m101;
                m144 = m105;
                m145 = m106;
                goto tail3;
            }
            tail0:;
            {
                u32 v37 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m117;
                u32 m114;
                f32 m109;
                f32 m110;
                f32 m111;
                f32 m112;
                u64 m113;
                if (v37 == 0) {
                    Floats4f r6 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u64 xj6_0 = JUNK_X(0);  // cold
                    u32 v38 = At<u32>(loc1C, 0x0);  // cold
                    u32 v39 = self->mUnk38;  // cold
                    m117 = v39;  // cold
                    m114 = v38;  // cold
                    m109 = r6.f0;  // cold
                    m110 = r6.f1;  // cold
                    m111 = r6.f2;  // cold
                    m112 = r6.f3;  // cold
                    m113 = xj6_0;  // cold
                } else {
                    u64 v40 = self->mUnk20;
                    u64 v41 = At<u64>(self, 0x8);
                    u64 t26 = (u64)((u8*)v40) + v41;
                    u32 v42 = At<u32>((void*)t26, 0x0);
                    At<void*>(self, 0x8) = (u8*)v41 + 0x4;
                    u64 v43 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v43 + 0x4;
                    m117 = m36;
                    m114 = v42;
                    m109 = m28;
                    m110 = m29;
                    m111 = m30;
                    m112 = m31;
                    m113 = m32;
                }
                u32 m119;
                if (m117 == 0) {
                    u32 t27 = (u32)__builtin_bswap32(m114);  // cold
                    m119 = t27;  // cold
                } else {
                    m119 = m114;
                }
                u64 m128;
                u64 m132;
                u64 m133;
                if (m119 == 0) {
                    m128 = m113;
                    m132 = l1;
                    m133 = l2;
                } else {
                    Pair2 p7 = Fn_71001543E0(self, (u64)m119, m109, m110, m111, m112);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 m120;
                    u64 m121;
                    if (y7 == 0) {
                        m120 = l1;
                        m121 = l2;
                    } else {
                        u64 t28 = (u64)((r7 > 0x1ull) ? r7 : 0x0ull + 1);
                        u64 t29 = (u64)(l2 + t28);
                        u64 t30 = (u64)((l1 > t28) ? l1 : t28);
                        u64 t31 = (u64)(t29 - 0x1ull);
                        u64 t32 = (u64)(-t28);
                        u64 t33 = (u64)(t31 & t32);
                        u64 t34 = (u64)(t33 + y7);
                        m120 = t30;
                        m121 = t34;
                    }
                    m128 = r7;
                    m132 = m120;
                    m133 = m121;
                }
                m140 = m128;
                m144 = m132;
                m145 = m133;
            }
            tail3:;
            u32 t35 = (u32)((u32)l3 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m140;
                u64 nl1 = m144;
                u64 nl2 = m145;
                u64 nl3 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m156 = m144;
                m157 = m145;
                break;
            }
        }
        m174 = m156;
        m175 = m157;
    }
    return Pair2{m174, m175};
}
