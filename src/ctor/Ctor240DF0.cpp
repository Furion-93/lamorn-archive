// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init240FD0(void*, u64) __asm__("_Z10Init240FD0P9Obj240FD0Ph");

struct Obj240DF0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u32 mUnkC0;  // 0xC0
};

u64 Fn_7100240DF0(Obj240DF0* self, u64 a1, f32 f0) __asm__("Fn_7100240DF0");

// 0x7100240DF0
u64 Fn_7100240DF0(Obj240DF0* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk40;
    self->mUnk80 = 0x1;
    u64 m18;
    if (v0 == (u64)((u64)self + 0x40)) {
        m18 = (u64)(u64)self;
    } else {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x28);
            u64 v2 = At<u64>((void*)l2, 0x30);
            u64 v3 = At<u64>((void*)l2, 0x38);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            f32 r0 = ((f32 (*)(u64, u64, f32))m0)(t0, a1, f0);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>((void*)l2, 0x0);
            if (v6 == (u64)((u64)self + 0x40)) {
                m6 = xj0_0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m18 = m6;
    }
    u32 v7 = self->mUnkC0;
    self->mUnk80 = 0x0;
    u64 m32;
    u64 m34;
    u64 m31;
    u64 m36;
    u64 m37;
    u64 m49;
    u32 m50;
    u64 m52;
    u64 m64;
    u64 m51;
    u64 m63;
    u64 m77;
    u64 m33;
    u64 m38;
    u64 m53;
    u64 m65;
    u64 m79;
    u64 m61;
    u64 m75;
    u64 m78;
    u64 m39;
    u64 m54;
    u64 m66;
    u64 m80;
    u32 m173;
    u64 m196;
    u64 m210;
    u64 m197;
    u64 m224;
    u64 m223;
    u64 m198;
    u64 m225;
    u64 m199;
    u64 m226;
    u64 m237;
    u64 m171;
    u64 m194;
    u64 m221;
    u64 m262;
    if (v7 != 0) {
        u64 v8 = self->mUnk98;
        u64 v9 = self->mUnkA0;
        u64 v10 = self->mUnk88;
        u64 v11 = At<u64>(self, 0x90);
        u64 m29;
        u64 m30;
        if ((u64)((u64)v9 + 0x1) == 0x20ull) {
            u64 v12 = At<u64>((void*)v8, 0x8);
            m29 = v12;
            m30 = 0x0;
        } else {
            m29 = v8;
            m30 = (u64)((u64)v9 + 0x1);
        }
        if (v10 != m29) {
            m36 = v10;
            m37 = v11;
            m38 = m29;
            m39 = m30;
            goto tail1;
        } else {
            m32 = v11;
            m34 = m30;
            m31 = v10;
            m33 = m29;
            goto tail0;
        }
    } else {
        u64 v13 = self->mUnk98;
        u64 v14 = self->mUnkA0;
        if (v13 == v13) {
            m32 = v14;
            m34 = v14;
            m31 = v13;
            m33 = v13;
            goto tail0;
        } else {
            m36 = v13;
            m37 = v14;
            m38 = v13;
            m39 = v14;
            goto tail1;
        }
    }
    tail0:;
    {
        if ((u8*)m32 != (u8*)m34) {
            m36 = m31;
            m37 = m32;
            m38 = m33;
            m39 = m34;
            goto tail1;
        }
        if (v7 != 0) {
            m173 = v7;
            m171 = m18;
            goto tail5;
        }
        m262 = m18;
        goto tail10;
    }
    tail1:;
    {
        u64 l3 = m18;
        u64 l4 = m36;
        u64 l5 = m37;
        for (;;) {
            u64 t2 = (u64)(l4 + (l5 << 4));
            u64 t3 = (u64)(t2 + 0x10ull);
            u32 v15 = At<u32>((void*)t2, 0x18);
            if (!(v15 != 0)) {
                u64 v18 = At<u64>((void*)t3, 0x0);
                m49 = v18;
                m50 = 0x1;
                m52 = l5;
                m51 = l4;
                m53 = m38;
                m54 = m39;
                goto tail2;
            }
            if (!(v15 != 0x1u)) {
                u64 v17 = At<u64>((void*)t3, 0x0);
                m49 = v17;
                m50 = 0x0;
                m52 = l5;
                m51 = l4;
                m53 = m38;
                m54 = m39;
                goto tail2;
            }
            u64 m45;
            if (v15 != 0x2u) {
                m45 = l3;
            } else {
                u64 v16 = At<u64>((void*)t3, 0x0);
                u64 r1 = Fn_Init240FD0(self, v16);
                m45 = r1;
            }
            m64 = l5;
            m63 = l4;
            m65 = m38;
            m61 = m45;
            m66 = m39;
            goto tail3;
        }
    }
    tail2:;
    {
        u64 v19 = self->mUnk00;
        u64 v20 = At<u64>((void*)v19, 0x10);
        u64 r2 = ((u64 (*)(void*, u64, u64))v20)(self, m49, (u64)m50);
        m64 = m52;
        m63 = m51;
        m65 = m53;
        m61 = r2;
        m66 = m54;
        goto tail3;
    }
    tail3:;
    {
        u64 m69;
        u64 m70;
        if ((u64)((u64)m64 + 0x1) == 0x20ull) {
            u64 v21 = At<u64>((void*)m63, 0x8);
            m69 = v21;
            m70 = 0x0;
        } else {
            m69 = m63;
            m70 = (u64)((u64)m64 + 0x1);
        }
        m77 = m69;
        m79 = m65;
        m75 = m61;
        m78 = m70;
        m80 = m66;
        goto tail4;
    }
    tail4:;
    {
        u64 m110;
        u64 m107;
        u64 m109;
        u64 m157;
        if (m77 != m79) {
            u64 l6 = m75;
            u64 l7 = m77;
            u64 l8 = m78;
            for (;;) {
                u64 t4 = (u64)(l7 + (l8 << 4));
                u64 t5 = (u64)(t4 + 0x10ull);
                u32 v22 = At<u32>((void*)t4, 0x18);
                u64 m91;
                u32 m92;
                u64 m97;
                if (!(v22 != 0)) {
                    u64 v25 = At<u64>((void*)t5, 0x0);
                    m91 = v25;
                    m92 = 0x1;
                    goto tail14;
                }
                {
                    if (!(v22 != 0x1u)) {
                        u64 v24 = At<u64>((void*)t5, 0x0);
                        m91 = v24;
                        m92 = 0x0;
                        goto tail14;
                    }
                    u64 m87;
                    if (v22 != 0x2u) {
                        m87 = l6;
                    } else {
                        u64 v23 = At<u64>((void*)t5, 0x0);
                        u64 r3 = Fn_Init240FD0(self, v23);
                        m87 = r3;
                    }
                    m97 = m87;
                    goto tail15;
                }
                tail14:;
                {
                    u64 v26 = self->mUnk00;
                    u64 v27 = At<u64>((void*)v26, 0x10);
                    u64 r4 = ((u64 (*)(void*, u64, u64))v27)(self, m91, (u64)m92);
                    m97 = r4;
                }
                tail15:;
                u64 m101;
                u64 m102;
                if ((u64)((u64)l8 + 0x1) == 0x20ull) {
                    u64 v28 = At<u64>((void*)l7, 0x8);
                    m101 = v28;
                    m102 = 0x0;
                } else {
                    m101 = l7;
                    m102 = (u64)((u64)l8 + 0x1);
                }
                if (m101 != m79) {
                    u64 nl6 = m97;
                    u64 nl7 = m101;
                    u64 nl8 = m102;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m110 = m102;
                    m107 = m97;
                    m109 = m101;
                    goto tail13;
                }
            }
        } else {
            m110 = m78;
            m107 = m75;
            m109 = m77;
            goto tail13;
        }
        tail13:;
        {
            u64 m147;
            if (m110 == m80) {
                m147 = m107;
            } else {
                u64 m137;
                u64 l9 = m107;
                u64 l10 = m109;
                u64 l11 = m110;
                for (;;) {
                    u64 t6 = (u64)(l10 + (l11 << 4));
                    u64 t7 = (u64)(t6 + 0x10ull);
                    u32 v29 = At<u32>((void*)t6, 0x18);
                    u64 m121;
                    u32 m122;
                    u64 m127;
                    if (!(v29 != 0)) {
                        u64 v32 = At<u64>((void*)t7, 0x0);
                        m121 = v32;
                        m122 = 0x1;
                        goto tail17;
                    }
                    {
                        if (!(v29 != 0x1u)) {
                            u64 v31 = At<u64>((void*)t7, 0x0);
                            m121 = v31;
                            m122 = 0x0;
                            goto tail17;
                        }
                        u64 m117;
                        if (v29 != 0x2u) {
                            m117 = l9;
                        } else {
                            u64 v30 = At<u64>((void*)t7, 0x0);
                            u64 r5 = Fn_Init240FD0(self, v30);
                            m117 = r5;
                        }
                        m127 = m117;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 v33 = self->mUnk00;
                        u64 v34 = At<u64>((void*)v33, 0x10);
                        u64 r6 = ((u64 (*)(void*, u64, u64))v34)(self, m121, (u64)m122);
                        m127 = r6;
                    }
                    tail18:;
                    u64 m131;
                    u64 m132;
                    if ((u64)((u64)l11 + 0x1) == 0x20ull) {
                        u64 v35 = At<u64>((void*)l10, 0x8);
                        m131 = v35;
                        m132 = 0x0;
                    } else {
                        m131 = l10;
                        m132 = (u64)((u64)l11 + 0x1);
                    }
                    if (m131 != m79) {
                        u64 nl9 = m127;
                        u64 nl10 = m131;
                        u64 nl11 = m132;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        if (m132 == m80) {
                            m137 = m127;
                            break;
                        } else {
                            u64 nl9 = m127;
                            u64 nl10 = m131;
                            u64 nl11 = m132;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                }
                m147 = m137;
            }
            m157 = m147;
        }
        u32 v36 = self->mUnkC0;
        if (!(v36 == 0)) {
            m173 = v36;
            m171 = m157;
            goto tail5;
        }
        m262 = m157;
        goto tail10;
    }
    tail5:;
    {
        u64 v37 = self->mUnk88;
        u64 v38 = At<u64>(self, 0x90);
        u64 v39 = self->mUnk98;
        u64 v40 = self->mUnkA0;
        u32 t8 = (u32)(m173 - 0x1u);
        u64 l12 = v38;
        u64 l13 = (u64)t8;
        u64 l14 = v40;
        u64 l15 = v39;
        u64 l16 = v37;
        for (;;) {
            self->mUnkC0 = (u32)l13;
            if (l16 != l15) {
                m196 = l12;
                m210 = l16;
                m197 = l13;
                m198 = l14;
                m199 = l15;
                m194 = m171;
                goto tail6;
            }
            if (!(l12 == l14)) {
                m196 = l12;
                m210 = l16;
                m197 = l13;
                m198 = l14;
                m199 = l15;
                m194 = m171;
                goto tail6;
            }
            self->mUnk98 = 0x0;
            self->mUnkA0 = 0x0;
            self->mUnk88 = 0x0;
            At<u64>(self, 0x90) = 0x0;
            m224 = l13;
            m223 = 0x0;
            m225 = 0x0;
            m226 = 0x0;
            m237 = 0x0;
            m221 = m171;
            goto tail7;
        }
    }
    tail6:;
    {
        At<void*>(self, 0x90) = (u8*)m196 + 0x1;
        u64 m211;
        u64 m212;
        if ((u64)((u64)m196 + 0x1) == 0x20ull) {
            u64 v41 = At<u64>((void*)m210, 0x8);
            self->mUnk88 = v41;
            At<u64>(self, 0x90) = 0x0;
            m211 = 0x0;
            m212 = v41;
        } else {
            m211 = (u64)((u64)m196 + 0x1);
            m212 = m210;
        }
        m224 = m197;
        m223 = m211;
        m225 = m198;
        m226 = m199;
        m237 = m212;
        m221 = m194;
        goto tail7;
    }
    tail7:;
    {
        u32 t9 = (u32)((u32)m224 - 0x1u);
        if (!((u32)(t9 + 0x1u) == 0)) {
            u64 l17 = m223;
            u64 l18 = (u64)t9;
            u64 l19 = m225;
            u64 l20 = m226;
            u64 l21 = m237;
            for (;;) {
                self->mUnkC0 = (u32)l18;
                u64 m240;
                u64 m241;
                u64 m242;
                u64 m243;
                if (l21 != l20) {
                    goto tail20;
                }
                {
                    if (!(l17 == l19)) {
                        goto tail20;
                    }
                    self->mUnk98 = 0x0;
                    self->mUnkA0 = 0x0;
                    self->mUnk88 = 0x0;
                    At<u64>(self, 0x90) = 0x0;
                    m240 = 0x0;
                    m241 = 0x0;
                    m242 = 0x0;
                    m243 = 0x0;
                    goto tail21;
                }
                tail20:;
                {
                    At<void*>(self, 0x90) = (u8*)l17 + 0x1;
                    u64 m238;
                    u64 m239;
                    if ((u64)((u64)l17 + 0x1) == 0x20ull) {
                        u64 v42 = At<u64>((void*)l21, 0x8);
                        self->mUnk88 = v42;
                        At<u64>(self, 0x90) = 0x0;
                        m238 = 0x0;
                        m239 = v42;
                    } else {
                        m238 = (u64)((u64)l17 + 0x1);
                        m239 = l21;
                    }
                    m240 = m238;
                    m241 = l19;
                    m242 = l20;
                    m243 = m239;
                }
                tail21:;
                u32 t10 = (u32)((u32)l18 - 0x1u);
                if ((u32)(t10 + 0x1u) == 0) {
                    break;
                } else {
                    u64 nl17 = m240;
                    u64 nl18 = (u64)t10;
                    u64 nl19 = m241;
                    u64 nl20 = m242;
                    u64 nl21 = m243;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
        }
        m262 = m221;
        goto tail10;
    }
    tail10:;
    return m262;
}
