// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B24CFC(void*, u64) __asm__("Fn_7100B24CFC");

struct Obj2B1B0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_710002B1B0(Obj2B1B0* self, u64 a1, f32 f0) __asm__("Fn_710002B1B0");

// 0x710002B1B0
void Fn_710002B1B0(Obj2B1B0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m103;
    if ((u8*)v0 == (u8*)v1) {
        m103 = (u64)(u64)self;
    } else {
        u64 m80;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = v0;
        u64 l4 = 0x1;
        for (;;) {
            u64 v2 = At<u64>((void*)l3, 0x10);
            u64 v3 = At<u64>((void*)v2, 0xB00);
            At<u8>((void*)v2, 0xB40) = (u8)(u32)l4;
            f32 l5 = l0;
            u64 l6 = l1;
            u64 l7 = v3;
            for (;;) {
                if (l7 == (u64)((u64)v2 + 0xB00)) {
                    break;
                } else {
                    u64 v4 = At<u64>((void*)l7, 0x28);
                    u64 v5 = At<u64>((void*)l7, 0x30);
                    u64 v6 = At<u64>((void*)l7, 0x38);
                    u64 t0 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t0, 0x0);
                        u64 t1 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t1, 0x0);
                        m0 = v8;
                    }
                    f32 r0 = ((f32 (*)(u64, u64))m0)(t0, a1);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v9 = At<u64>((void*)l7, 0x0);
                    f32 nl5 = r0;
                    u64 nl6 = xj0_0;
                    u64 nl7 = v9;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            u32 v10 = At<u32>((void*)v2, 0xB80);
            At<u8>((void*)v2, 0xB40) = 0x0;
            u64 m6;
            u64 m4;
            u64 m7;
            u64 m5;
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)v2, 0xB60);
                u64 v12 = At<u64>((void*)v2, 0xB48);
                u64 v13 = At<u64>((void*)v2, 0xB50);
                u64 v14 = At<u64>((void*)v2, 0xB58);
                u64 m2;
                u64 m3;
                if ((u64)((u64)v11 + 0x1) != 0x20ull) {
                    m2 = v14;
                    m3 = (u64)((u64)v11 + 0x1);
                } else {
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    m2 = v15;
                    m3 = 0x0;
                }
                m6 = v12;
                m4 = m2;
                m7 = v13;
                m5 = m3;
            } else {
                u64 v16 = At<u64>((void*)v2, 0xB58);
                u64 v17 = At<u64>((void*)v2, 0xB60);
                m6 = v16;
                m4 = v16;
                m7 = v17;
                m5 = v17;
            }
            u32 m46;
            u64 m48;
            u64 m49;
            u64 m47;
            u64 m42;
            if (((u8*)m6 == (u8*)m4) ? (u8*)m7 != (u8*)m5 : 1) {
                At<u64>(frame, 0x8) = v2;
                At<u64>(frame, 0x10) = l2;
                At<u64>(frame, 0x38) = m5;
                At<u64>(frame, 0x18) = m4;
                u64 m32;
                f32 l8 = l5;
                u64 l9 = l6;
                u64 l10 = m6;
                u64 l11 = m7;
                for (;;) {
                    u64 t2 = (u64)(l10 + (l11 << 4));
                    u64 t3 = (u64)(t2 + 0x10ull);
                    u32 v18 = At<u32>((void*)t2, 0x18);
                    u64 m16;
                    u32 m17;
                    u64 m22;
                    if (!(v18 != 0x1u)) {
                        u64 v21 = At<u64>((void*)t3, 0x0);
                        m16 = v21;
                        m17 = 0x0;
                        goto tail0;
                    }
                    {
                        if (!(v18 != 0)) {
                            u64 v20 = At<u64>((void*)t3, 0x0);
                            m16 = v20;
                            m17 = 0x1;
                            goto tail0;
                        }
                        u64 m12;
                        if (v18 != 0x2u) {
                            m12 = l9;
                        } else {
                            u64 v19 = At<u64>((void*)t3, 0x0);
                            u64 r1 = Fn_7100B24CFC((u8*)v2 + 0xAC0, v19);
                            m12 = r1;
                        }
                        m22 = m12;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u64 v22 = At<u64>((void*)v2, 0xAC0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r2 = ((u64 (*)(void*, u64, u32))v23)((u8*)v2 + 0xAC0, m16, (u64)m17);
                        m22 = r2;
                    }
                    tail1:;
                    u64 v24 = At<u64>(frame, 0x18);
                    u64 v25 = At<u64>(frame, 0x38);
                    u64 m26;
                    u64 m27;
                    if ((u64)((u64)l11 + 0x1) == 0x20ull) {
                        u64 v26 = At<u64>((void*)l10, 0x8);
                        m26 = v26;
                        m27 = 0x0;
                    } else {
                        m26 = l10;
                        m27 = (u64)((u64)l11 + 0x1);
                    }
                    if (((u8*)m26 != (u8*)v24) || (!((u8*)m27 == (u8*)v25))) {
                        u64 nl9 = m22;
                        u64 nl10 = m26;
                        u64 nl11 = m27;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m32 = m22;
                        break;
                    }
                }
                u64 v27 = At<u64>(frame, 0x8);
                u64 v28 = At<u64>(frame, 0x10);
                u32 v29 = At<u32>((void*)v27, 0xB80);
                m46 = v29;
                m48 = v27;
                m49 = 0x1;
                m47 = v28;
                m42 = m32;
            } else {
                m46 = v10;
                m48 = v2;
                m49 = l4;
                m47 = l2;
                m42 = l6;
            }
            u64 m73;
            if (m46 != 0) {
                u64 v30 = At<u64>((void*)m48, 0xB48);
                u32 t4 = (u32)(m46 - 0x1u);
                u64 v31 = At<u64>((void*)m48, 0xB50);
                u64 v32 = At<u64>((void*)m48, 0xB58);
                u64 v33 = At<u64>((void*)m48, 0xB60);
                u64 m65;
                u64 l12 = v31;
                u64 l13 = v32;
                u64 l14 = (u64)t4;
                u64 l15 = v33;
                u64 l16 = m48;
                u64 l17 = m49;
                u64 l18 = v30;
                for (;;) {
                    At<u32>((void*)l16, 0xB80) = (u32)l14;
                    u64 m54;
                    u64 m55;
                    u64 m56;
                    u64 m58;
                    u64 m59;
                    if ((u8*)l18 != (u8*)l13) {
                        goto tail2;
                    }
                    {
                        if ((u8*)l12 != (u8*)l15) {
                            goto tail2;
                        }
                        At<u64>((void*)m48, 0xB58) = 0x0;
                        At<u64>((void*)m48, 0xB60) = 0x0;
                        At<u64>((void*)m48, 0xB48) = 0x0;
                        At<u64>((void*)m48, 0xB50) = 0x0;
                        m54 = 0x0;
                        m55 = 0x0;
                        m56 = 0x0;
                        m58 = l17;
                        m59 = 0x0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        At<void*>((void*)l16, 0xB50) = (u8*)l12 + 0x1;
                        u64 m52;
                        u64 m53;
                        if ((u64)((u64)l12 + 0x1) == 0x20ull) {
                            u64 v34 = At<u64>((void*)l18, 0x8);
                            At<u64>((void*)l16, 0xB50) = 0x0;
                            At<u64>((void*)l16, 0xB48) = v34;
                            m52 = 0x0;
                            m53 = v34;
                        } else {
                            m52 = (u64)((u64)l12 + 0x1);
                            m53 = l18;
                        }
                        m54 = m52;
                        m55 = l13;
                        m56 = l15;
                        m58 = 0x1;
                        m59 = m53;
                    }
                    tail3:;
                    u32 t5 = (u32)((u32)l14 - 0x1u);
                    if ((u32)(t5 + 0x1u) == 0) {
                        m65 = m58;
                        break;
                    } else {
                        u64 nl12 = m54;
                        u64 nl13 = m55;
                        u64 nl14 = (u64)t5;
                        u64 nl15 = m56;
                        u64 nl17 = m58;
                        u64 nl18 = m59;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    }
                }
                m73 = m65;
            } else {
                m73 = m49;
            }
            u64 v35 = At<u64>((void*)l3, 0x8);
            if ((u8*)v35 != (u8*)m47) {
                u64 nl1 = m42;
                u64 nl2 = m47;
                u64 nl3 = v35;
                u64 nl4 = m73;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m80 = m42;
                break;
            }
        }
        m103 = m80;
    }
}
