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

Pair2 Fn_71001543E0(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_710041DBE0(void*, u64, u32, f32, f32, f32, f32) __asm__("Fn_710041DBE0");
u64 Fn_71007AD3D0(void*, void*, u32, f32, f32, f32, f32) __asm__("Fn_71007AD3D0");
u64 Fn_7100832AD0(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100832AD0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7AD044 {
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

Pair2 Fn_71007AD044(Obj7AD044* self) __asm__("Fn_71007AD044");

// 0x71007AD044
Pair2 Fn_71007AD044(Obj7AD044* self) {
    alignas(8) u8 loc8[0x18];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x14);  // cold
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
    if (!(t2 == 0)) {
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m23;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc8 + 0x14), 0x4, 0x0);  // warm 1
                u64 xj1_0 = JUNK_X(0);  // warm 1
                u64 xj1_1 = JUNK_X(1);  // warm 1
                u32 v8 = At<u32>(loc8, 0x14);  // warm 1
                m24 = v8;  // warm 1
                m18 = r1.f0;  // warm 1
                m19 = r1.f1;  // warm 1
                m20 = r1.f2;  // warm 1
                m21 = r1.f3;  // warm 1
                m23 = xj1_1;  // warm 1
                m22 = xj1_0;  // warm 1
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
                m23 = JUNK_X(1);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m36;
            u32 m35;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m33;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(self, (loc8 + 0x14), 0x2, 0x0);  // warm 1
                u64 xj2_0 = JUNK_X(0);  // warm 1
                u64 xj2_1 = JUNK_X(1);  // warm 1
                u32 v15 = (u32)At<u16>(loc8, 0x14);  // warm 1
                u32 v16 = self->mUnk38;  // warm 1
                m36 = v16;  // warm 1
                m35 = v15;  // warm 1
                m28 = r2.f0;  // warm 1
                m29 = r2.f1;  // warm 1
                m30 = r2.f2;  // warm 1
                m31 = r2.f3;  // warm 1
                m33 = xj2_1;  // warm 1
                m32 = xj2_0;  // warm 1
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m33 = m23;
                m32 = m22;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // warm 1
                m38 = t6;  // warm 1
            } else {
                m38 = m35;
            }
            u64 m46;
            u64 m45;
            u64 m63;
            u32 m85;
            u32 m82;
            u32 m93;
            u64 m84;
            u64 m95;
            f32 m77;
            f32 m88;
            f32 m78;
            f32 m89;
            f32 m79;
            f32 m90;
            f32 m80;
            f32 m91;
            u64 m106;
            u64 m104;
            u64 m103;
            u64 m105;
            u64 m115;
            u64 m125;
            u64 m126;
            u64 m59;
            u64 m102;
            u64 m81;
            u64 m92;
            u64 m111;
            u64 m121;
            u64 m131;
            u64 m43;
            if ((s32)m27 <= (s32)0x2CA84935u) {
                if (!((s32)m27 <= (s32)0xFF8EDC2Du)) {
                    if (m27 == 0xFF8EDC2Eu) {
                        goto tail3;
                    } else {
                        if (m27 != 0xE5CBDA8u) {
                            goto tail1;
                        } else {
                            Pair2 p4 = Fn_710041DBE0(self, m33, (u64)m38, m28, m29, m30, m31);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m46 = y4;
                            m45 = r4;
                            goto tail0;
                        }
                    }
                }
                if (m27 == 0xCBB86AD7u) {
                    goto tail3;
                }
                if (!(m27 == 0xFD53399Eu)) {
                    goto tail1;
                }
                u64 r3 = Fn_7100832AD0((loc8 + 0x0), self, (u64)m38, m28, m29, m30, m31);
                m43 = r3;
            } else {
                if (!((s32)m27 > (s32)0x5E173FA0u)) {
                    if (m27 == 0x2CA84936u) {
                        goto tail3;
                    } else {
                        if (m27 != 0x3BB3AF48u) {
                            goto tail1;
                        } else {
                            Pair2 p6 = Fn_MeasureValueDescs(self, m33, (u64)m38);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m46 = y6;
                            m45 = r6;
                            goto tail0;
                        }
                    }
                }
                if (m27 == 0x5E173FA1u) {
                    goto tail3;
                }
                if (m27 != 0x774153FEu) {
                    goto tail1;
                }
                u64 r5 = Fn_71007AD3D0((loc8 + 0x0), self, (u64)m38, m28, m29, m30, m31);
                m43 = r5;
            }
            m131 = m43;
            goto tail13;
            tail0:;
            {
                u64 v21 = At<u64>(loc8, 0x0);
                if (m46 != 0) {
                    u64 v22 = At<u64>(loc8, 0x8);  // warm 1
                    u64 t7 = (u64)(-m45);  // warm 1
                    u64 t8 = (u64)((v21 > m45) ? v21 : m45);  // warm 1
                    u64 t9 = (u64)(m45 + v22);  // warm 1
                    u64 t10 = (u64)(t9 - 0x1ull);  // warm 1
                    m106 = t10;  // warm 1
                    m104 = t7;  // warm 1
                    m103 = m46;  // warm 1
                    m105 = t8;  // warm 1
                    m102 = m45;  // warm 1
                    goto tail6;  // warm 1
                } else {
                    m115 = v21;
                    m111 = m45;
                    goto tail7;
                }
            }
            tail1:;
            {
                u64 v23 = At<u64>(self, 0x8);
                if (!(m38 != 0)) {
                    m63 = v23;
                    m59 = m32;
                    goto tail2;
                }
                u64 v24 = self->mUnk10;
                u64 m53;
                u64 l2 = (u64)m38;
                u64 l3 = v23;
                for (;;) {
                    u64 t11 = (u64)(v24 - l3);
                    u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                    if (t12 == 0) {
                        u64 v25 = self->mUnk00;  // warm 1
                        u64 v26 = At<u64>((void*)v25, 0x20);  // warm 1
                        u64 r7 = ((u64 (*)(void*, u64, u32))v26)(self, l2, (u64)m38);  // warm 1
                        if ((((u32)r7 >> 0) & 1) != 0) {  // warm 1
                            m63 = l3;  // warm 1
                            m59 = r7;  // warm 1
                            goto tail2;  // warm 1
                        } else {
                            m53 = r7;  // warm 1
                            break;
                        }
                    } else {
                        u64 t13 = (u64)(t12 + l3);
                        u64 t14 = (u64)(l2 - t12);
                        if (l2 == t12) {
                            m63 = t13;
                            m59 = m32;
                            goto tail2;
                        } else {
                            u64 nl2 = t14;
                            u64 nl3 = t13;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                }
                m131 = m53;
                goto tail13;
            }
            tail2:;
            {
                u64 v27 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m63;
                u64 t15 = (u64)(v27 + (u64)m38);
                At<u64>(self, 0x30) = t15;
                m131 = m59;
                goto tail13;
            }
            tail3:;
            {
                u32 v28 = (u32)self->mUnk29;
                At<u32>(loc8, 0x14) = 0x0;
                u32 m75;
                u32 m72;
                u64 m74;
                f32 m67;
                f32 m68;
                f32 m69;
                f32 m70;
                u64 m71;
                if (v28 == 0) {
                    Floats4f r8 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc8 + 0x14), 0x4, 0x0);  // warm 1
                    u64 xj8_0 = JUNK_X(0);  // warm 1
                    u32 v29 = At<u32>(loc8, 0x14);  // warm 1
                    u32 v30 = self->mUnk38;  // warm 1
                    m75 = v30;  // warm 1
                    m72 = v29;  // warm 1
                    m74 = JUNK_X(2);  // warm 1
                    m67 = r8.f0;  // warm 1
                    m68 = r8.f1;  // warm 1
                    m69 = r8.f2;  // warm 1
                    m70 = r8.f3;  // warm 1
                    m71 = xj8_0;  // warm 1
                } else {
                    u64 v31 = self->mUnk20;
                    u64 v32 = At<u64>(self, 0x8);
                    u64 t16 = (u64)((u8*)v31) + v32;
                    u32 v33 = At<u32>((void*)t16, 0x0);
                    At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                    u64 v34 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                    m75 = m36;
                    m72 = v33;
                    m74 = (u64)m38;
                    m67 = m28;
                    m68 = m29;
                    m69 = m30;
                    m70 = m31;
                    m71 = m32;
                }
                m85 = m75;
                m82 = m72;
                m84 = m74;
                m77 = m67;
                m78 = m68;
                m79 = m69;
                m80 = m70;
                m81 = m71;
                goto tail4;
            }
            tail4:;
            {
                u32 m87;
                if (m85 == 0) {
                    u32 t17 = (u32)((u32)(m82) >> 24 | ((u32)(m82) >> 8 & 0xFF00) | ((u32)(m82) << 8 & 0xFF0000) | (u32)(m82) << 24);  // cold
                    m87 = t17;  // cold
                } else {
                    m87 = m82;
                }
                m93 = m87;
                m95 = m84;
                m88 = m77;
                m89 = m78;
                m90 = m79;
                m91 = m80;
                m92 = m81;
                goto tail5;
            }
            tail5:;
            {
                if (m93 == 0) {
                    u64 v35 = At<u64>(loc8, 0x0);
                    m115 = v35;
                    m111 = m92;
                    goto tail7;
                }
                Pair2 p9 = Fn_71001543E0(self, (u64)m93, m95, m88, m89, m90, m91);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u64 v36 = At<u64>(loc8, 0x0);
                u64 v37 = At<u64>(loc8, 0x8);
                if (y9 != 0) {
                    u64 t18 = (u64)((r9 > 0x1ull) ? r9 : 0x0ull + 1);  // warm 1
                    u64 t19 = (u64)(t18 + v37);  // warm 1
                    u64 t20 = (u64)((v36 > t18) ? v36 : t18);  // warm 1
                    u64 t21 = (u64)(t19 - 0x1ull);  // warm 1
                    u64 t22 = (u64)(-t18);  // warm 1
                    m106 = t21;  // warm 1
                    m104 = t22;  // warm 1
                    m103 = y9;  // warm 1
                    m105 = t20;  // warm 1
                    m102 = r9;  // warm 1
                    goto tail6;  // warm 1
                }
                m125 = v36;
                m126 = v37;
                m121 = r9;
                goto tail8;
            }
            tail6:;
            {
                u64 t23 = (u64)(m106 & m104);
                u64 t24 = (u64)(t23 + m103);
                m125 = m105;
                m126 = t24;
                m121 = m102;
                goto tail8;
            }
            tail7:;
            {
                u64 v38 = At<u64>(loc8, 0x8);
                m125 = m115;
                m126 = v38;
                m121 = m111;
                goto tail8;
            }
            tail8:;
            {
                At<u64>(loc8, 0x0) = m125;
                At<u64>(loc8, 0x8) = m126;
                m131 = m121;
                goto tail13;
            }
            tail13:;
            u32 t25 = (u32)((u32)l1 + 0x1u);
            if (t25 != t2) {
                u64 nl0 = m131;
                u64 nl1 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v39 = At<u64>(loc8, 0x0);
    u64 v40 = At<u64>(loc8, 0x8);
    return Pair2{v39, v40};
}
