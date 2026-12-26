// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71000C35FC(u64) __asm__("Fn_71000C35FC");
u64 Fn_7100AFBC50(u64, u64) __asm__("Fn_7100AFBC50");

struct Obj24A70 {
    u8 mPad00[0x30];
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
        m104 = (u64)self;
    } else {
        u64 m82;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 t0 = v2 + 0x10C0ull;
            u64 v3 = At<u64>((void*)v2, 0x1100);
            u64 t1 = v2 + 0x1100ull;
            At<u8>((void*)t0, 0x80) = 1;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = v3;
            for (;;) {
                if ((u8*)t1 == (u8*)l5) {
                    break;
                }
                u64 v4 = At<u64>((void*)l5, 0x28);
                u64 v5 = At<u64>((void*)l5, 0x30);
                u64 v6 = At<u64>((void*)l5, 0x38);
                u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                u64 m0;
                if ((((u32)v6 >> 0) & 1) == 0) {
                    m0 = v5;
                } else {
                    u64 t3 = (u64)((u8*)At<u64>((void*)t2, 0)) + v5;
                    m0 = At<u64>((void*)t3, 0);
                }
                f32 r0 = ((f32 (*)(u64, u64))m0)(t2, a1);
                u64 xj0_0 = JUNK_X(0);
                u64 v9 = At<u64>((void*)l5, 0);
                l3 = r0;
                l4 = xj0_0;
                l5 = v9;
            }
            u32 v10 = At<u32>((void*)v2, 0x1180);
            At<u8>((void*)t0, 0x80) = 0;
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
                    m2 = At<u64>((void*)v14, 0x8);
                    m3 = 0;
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
                    u64 t5 = t4 + 0x10ull;
                    u32 v18 = At<u32>((void*)t4, 0x18);
                    At<u64>(frame, 0x8) = l8;
                    At<u64>(frame, 0x10) = l9;
                    At<u64>(frame, 0) = l10;
                    u64 m20;
                    u32 m21;
                    u64 m26;
                    if (v18 == 0) {
                        m20 = At<u64>((void*)t5, 0);
                        m21 = 1;
                        goto tail2;
                    }
                    {
                        if (v18 == 1) {
                            m20 = At<u64>((void*)t5, 0);
                            m21 = 0;
                            goto tail2;
                        }
                        u64 m13;
                        if (v18 != 2) {
                            m13 = l7;
                        } else {
                            u64 r1 = Fn_7100AFBC50(t0, At<u64>((void*)t5, 0));
                            m13 = r1;
                        }
                        m26 = m13;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 v23 = At<u64>((void*)At<u64>((void*)t0, 0), 0x10);
                        u64 r2 = ((u64 (*)(u64, u64, u64))v23)(t0, m20, (u64)m21);
                        m26 = r2;
                    }
                    tail3:;
                    u64 v24 = At<u64>(frame, 0);
                    u64 m33;
                    if ((u64)((u64)v24 + 0x1) == 0x20ull) {
                        At<u64>(frame, 0x18) = At<u64>((void*)At<u64>(frame, 0x18), 0x8);
                        m33 = 0;
                    } else {
                        m33 = (u64)((u64)v24 + 0x1);
                    }
                    u64 v27 = At<u64>(frame, 0x18);
                    u64 v28 = At<u64>(frame, 0x8);
                    u64 v29 = At<u64>(frame, 0x10);
                    if (((u8*)v28 != (u8*)v27) || ((u8*)v29 != (u8*)m33)) {
                        l7 = m26;
                        l8 = v28;
                        l9 = v29;
                        l10 = m33;
                        l11 = v27;
                        continue;
                    }
                    m39 = m26;
                    break;
                }
                m56 = At<u32>((void*)v2, 0x1180);
                m50 = m39;
            }
            tail1:;
            u64 m69;
            if (m56 != 0) {
                u64 t6 = v2 + 0x1148ull;
                u64 m62;
                u64 l12 = m50;
                for (;;) {
                    u64 r3 = Fn_71000C35FC(t6);
                    if (At<u32>((void*)v2, 0x1180) == 0) {
                        m62 = r3;
                        break;
                    }
                    l12 = r3;
                }
                m69 = m62;
            } else {
                m69 = m50;
            }
            u64 v32 = At<u64>((void*)l2, 0x8);
            if ((u8*)v1 != (u8*)v32) {
                l1 = m69;
                l2 = v32;
                continue;
            }
            m82 = m69;
            break;
        }
        m104 = m82;
    }
    return m104;
}
