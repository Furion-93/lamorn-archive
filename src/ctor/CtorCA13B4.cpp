// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100525F24(void*, u64) __asm__("Fn_7100525F24");
Pair2 Fn_71011D6604(void*, u64) __asm__("Fn_71011D6604");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjCA13B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100CA13B4(ObjCA13B4* self) __asm__("Fn_7100CA13B4");

// 0x7100CA13B4
Pair2 Fn_7100CA13B4(ObjCA13B4* self) {
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x34];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc1C, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc1C, 0x0);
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
    u64 m149;
    u64 m148;
    if (t2 == 0) {
        m149 = 0x1;
        m148 = 0x0;
    } else {
        u64 m131;
        u64 m130;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc1C, 0x0);
                m26 = v8;
                m22 = r1;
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
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m26) >> 24 | ((u32)(m26) >> 8 & 0xFF00) | ((u32)(m26) << 8 & 0xFF0000) | (u32)(m26) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m34;
            u32 m36;
            u32 m37;
            u64 m32;
            if (v14 == 0) {
                At<u32>(loc18, 0x0) = m27;
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc18, 0x0);
                u32 v16 = (u32)At<u16>(loc1C, 0x0);
                u32 v17 = self->mUnk38;
                m34 = v16;
                m36 = v17;
                m37 = v15;
                m32 = r2;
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
                m32 = m22;
            }
            u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m34 : t6);
            u64 m114;
            u64 m118;
            u64 m119;
            if (m37 == 0xD4DB8259u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m46;
                u32 m47;
                u64 m42;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc1C, 0x0);
                    u32 v24 = self->mUnk38;
                    m46 = v24;
                    m47 = v23;
                    m42 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m46 = m36;
                    m47 = v27;
                    m42 = m32;
                }
                u32 m48;
                if (m46 == 0) {
                    u32 t9 = (u32)((u32)(m47) >> 24 | ((u32)(m47) >> 8 & 0xFF00) | ((u32)(m47) << 8 & 0xFF0000) | (u32)(m47) << 24);  // cold
                    m48 = t9;  // cold
                } else {
                    m48 = m47;
                }
                u64 m60;
                u64 m64;
                u64 m65;
                if (m48 != 0) {
                    At<u32>(loc18, 0x0) = m48;  // cold
                    u64 t10 = (u64)((l2 > 0x4ull) ? l2 : 0x4ull);  // cold
                    u64 t11 = (u64)((u64)((u64)l1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);  // cold
                    u64 t12 = (u64)(t11 + (u64)(u64)(u32)m48 * (u64)(u64)(u32)0x18u);  // cold
                    u64 m49;  // cold
                    u64 m52;  // cold
                    u64 m53;  // cold
                    u64 l4 = m42;  // cold
                    u64 l5 = t12;  // cold
                    u64 l6 = t10;  // cold
                    for (;;) {  // cold
                        Pair2 p4 = Fn_71011D6604(self, JUNK_X(1));  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        u64 t13 = (u64)(l5 + r4);  // cold
                        u64 t14 = (u64)(-r4);  // cold
                        u64 t15 = (u64)((l6 > r4) ? l6 : r4);  // cold
                        u64 t16 = (u64)(t13 - 0x1ull);  // cold
                        u64 t17 = (u64)((y4 == 0x0ull) ? l6 : t15);  // cold
                        u32 v29 = At<u32>(loc18, 0x0);  // cold
                        u64 t18 = (u64)(t16 & t14);  // cold
                        u64 t19 = (u64)(t18 + y4);  // cold
                        u64 t20 = (u64)((y4 == 0x0ull) ? l5 : t19);  // cold
                        u32 t21 = (u32)(v29 - 0x1u);  // cold
                        At<u32>(loc18, 0x0) = t21;  // cold
                        if (v29 != 0x1u) {  // cold
                            u64 nl4 = r4;  // cold
                            u64 nl5 = t20;  // cold
                            u64 nl6 = t17;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m49 = r4;  // cold
                            m52 = t20;  // cold
                            m53 = t17;  // cold
                            break;
                        }
                    }
                    m60 = m49;  // cold
                    m64 = m52;  // cold
                    m65 = m53;  // cold
                } else {
                    m60 = m42;
                    m64 = l1;
                    m65 = l2;
                }
                m114 = m60;
                m118 = m64;
                m119 = m65;
            } else {
                u64 m102;
                u64 m106;
                u64 m107;
                if (m37 != 0x8163738Au) {
                    u64 r5 = Fn_CInputStream_Skip(self, (u64)t7);
                    m102 = r5;
                    m106 = l1;
                    m107 = l2;
                } else {
                    u32 v30 = (u32)self->mUnk29;
                    At<u32>(loc1C, 0x0) = 0x0;
                    u32 m76;
                    u32 m77;
                    u64 m72;
                    if (v30 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                        u32 v31 = At<u32>(loc1C, 0x0);
                        u32 v32 = self->mUnk38;
                        m76 = v32;
                        m77 = v31;
                        m72 = r6;
                    } else {
                        u64 v33 = self->mUnk20;
                        u64 v34 = At<u64>(self, 0x8);
                        u64 t22 = (u64)((u8*)v33) + v34;
                        u32 v35 = At<u32>((void*)t22, 0x0);
                        At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                        u64 v36 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                        m76 = m36;
                        m77 = v35;
                        m72 = m32;
                    }
                    u32 m78;
                    if (m76 == 0) {
                        u32 t23 = (u32)((u32)(m77) >> 24 | ((u32)(m77) >> 8 & 0xFF00) | ((u32)(m77) << 8 & 0xFF0000) | (u32)(m77) << 24);  // cold
                        m78 = t23;  // cold
                    } else {
                        m78 = m77;
                    }
                    u64 m90;
                    u64 m94;
                    u64 m95;
                    if (m78 == 0) {
                        m90 = m72;
                        m94 = l1;
                        m95 = l2;
                    } else {
                        At<u32>(loc18, 0x0) = m78;
                        u64 t24 = (u64)((l2 > 0x4ull) ? l2 : 0x4ull);
                        u64 t25 = (u64)((u64)((u64)l1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                        u64 t26 = (u64)(t25 + (u64)(u64)(u32)m78 * (u64)(u64)(u32)0x50u);
                        u64 m79;
                        u64 m82;
                        u64 m83;
                        u64 l7 = m72;
                        u64 l8 = t26;
                        u64 l9 = t24;
                        for (;;) {
                            Pair2 p7 = Fn_7100525F24(self, JUNK_X(1));
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 t27 = (u64)(l8 + r7);
                            u64 t28 = (u64)(-r7);
                            u64 t29 = (u64)((l9 > r7) ? l9 : r7);
                            u64 t30 = (u64)(t27 - 0x1ull);
                            u64 t31 = (u64)((y7 == 0x0ull) ? l9 : t29);
                            u32 v37 = At<u32>(loc18, 0x0);
                            u64 t32 = (u64)(t30 & t28);
                            u64 t33 = (u64)(t32 + y7);
                            u64 t34 = (u64)((y7 == 0x0ull) ? l8 : t33);
                            u32 t35 = (u32)(v37 - 0x1u);
                            At<u32>(loc18, 0x0) = t35;
                            if (v37 != 0x1u) {
                                u64 nl7 = r7;
                                u64 nl8 = t34;
                                u64 nl9 = t31;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m79 = r7;
                                m82 = t34;
                                m83 = t31;
                                break;
                            }
                        }
                        m90 = m79;
                        m94 = m82;
                        m95 = m83;
                    }
                    m102 = m90;
                    m106 = m94;
                    m107 = m95;
                }
                m114 = m102;
                m118 = m106;
                m119 = m107;
            }
            u32 t36 = (u32)((u32)l3 + 0x1u);
            if (t36 != t2) {
                u64 nl0 = m114;
                u64 nl1 = m118;
                u64 nl2 = m119;
                u64 nl3 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m131 = m119;
                m130 = m118;
                break;
            }
        }
        m149 = m131;
        m148 = m130;
    }
    return Pair2{m149, m148};
}

