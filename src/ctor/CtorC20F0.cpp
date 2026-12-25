// Copy of CtorC1EC0.cpp (written by tools/gen_ctor.py) for a delegate list whose inline storage is
// 0x200 bytes larger. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B24CFC(u64, u64) __asm__("Fn_7100B24CFC");

struct ObjC20F0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_71000C20F0(ObjC20F0* self, u64 a1, f32 f0) __asm__("Fn_71000C20F0");

// 0x71000C20F0
void Fn_71000C20F0(ObjC20F0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m96;
    if ((u8*)v1 == (u8*)v0) {
        m96 = (u64)(u64)self;
    } else {
        u64 m74;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 t0 = (u64)(v2 + 0x13C0ull);
            u64 v3 = At<u64>((void*)v2, 0x1400);
            u64 t1 = (u64)(v2 + 0x1400ull);
            At<u8>((void*)t0, 0x80) = 0x1;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = v3;
            for (;;) {
                if ((u8*)t1 == (u8*)l5) {
                    break;
                } else {
                    u64 v4 = At<u64>((void*)l5, 0x28);
                    u64 v5 = At<u64>((void*)l5, 0x30);
                    u64 v6 = At<u64>((void*)l5, 0x38);
                    u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t2, 0x0);
                        u64 t3 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t3, 0x0);
                        m0 = v8;
                    }
                    f32 r0 = ((f32 (*)(u64, u64))m0)(t2, a1);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v9 = At<u64>((void*)l5, 0x0);
                    f32 nl3 = r0;
                    u64 nl4 = xj0_0;
                    u64 nl5 = v9;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            u32 v10 = At<u32>((void*)v2, 0x1480);
            At<u8>((void*)t0, 0x80) = 0x0;
            u64 m6;
            u64 m4;
            u64 m7;
            u64 m5;
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)v2, 0x1460);
                u64 v12 = At<u64>((void*)v2, 0x1448);
                u64 v13 = At<u64>((void*)v2, 0x1450);
                u64 v14 = At<u64>((void*)v2, 0x1458);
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
                u64 v16 = At<u64>((void*)v2, 0x1458);
                u64 v17 = At<u64>((void*)v2, 0x1460);
                m6 = v16;
                m4 = v16;
                m7 = v17;
                m5 = v17;
            }
            u32 m50;
            u64 m46;
            if ((u8*)m4 != (u8*)m6) {
                goto tail0;
            }
            {
                if ((u8*)m5 != (u8*)m7) {
                    goto tail0;
                }
                m50 = v10;
                m46 = l4;
                goto tail1;
            }
            tail0:;
            {
                u64 m36;
                f32 l6 = l3;
                u64 l7 = l4;
                u64 l8 = m4;
                u64 l9 = m5;
                u64 l10 = m6;
                u64 l11 = m7;
                for (;;) {
                    At<u64>(frame, 0x0) = l11;
                    u64 t4 = (u64)(l10 + (l11 << 4));
                    At<u64>(frame, 0x18) = l10;
                    u64 t5 = (u64)(t4 + 0x10ull);
                    u32 v18 = At<u32>((void*)t4, 0x18);
                    At<u64>(frame, 0x8) = l8;
                    At<u64>(frame, 0x10) = l9;
                    u64 m18;
                    u32 m19;
                    u64 m24;
                    if (!(v18 != 0x1u)) {
                        u64 v21 = At<u64>((void*)t5, 0x0);
                        m18 = v21;
                        m19 = 0x0;
                        goto tail2;
                    }
                    {
                        if (!(v18 != 0)) {
                            u64 v20 = At<u64>((void*)t5, 0x0);
                            m18 = v20;
                            m19 = 0x1;
                            goto tail2;
                        }
                        u64 m12;
                        if (v18 != 0x2u) {
                            m12 = l7;
                        } else {
                            u64 v19 = At<u64>((void*)t5, 0x0);
                            u64 r1 = Fn_7100B24CFC(t0, v19);
                            m12 = r1;
                        }
                        m24 = m12;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 v22 = At<u64>((void*)t0, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r2 = ((u64 (*)(u64, u64, u64))v23)(t0, m18, (u64)m19);
                        m24 = r2;
                    }
                    tail3:;
                    u64 v24 = At<u64>(frame, 0x0);
                    u64 m31;
                    if ((u64)((u64)v24 + 0x1) == 0x20ull) {
                        u64 v25 = At<u64>(frame, 0x18);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        At<u64>(frame, 0x18) = v26;
                        m31 = 0x0;
                    } else {
                        m31 = (u64)((u64)v24 + 0x1);
                    }
                    u64 v27 = At<u64>(frame, 0x18);
                    u64 v28 = At<u64>(frame, 0x8);
                    u64 v29 = At<u64>(frame, 0x10);
                    if (((u8*)v28 != (u8*)v27) || ((u8*)v29 != (u8*)m31)) {
                        u64 nl7 = m24;
                        u64 nl8 = v28;
                        u64 nl9 = v29;
                        u64 nl10 = v27;
                        u64 nl11 = m31;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m36 = m24;
                        break;
                    }
                }
                u32 v30 = At<u32>((void*)v2, 0x1480);
                m50 = v30;
                m46 = m36;
            }
            tail1:;
            if (m50 != 0) {
                u64 v31 = At<u64>((void*)v2, 0x1448);
                u32 t6 = (u32)(m50 - 0x1u);
                u64 v32 = At<u64>((void*)v2, 0x1450);
                u64 t7 = (u64)(v2 + 0x1448ull);
                u64 v33 = At<u64>((void*)v2, 0x1458);
                u64 v34 = At<u64>((void*)v2, 0x1460);
                u64 l12 = v32;
                u64 l13 = v33;
                u64 l14 = (u64)t6;
                u64 l15 = v34;
                u64 l16 = v31;
                for (;;) {
                    At<u32>((void*)v2, 0x1480) = (u32)l14;
                    u64 m55;
                    u64 m56;
                    u64 m57;
                    u64 m58;
                    if ((u8*)l13 != (u8*)l16) {
                        goto tail4;
                    }
                    {
                        if ((u8*)l15 != (u8*)l12) {
                            goto tail4;
                        }
                        At<u64>((void*)t7, 0x10) = 0x0;
                        At<u64>((void*)t7, 0x18) = 0x0;
                        At<u64>((void*)t7, 0x0) = 0x0;
                        At<u64>((void*)t7, 0x8) = 0x0;
                        m55 = 0x0;
                        m56 = 0x0;
                        m57 = 0x0;
                        m58 = 0x0;
                        goto tail5;
                    }
                    tail4:;
                    {
                        At<void*>((void*)v2, 0x1450) = (u8*)l12 + 0x1;
                        u64 m53;
                        u64 m54;
                        if ((u64)((u64)l12 + 0x1) != 0x20ull) {
                            m53 = (u64)((u64)l12 + 0x1);
                            m54 = l16;
                        } else {
                            u64 v35 = At<u64>((void*)l16, 0x8);
                            At<u64>((void*)v2, 0x1450) = 0x0;
                            At<u64>((void*)v2, 0x1448) = v35;
                            m53 = 0x0;
                            m54 = v35;
                        }
                        m55 = m53;
                        m56 = l13;
                        m57 = l15;
                        m58 = m54;
                    }
                    tail5:;
                    u32 t8 = (u32)((u32)l14 - 0x1u);
                    if ((u32)(t8 + 0x1u) == 0) {
                        break;
                    } else {
                        u64 nl12 = m55;
                        u64 nl13 = m56;
                        u64 nl14 = (u64)t8;
                        u64 nl15 = m57;
                        u64 nl16 = m58;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    }
                }
            }
            u64 v36 = At<u64>((void*)l2, 0x8);
            if ((u8*)v1 != (u8*)v36) {
                u64 nl1 = m46;
                u64 nl2 = v36;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m74 = m46;
                break;
            }
        }
        m96 = m74;
    }
}
