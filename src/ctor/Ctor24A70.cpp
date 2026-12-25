// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C35FC(u64) __asm__("Fn_71000C35FC");
u64 Fn_7100AFBC50(u64, u64) __asm__("Fn_7100AFBC50");

struct Obj24A70 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Fn_7100024A70(Obj24A70* self, u64 a1, f32 f0) __asm__("Fn_7100024A70");

// 0x7100024A70
u64 Fn_7100024A70(Obj24A70* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m104;
    if ((u8*)v1 == (u8*)v0) {
        m104 = (u64)(u64)self;
    } else {
        u64 m82;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 t0 = (u64)(v2 + 0x10C0ull);
            u64 v3 = At<u64>((void*)v2, 0x1100);
            u64 t1 = (u64)(v2 + 0x1100ull);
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
            u32 v10 = At<u32>((void*)v2, 0x1180);
            At<u8>((void*)t0, 0x80) = 0x0;
            u64 m8;
            u64 m4;
            u64 m6;
            u64 m5;
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)v2, 0x1160);
                u64 v12 = At<u64>((void*)v2, 0x1148);
                u64 v13 = At<u64>((void*)v2, 0x1150);
                u64 v14 = At<u64>((void*)v2, 0x1158);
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
                m8 = v12;
                m4 = m2;
                m6 = v13;
                m5 = m3;
            } else {
                u64 v16 = At<u64>((void*)v2, 0x1158);
                u64 v17 = At<u64>((void*)v2, 0x1160);
                m8 = v16;
                m4 = v16;
                m6 = v17;
                m5 = v17;
            }
            u32 m56;
            u64 m50;
            if ((u8*)m4 != (u8*)m8) {
                goto tail0;
            }
            {
                if ((u8*)m5 != (u8*)m6) {
                    goto tail0;
                }
                m56 = v10;
                m50 = l4;
                goto tail1;
            }
            tail0:;
            {
                u64 m39;
                f32 l6 = l3;
                u64 l7 = l4;
                u64 l8 = m4;
                u64 l9 = m5;
                u64 l10 = m6;
                u64 l11 = m8;
                for (;;) {
                    At<u64>(frame, 0x18) = l11;
                    u64 t4 = (u64)(l11 + (l10 << 4));
                    u64 t5 = (u64)(t4 + 0x10ull);
                    u32 v18 = At<u32>((void*)t4, 0x18);
                    At<u64>(frame, 0x8) = l8;
                    At<u64>(frame, 0x10) = l9;
                    At<u64>(frame, 0x0) = l10;
                    u64 m20;
                    u32 m21;
                    u64 m26;
                    if (v18 == 0) {
                        u64 v19 = At<u64>((void*)t5, 0x0);
                        m20 = v19;
                        m21 = 0x1;
                        goto tail2;
                    }
                    {
                        if (v18 == 0x1u) {
                            u64 v20 = At<u64>((void*)t5, 0x0);
                            m20 = v20;
                            m21 = 0x0;
                            goto tail2;
                        }
                        u64 m13;
                        if (v18 != 0x2u) {
                            m13 = l7;
                        } else {
                            u64 v21 = At<u64>((void*)t5, 0x0);
                            u64 r1 = Fn_7100AFBC50(t0, v21);
                            m13 = r1;
                        }
                        m26 = m13;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 v22 = At<u64>((void*)t0, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r2 = ((u64 (*)(u64, u64, u64))v23)(t0, m20, (u64)m21);
                        m26 = r2;
                    }
                    tail3:;
                    u64 v24 = At<u64>(frame, 0x0);
                    u64 m33;
                    if ((u64)((u64)v24 + 0x1) == 0x20ull) {
                        u64 v25 = At<u64>(frame, 0x18);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        At<u64>(frame, 0x18) = v26;
                        m33 = 0x0;
                    } else {
                        m33 = (u64)((u64)v24 + 0x1);
                    }
                    u64 v27 = At<u64>(frame, 0x18);
                    u64 v28 = At<u64>(frame, 0x8);
                    u64 v29 = At<u64>(frame, 0x10);
                    if (((u8*)v28 != (u8*)v27) || ((u8*)v29 != (u8*)m33)) {
                        u64 nl7 = m26;
                        u64 nl8 = v28;
                        u64 nl9 = v29;
                        u64 nl10 = m33;
                        u64 nl11 = v27;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m39 = m26;
                        break;
                    }
                }
                u32 v30 = At<u32>((void*)v2, 0x1180);
                m56 = v30;
                m50 = m39;
            }
            tail1:;
            u64 m69;
            if (m56 != 0) {
                u64 t6 = (u64)(v2 + 0x1148ull);
                u64 m62;
                u64 l12 = m50;
                for (;;) {
                    u64 r3 = Fn_71000C35FC(t6);
                    u32 v31 = At<u32>((void*)v2, 0x1180);
                    if (v31 == 0) {
                        m62 = r3;
                        break;
                    } else {
                        l12 = r3;
                        continue;
                    }
                }
                m69 = m62;
            } else {
                m69 = m50;
            }
            u64 v32 = At<u64>((void*)l2, 0x8);
            if ((u8*)v1 != (u8*)v32) {
                u64 nl1 = m69;
                u64 nl2 = v32;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m82 = m69;
                break;
            }
        }
        m104 = m82;
    }
    return m104;
}
