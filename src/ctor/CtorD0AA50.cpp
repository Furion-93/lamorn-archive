// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710005C9F8(u64, void*, void*) __asm__("Fn_710005C9F8") NOCAPTURE;

struct ObjD0AA50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitD0AA50(ObjD0AA50* self, u8* a1, u64 a2);

// 0x7100D0AA50
u32 InitD0AA50(ObjD0AA50* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    At<u8>(frame, 0x14) = 0x0;
    void* m36;
    u64 m31;
    u32 m37;
    f32 m30;
    void* m34;
    if ((((u32)a2 >> 0) & 1) == 0) {
        m36 = self;
        m31 = (u64)(u64)self;
        m37 = 0x0;
        m30 = 0.0f;
        m34 = a1;
    } else {
        u64 v0 = At<u64>(a1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x18);
        u64 r0 = ((u64 (*)(void*))v1)(a1);
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 r1 = ((u64 (*)(void*))v3)(a1);
        u64 v4 = self->mUnk08;
        u32 v5 = At<u32>((void*)v4, 0x38);
        u32 m19;
        f32 m17;
        if (v5 != 0x2u) {
            u32 m8;
            f32 m6;
            if (v5 != 0x3u) {
                m8 = 0x0;
                m6 = 0.0f;
            } else {
                f32 v6 = At<f32>((void*)r1, 0x108);
                u32 v7 = (u32)At<u8>((void*)r1, 0x10C);
                u32 m4;
                if ((u64)(u64)((frame + 0x0)) == (u64)(u64)((u8*)r1 + 0xF0)) {
                    m4 = 0x0;
                } else {
                    u32 v8 = (u32)At<u8>((void*)r1, 0x104);
                    u32 m2;
                    if (v8 != 0) {
                        u64 v9 = At<u64>((void*)r1, 0xF0);
                        u64 v10 = At<u64>((void*)r1, 0xF8);
                        u32 v11 = At<u32>((void*)r1, 0x100);
                        At<u64>(frame, 0x0) = v9;
                        At<u64>(frame, 0x8) = v10;
                        At<u32>(frame, 0x10) = v11;
                        m2 = 0x1;
                    } else {
                        m2 = 0x0;
                    }
                    At<u8>(frame, 0x14) = (u8)m2;
                    m4 = m2;
                }
                u32 m5;
                if (v7 != 0) {
                    u32 t0 = (u32)((m4 != 0x0u) ? 1 : 0);
                    m5 = t0;
                } else {
                    m5 = 0x0;
                }
                m8 = m5;
                m6 = v6;
            }
            m19 = m8;
            m17 = m6;
        } else {
            f32 v12 = At<f32>((void*)r0, 0xE8);
            u32 v13 = (u32)At<u8>((void*)r0, 0xEC);
            u32 m15;
            if ((u64)(u64)((frame + 0x0)) == (u64)(u64)((u8*)r0 + 0xD0)) {
                m15 = 0x0;
            } else {
                u32 v14 = (u32)At<u8>((void*)r0, 0xE4);
                u32 m13;
                if (v14 == 0) {
                    m13 = 0x0;
                } else {
                    u64 v15 = At<u64>((void*)r0, 0xD0);
                    u64 v16 = At<u64>((void*)r0, 0xD8);
                    u32 v17 = At<u32>((void*)r0, 0xE0);
                    At<u64>(frame, 0x0) = v15;
                    At<u64>(frame, 0x8) = v16;
                    At<u32>(frame, 0x10) = v17;
                    m13 = 0x1;
                }
                At<u8>(frame, 0x14) = (u8)m13;
                m15 = m13;
            }
            u32 m16;
            if (v13 != 0) {
                u32 t1 = (u32)((m15 != 0x0u) ? 1 : 0);
                m16 = t1;
            } else {
                m16 = 0x0;
            }
            m19 = m16;
            m17 = v12;
        }
        m36 = self;
        m31 = r1;
        m37 = m19;
        m30 = m17;
        m34 = a1;
    }
    u32 v18 = At<u32>((void*)m36, 0x18);
    u64 m83;
    if ((s32)v18 < (s32)0x1u) {
        m83 = 0x0;
    } else {
        u64 t2 = (u64)((u64)v18 + 0x1ull);
        u32 t3 = (u32)(v18 - 0x1u);
        u64 m67;
        u64 l0 = m31;
        u64 l1 = (u64)m37;
        u64 l2 = t2;
        u64 l3 = 0x0;
        u64 l4 = (u64)t3;
        for (;;) {
            u64 v19 = At<u64>((void*)m36, 0x30);
            u64 t4 = (u64)(v19 + (u64)(u64)(u32)(u32)l4 * (u64)(u64)(u32)0x38u);
            u64 m56;
            u64 m58;
            u64 m59;
            if ((((u32)l1 >> 0) & 1) != 0) {
                u64 v20 = At<u64>((void*)m36, 0x20);
                u64 t5 = (u64)((u8*)v20) + ((u64)(u32)l4 << 2);
                f32 v21 = At<f32>((void*)t5, 0x0);
                u64 m48;
                u64 m50;
                u64 m51;
                if (!(v21 <= m30)) {
                    At<u8>(frame, 0x2C) = 0x0;
                    u64 r2 = Fn_710005C9F8(t4, m34, (frame + 0x18));
                    m48 = r2;
                    m50 = l1;
                    m51 = l3;
                } else {
                    u64 r3 = Fn_710005C9F8(t4, m34, (frame + 0x0));
                    m48 = r3;
                    m50 = 0x0;
                    m51 = 0x1;
                }
                m56 = m48;
                m58 = m50;
                m59 = m51;
            } else {
                At<u8>(frame, 0x2C) = 0x0;
                u64 r4 = Fn_710005C9F8(t4, m34, (frame + 0x18));
                m56 = r4;
                m58 = l1;
                m59 = l3;
            }
            u32 t6 = (u32)((u32)l4 - 0x1u);
            if ((s64)(u64)(u64)((u8*)l2 - 0x1) > (s64)0x1ull) {
                u64 nl0 = m56;
                u64 nl1 = m58;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                u64 nl3 = m59;
                u64 nl4 = (u64)t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m67 = m59;
                break;
            }
        }
        m83 = m67;
    }
    u32 t7 = (u32)((u32)m83 & 0x1u);
    return t7;
}
