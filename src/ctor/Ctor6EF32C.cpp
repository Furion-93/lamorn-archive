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

Pair2 Fn_71006EF544(void*, f32, f32, f32, f32) __asm__("Fn_71006EF544");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj6EF32C {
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

Pair2 Fn_71006EF32C(Obj6EF32C* self) __asm__("Fn_71006EF32C");

// 0x71006EF32C
Pair2 Fn_71006EF32C(Obj6EF32C* self) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc14, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc14, 0x0);  // cold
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m109;
    u64 m108;
    if (t2 == 0) {
        m109 = 0x1;
        m108 = 0x0;
    } else {
        u64 m91;
        u64 m90;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc18 + 0x0), 0x4, 0x0);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u32 v8 = At<u32>(loc18, 0x0);  // cold
                m24 = v8;  // cold
                m18 = r1.f0;  // cold
                m19 = r1.f1;  // cold
                m20 = r1.f2;  // cold
                m21 = r1.f3;  // cold
                m22 = xj1_0;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            f32 m27;
            f32 m28;
            f32 m29;
            f32 m30;
            u64 m31;
            if (v14 == 0) {
                At<u32>(loc0, 0x8) = m26;  // cold
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x2, 0x0);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u32 v15 = At<u32>(loc0, 0x8);  // cold
                u32 v16 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m36 = v17;  // cold
                m33 = v16;  // cold
                m35 = v15;  // cold
                m27 = r2.f0;  // cold
                m28 = r2.f1;  // cold
                m29 = r2.f2;  // cold
                m30 = r2.f3;  // cold
                m31 = xj2_0;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m33 = v20;
                m35 = m26;
                m27 = m18;
                m28 = m19;
                m29 = m20;
                m30 = m21;
                m31 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m33;
            }
            u64 m74;
            u64 m78;
            u64 m79;
            if (m35 == 0x8E60FB16u) {
                Pair2 p3 = Fn_71006EF544(self, m27, m28, m29, m30);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m38;
                u64 m39;
                if (y3 == 0) {
                    m38 = l1;
                    m39 = l2;
                } else {
                    u64 t7 = (u64)(l1 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l2 > r3) ? l2 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m38 = t12;
                    m39 = t10;
                }
                m74 = r3;
                m78 = m38;
                m79 = m39;
            } else {
                u64 v22 = At<u64>(self, 0x8);
                u64 m59;
                u64 m58;
                u64 m54;
                u64 m64;
                if (!(m37 != 0)) {
                    m59 = v22;
                    m58 = (u64)m37;
                    m54 = m31;
                    goto tail0;
                }
                {
                    u64 v23 = self->mUnk10;
                    u64 m46;
                    u64 l4 = (u64)m37;
                    u64 l5 = v22;
                    for (;;) {
                        u64 t13 = (u64)(v23 - l5);
                        u64 t14 = (u64)((l4 < t13) ? l4 : t13);
                        if (t14 == 0) {
                            u64 v24 = self->mUnk00;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x20);  // cold
                            At<u64>(loc0, 0x0) = l5;  // cold
                            At<u64>(loc0, 0x8) = (u64)m37;  // cold
                            u64 r4 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                            u64 v26 = At<u64>(loc0, 0x0);  // cold
                            u64 v27 = At<u64>(loc0, 0x8);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                m59 = v26;  // cold
                                m58 = v27;  // cold
                                m54 = r4;  // cold
                                goto tail0;  // cold
                            } else {
                                m46 = r4;  // cold
                                break;
                            }
                        } else {
                            u64 t15 = (u64)(t14 + l5);
                            u64 t16 = (u64)(l4 - t14);
                            if ((u8*)l4 == (u8*)t14) {
                                m59 = t15;
                                m58 = (u64)m37;
                                m54 = m31;
                                goto tail0;
                            } else {
                                u64 nl4 = t16;
                                u64 nl5 = t15;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m64 = m46;
                    goto tail1;
                }
                tail0:;
                {
                    At<u64>(self, 0x8) = m59;
                    u64 v28 = At<u64>(self, 0x30);
                    u64 t17 = (u64)(v28 + m58);
                    At<u64>(self, 0x30) = t17;
                    m64 = m54;
                }
                tail1:;
                m74 = m64;
                m78 = l1;
                m79 = l2;
            }
            u32 t18 = (u32)((u32)l3 + 0x1u);
            if (t18 != t2) {
                u64 nl0 = m74;
                u64 nl1 = m78;
                u64 nl2 = m79;
                u64 nl3 = (u64)t18;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m91 = m79;
                m90 = m78;
                break;
            }
        }
        m109 = m91;
        m108 = m90;
    }
    return Pair2{m109, m108};
}

