// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D49CC[] __asm__("g_71013D49CC");
f32 Get7A38C8(u64, void*) __asm__("_Z9Get7A38C8P9Obj7A38C8Ph");

struct ObjC8DD4C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC8DD4C(ObjC8DD4C* self, u8* a1, f32 f0);

// 0x7100C8DD4C
u32 InitC8DD4C(ObjC8DD4C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u32 m52;
    f32 m48;
    if (v1 == 0x1344B4AAu) {
        m52 = 0;
        m48 = f0;
    } else {
        u32 v2 = At<u32>((void*)v0, 0x24);
        u64 m36;
        f32 m29;
        if (v2 != 0) {
            At<void*>(frame, 0x8) = self;
            u64 m7;
            f32 m0;
            if (v2 != 1) {
                m7 = v0;
                m0 = 0.0f;
            } else {
                u64 t0 = (u64)((u8*)At<u64>((void*)At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
                f32 r0 = Get7A38C8(At<u64>((void*)t0, 0), (u8*)v0 + 0x8);
                m7 = At<u64>((void*)At<u64>(frame, 0x8), 0x8);
                m0 = r0;
            }
            m36 = m7;
            m29 = m0;
        } else {
            u64 t1 = (u64)((u8*)At<u64>((void*)At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
            u64 v10 = At<u64>((void*)t1, 0);
            u64 v11 = At<u64>((void*)v10, 0x50);
            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0x48);
            u64 t2 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x14u);
            u64 m16;
            if ((s32)(u32)v12 < (s32)1) {
                m16 = v11;
            } else {
                u64 t3 = (u64)&((f32*)(v12))[v12];
                u64 t4 = t3 << 2;
                u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m10;
                u64 l0 = (u64)self;
                u64 l1 = v11;
                u64 l2 = t5 >> 4;
                for (;;) {
                    u64 t7 = l2 >> 1;
                    u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t10 = l1 + t7 * 0x14ull;
                    u32 v13 = At<u32>((void*)t10, 0);
                    u64 t11 = (u64)((v13 < v1) ? (l2 + t8) : t7);
                    u64 t12 = (u64)((v13 < v1) ? (u64)((u64)t10 + 0x14) : l1);
                    if ((s64)t11 > (s64)0) {
                        l0 = (u64)v13;
                        l1 = t12;
                        l2 = t11;
                        continue;
                    } else {
                        m10 = t12;
                        break;
                    }
                }
                m16 = m10;
            }
            f32 m24;
            if (t2 == m16) {
                m24 = 0.0f;
            } else {
                u32 v14 = At<u32>((void*)m16, 0);
                f32 m20;
                if (v1 >= v14) {
                    u64 v15 = At<u64>((void*)v10, 0x60);  // cold
                    f32 m17;  // cold
                    if (v15 == 0) {  // cold
                        m17 = 0.0f;  // cold
                    } else {
                        u64 t14 = (u64)((s64)(m16 - v11) >> 2);  // cold
                        u64 t16 = (u64)((u8*)v15) + (t14 * 0x3333333333333338ull);  // cold
                        m17 = At<f32>((void*)t16, 0);  // cold
                    }
                    m20 = m17;  // cold
                } else {
                    m20 = 0.0f;
                }
                m24 = m20;
            }
            m36 = v0;
            m29 = m24;
        }
        u32 v17 = At<u32>((void*)m36, 0x1C);
        u32 m45;
        f32 m42;
        if (v17 > 5) {
            m45 = 0;
            m42 = m29;
        } else {
            f32 v18 = At<f32>((void*)m36, 0x20);
            u32 m40;
            f32 m37;
            switch (v17) {
            case 2:
                {
                    u32 t18 = (u32)((m29 > v18) ? 1 : 0);
                    u32 t19 = (u32)((__builtin_fabsf(m29 - v18) < 1.1920928955078125e-07f) ? 0 : t18);
                    m40 = t19;
                    m37 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                }
                break;
            case 3:
                {
                    u32 t20 = (u32)((m29 >= v18) ? 1 : 0);
                    f32 t21 = __builtin_fabsf(v18 - m29);
                    u32 t22 = (u32)((!(t21 < 1.1920928955078125e-07f)) ? t20 : 0 + 1);
                    m40 = t22;
                    m37 = t21;
                }
                break;
            case 5:
                {
                    u32 t23 = (u32)((m29 <= v18) ? 1 : 0);
                    f32 t24 = __builtin_fabsf(v18 - m29);
                    u32 t25 = (u32)((!(t24 < 1.1920928955078125e-07f)) ? t23 : 0 + 1);
                    m40 = t25;
                    m37 = t24;
                }
                break;
            case 4:
                {
                    u32 t27 = (u32)((m29 < v18) ? 1 : 0);
                    u32 t28 = (u32)((__builtin_fabsf(m29 - v18) < 1.1920928955078125e-07f) ? 0 : t27);
                    m40 = t28;
                    m37 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                }
                break;
            case 0:
                {
                    f32 t29 = __builtin_fabsf(m29 - v18);
                    u32 t30 = (u32)((t29 < 1.1920928955078125e-07f) ? 1 : 0);
                    m40 = t30;
                    m37 = t29;
                }
                break;
            case 1:
                {
                    f32 t31 = __builtin_fabsf(m29 - v18);
                    u32 t32 = (u32)((!(t31 < 1.1920928955078125e-07f)) ? 1 : 0);
                    m40 = t32;
                    m37 = t31;
                }
                break;
            }
            m45 = m40;
            m42 = m37;
        }
        m52 = m45;
        m48 = m42;
    }
    return m52;
}
