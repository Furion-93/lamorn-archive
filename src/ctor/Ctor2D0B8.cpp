// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7100B24C44(void*, u64, f32) __asm__("Fn_7100B24C44");
u64 BlockQueue32_PopFront(void*) __asm__("_ZN12BlockQueue328PopFrontEv");

struct Obj2D0B8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init2D0B8(Obj2D0B8* self, u64 a1, u64 a2, f32 f0);

// 0x710002D0B8
u64 Init2D0B8(Obj2D0B8* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m96;
    if ((u8*)v1 == (u8*)v0) {
        m96 = (u64)self;
    } else {
        u64 m76;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 v3 = At<u64>((void*)v2, 0x900);
            At<u8>((void*)v2, 0x940) = 1;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = v3;
            for (;;) {
                if (l5 != (u64)((u64)v2 + 0x900)) {
                    u64 v4 = At<u64>((void*)l5, 0x28);
                    u64 v5 = At<u64>((void*)l5, 0x30);
                    u64 v6 = At<u64>((void*)l5, 0x38);
                    u64 t0 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 t1 = (u64)((u8*)At<u64>((void*)t0, 0)) + v5;
                        m0 = At<u64>((void*)t1, 0);
                    }
                    f32 r0 = ((f32 (*)(u64, u64, u64))m0)(t0, a1, a2);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v9 = At<u64>((void*)l5, 0);
                    l3 = r0;
                    l4 = xj0_0;
                    l5 = v9;
                    continue;
                }
                break;
            }
            u32 v10 = At<u32>((void*)v2, 0x980);
            At<u8>((void*)v2, 0x940) = 0;
            u64 m7;
            u64 m5;
            u64 m8;
            u64 m4;
            if (v10 != 0) {
                u64 v11 = At<u64>((void*)v2, 0x960);
                u64 v12 = At<u64>((void*)v2, 0x948);
                u64 v13 = At<u64>((void*)v2, 0x950);
                u64 v14 = At<u64>((void*)v2, 0x958);
                u64 m3;
                u64 m2;
                if ((u64)((u64)v11 + 0x1) != 0x20ull) {
                    m3 = v14;
                    m2 = (u64)((u64)v11 + 0x1);
                } else {
                    m3 = At<u64>((void*)v14, 0x8);
                    m2 = 0;
                }
                m7 = v12;
                m5 = m3;
                m8 = v13;
                m4 = m2;
            } else {
                u64 v16 = At<u64>((void*)v2, 0x958);
                u64 v17 = At<u64>((void*)v2, 0x960);
                m7 = v16;
                m5 = v16;
                m8 = v17;
                m4 = v17;
            }
            u32 m51;
            u64 m43;
            if (((u8*)m5 == (u8*)m7) ? (u8*)m4 != (u8*)m8 : 1) {
                At<u64>(frame, 0x8) = m4;
                At<u64>(frame, 0x28) = m5;
                u64 m33;
                f32 l6 = l3;
                u64 l7 = l4;
                u64 l8 = m7;
                u64 l9 = m8;
                for (;;) {
                    u64 t2 = (u64)(l8 + (l9 << 4));
                    u64 t3 = t2 + 0x10ull;
                    u32 v18 = At<u32>((void*)t2, 0x18);
                    u64 m17;
                    u32 m18;
                    u64 m23;
                    if (v18 == 0) {
                        m17 = At<u64>((void*)t3, 0);
                        m18 = 1;
                        goto tail0;
                    }
                    {
                        if (v18 == 1) {
                            m17 = At<u64>((void*)t3, 0);
                            m18 = 0;
                            goto tail0;
                        }
                        u64 m13;
                        if (v18 != 2) {
                            m13 = l7;
                        } else {
                            u64 r1 = Fn_7100B24C44((u8*)v2 + 0x8C0, At<u64>((void*)t3, 0), l6);
                            m13 = r1;
                        }
                        m23 = m13;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u64 v23 = At<u64>((void*)At<u64>((void*)v2, 0x8C0), 0x10);
                        u64 r2 = ((u64 (*)(void*, u64, u32))v23)((u8*)v2 + 0x8C0, m17, (u64)m18);
                        m23 = r2;
                    }
                    tail1:;
                    u64 m27;
                    u64 m28;
                    if ((u64)((u64)l9 + 0x1) == 0x20ull) {
                        m27 = At<u64>((void*)l8, 0x8);
                        m28 = 0;
                    } else {
                        m27 = l8;
                        m28 = (u64)((u64)l9 + 0x1);
                    }
                    if ((u8*)At<u64>(frame, 0x28) != (u8*)m27) {
                        u64 nl7 = m23;
                        u64 nl8 = m27;
                        u64 nl9 = m28;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                    if ((u8*)At<u64>(frame, 0x8) == (u8*)m28) {
                        m33 = m23;
                        break;
                    }
                    u64 nl7 = m23;
                    u64 nl8 = m27;
                    u64 nl9 = m28;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                }
                m51 = At<u32>((void*)v2, 0x980);
                m43 = m33;
            } else {
                m51 = v10;
                m43 = l4;
            }
            u64 m64;
            if (m51 != 0) {
                u64 m57;
                u64 l10 = m43;
                for (;;) {
                    u64 r3 = BlockQueue32_PopFront((u8*)v2 + 0x948);
                    if (At<u32>((void*)v2, 0x980) == 0) {
                        m57 = r3;
                        break;
                    }
                    l10 = r3;
                }
                m64 = m57;
            } else {
                m64 = m43;
            }
            u64 v29 = At<u64>((void*)l2, 0x8);
            if ((u8*)v1 != (u8*)v29) {
                l1 = m64;
                l2 = v29;
                continue;
            }
            m76 = m64;
            break;
        }
        m96 = m76;
    }
    return m96;
}
