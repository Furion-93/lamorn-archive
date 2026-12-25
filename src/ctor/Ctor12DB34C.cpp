// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002066A0(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71002066A0");
void Fn_71012DB818(void*, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71012DB818");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12DB34C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x304];
    u32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
};

u64 Fn_71012DB34C(Obj12DB34C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9) __asm__("Fn_71012DB34C");

// 0x71012DB34C
u64 Fn_71012DB34C(Obj12DB34C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)self->mUnk04;
    u64 m171;
    u64 m170;
    u64 m166;
    u64 m167;
    u64 m177;
    u64 m178;
    u64 m179;
    u64 m180;
    u64 m181;
    u64 m216;
    if (!(v0 == 0)) {
        m171 = a8;
        m170 = a9;
        m166 = a1;
        m167 = a2;
        m177 = a3;
        m178 = a4;
        m179 = a5;
        m180 = a6;
        m181 = a7;
        goto tail0;
    }
    {
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 m107;
        u64 m106;
        u64 m117;
        u64 m119;
        u64 m120;
        u64 m121;
        u64 m111;
        u64 m110;
        u64 m118;
        u64 m156;
        if ((u32)(u64)((u64)v1 + 0x1) >= 0x11u) {
            self->mUnk04 = 0x1;
            u32 v2 = self->mUnk314;
            u64 m52;
            u64 m56;
            u64 m55;
            if (v2 < (u32)(u64)((u64)v1 + 0x1)) {
                u64 t0 = (u64)((u64)((u64)v1 + 0x1) + ((u64)((u64)v1 + 0x1) << 1));
                At<u64>(frame, 0x38) = a1;
                u64 t1 = (u64)(t0 << 4);
                At<u64>(frame, 0x28) = a9;
                At<u64>(frame, 0x30) = a8;
                u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                u64 v3 = self->mUnk318;
                u64 v4 = (u64)(s32)self->mUnk310;
                u64 m23;
                if ((u32)v4 != 0) {
                    u64 t2 = (u64)(v4 + (v4 << 1));
                    u64 t3 = (u64)(t2 << 4);
                    At<u64>(frame, 0x18) = t3;
                    u64 l0 = v3;
                    u64 l1 = r0;
                    for (;;) {
                        At<u64>(frame, 0x10) = l1;
                        Fn_memcpy(l1, l0, 0x30);
                        u64 v5 = At<u64>(frame, 0x10);
                        u64 v6 = At<u64>(frame, 0x18);
                        u64 t4 = (u64)(v6 - 0x30ull);
                        At<u64>(frame, 0x18) = t4;
                        if (v6 != 0x30ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x30);
                            u64 nl1 = (u64)((u64)v5 + 0x30);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = self->mUnk318;
                    if (!(v7 == 0)) {
                        m23 = v7;
                        goto tail2;
                    }
                } else {
                    if (v3 != 0) {
                        m23 = v3;
                        goto tail2;
                    }
                }
                goto tail3;
                tail2:;
                {
                    HeapFreeSel((void*)m23);  // inline HeapFreeSel
                }
                tail3:;
                u64 v14 = At<u64>(frame, 0x28);
                u64 v15 = At<u64>(frame, 0x30);
                u64 v16 = At<u64>(frame, 0x38);
                self->mUnk318 = r0;
                self->mUnk314 = (u32)(u64)((u64)v1 + 0x1);
                m52 = v16;
                m56 = v15;
                m55 = v14;
            } else {
                m52 = a1;
                m56 = a8;
                m55 = a9;
            }
            u64 v17 = (u64)(s32)self->mUnk08;
            u64 m82;
            u64 m81;
            u64 m90;
            u64 m92;
            u64 m93;
            u64 m94;
            u64 m91;
            if ((u32)v17 != 0) {
                u64 t10 = (u64)(v17 + (v17 << 1));
                At<void*>(frame, 0x30) = (u8*)self + 0x310;
                u64 t11 = (u64)(t10 << 4);
                u64 m69;
                u64 m71;
                u64 l3 = m52;
                u64 l4 = a2;
                u8* l5 = (u8*)self + 0xC;
                u64 l7 = a3;
                u64 l8 = a4;
                u64 l9 = a5;
                u64 l10 = a6;
                u64 l11 = a7;
                u8* e6 = (u8*)((u64)(l5 + (t11)));
                for (;;) {
                    u64 v18 = At<u64>(frame, 0x30);
                    At<u64>(frame, 0x38) = l3;
                    At<u64>(frame, 0x20) = l8;
                    Fn_71002066A0(v18, (u64)l5, l4, l7, l8, l9, l10, l11);
                    u64 v19 = At<u64>(frame, 0x38);
                    u64 v20 = At<u64>(frame, 0x20);
                    u8* nl5 = l5 + 0x30;
                    if (nl5 == e6) {
                        m69 = v19;
                        m71 = v20;
                        break;
                    } else {
                        u64 nl3 = v19;
                        u64 nl8 = v20;
                        l3 = nl3;
                        l5 = nl5;
                        l8 = nl8;
                        continue;
                    }
                }
                m82 = l4;
                m81 = m69;
                m90 = l7;
                m92 = l9;
                m93 = l10;
                m94 = l11;
                m91 = m71;
            } else {
                m82 = a2;
                m81 = m52;
                m90 = a3;
                m92 = a5;
                m93 = a6;
                m94 = a7;
                m91 = a4;
            }
            u64 v21 = self->mUnk318;
            self->mUnk320 = v21;
            u32 v22 = (u32)self->mUnk04;
            if (v22 != 0) {
                m171 = m56;
                m170 = m55;
                m166 = m81;
                m167 = m82;
                m177 = m90;
                m178 = m91;
                m179 = m92;
                m180 = m93;
                m181 = m94;
                goto tail0;
            } else {
                m107 = m82;
                m106 = m81;
                m117 = m90;
                m119 = m92;
                m120 = m93;
                m121 = m94;
                m111 = m56;
                m110 = m55;
                m118 = m91;
                goto tail1;
            }
        } else {
            m107 = a2;
            m106 = a1;
            m117 = a3;
            m119 = a5;
            m120 = a6;
            m121 = a7;
            m111 = a8;
            m110 = a9;
            m118 = a4;
            goto tail1;
        }
        tail1:;
        {
            u32 v23 = At<u32>((void*)m107, 0x0);
            u64 v24 = (u64)(s32)self->mUnk08;
            u64 t13 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x30u);
            u32 v25 = At<u32>((void*)m106, 0x0);
            u32 v26 = At<u32>((void*)m117, 0x0);
            f32 v27 = At<f32>((void*)m119, 0x0);
            u64 v28 = At<u64>((void*)m120, 0x0);
            u32 v29 = At<u32>((void*)m121, 0x0);
            u32 v30 = At<u32>((void*)m111, 0x0);
            u32 v31 = (u32)At<u8>((void*)m110, 0x0);
            At<u32>((void*)t13, 0xC) = v26;
            At<u32>((void*)t13, 0x4) = v25;
            At<u32>((void*)t13, 0x8) = v23;
            u32 v32 = At<u32>((void*)m118, 0x8);
            u64 v33 = At<u64>((void*)m118, 0x0);
            At<u8>((void*)t13, 0x30) = (u8)v31;
            At<f32>((void*)t13, 0x1C) = v27;
            At<u64>((void*)t13, 0x20) = v28;
            At<u32>((void*)t13, 0x28) = v29;
            At<u32>((void*)t13, 0x2C) = v30;
            At<u64>((void*)t13, 0x10) = v33;
            At<u32>((void*)t13, 0x18) = v32;
            u32 v34 = self->mUnk08;
            u32 t14 = (u32)(v34 + 0x1u);
            self->mUnk08 = t14;
            u64 v35 = self->mUnk320;
            m156 = v35;
        }
        m216 = m156;
        goto tail5;
    }
    tail0:;
    {
        At<u64>(frame, 0x8) = m170;
        Fn_71012DB818((u8*)self + 0x310, m166, m167, m177, m178, m179, m180, m181, m171, (u64)At<u64>(frame, 0x8));
        u64 v36 = self->mUnk318;
        self->mUnk320 = v36;
        m216 = v36;
    }
    tail5:;
    u64 v37 = (u64)(s32)self->mUnk00;
    u32 t15 = (u32)((u32)v37 + 0x1u);
    self->mUnk00 = t15;
    u64 t16 = (u64)(m216 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x30u);
    return t16;
}
