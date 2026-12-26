// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 CastEntity6C621C(u64) __asm__("_Z16CastEntity6C621CP10EntityBase");

struct Obj6C6090;

u32 Get6C6090(Obj6C6090* self, u64 a1, u8* a2, u8* a3);

// 0x71006C6090
u32 Get6C6090(Obj6C6090* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            u64 v2 = At<u64>(a2, 0xB0);
            m0 = v2 + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x7240E1B9u) {
                u8* t4 = (u8*)((u64)&((f32*)(v0))[v1]);
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(a2, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m42;
    if ((u32)(v5 + 1) != 0) {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u64 m16;
        if (v6 == 0) {
            m16 = 0;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u64 m14;
            if (v7 != v5) {
                m14 = 0;
            } else {
                u32 v8 = At<u8>(v6, 0x1C);
                u64 m13;
                if ((v8 & 6) != 2) {
                    m13 = 0;
                } else {
                    m13 = v6;
                }
                m14 = m13;
            }
            m16 = m14;
        }
        u64 r0 = CastEntity6C621C(m16);
        u32 m39;
        if (r0 == 0) {
            m39 = 0xFFFFFFFF;
        } else {
            u64 v10 = (u64)VtableEntry(r0, 0x10);
            u64 r1 = ((u64 (*)(u64))v10)(r0);
            u32 m37;
            if ((u32)r1 != 0x7240E1B9u) {
                m37 = 0xFFFFFFFF;
            } else {
                u64 v11 = (u64)(s32)At<u32>(r0, 0x1C0);
                u32 m34;
                if ((u32)v11 == 0) {
                    m34 = 0xFFFFFFFF;
                } else {
                    f32 v12 = At<f32>(a3, 0);
                    f32 v13 = At<f32>(a3, 0x4);
                    f32 v14 = At<f32>(a3, 0x8);
                    u64 v15 = At<u64>(r0, 0x1C8);
                    u64 v16 = At<u64>(r0, 0x1B8);
                    u32 m27;
                    f32 l2 = 3.4028234663852886e+38f;
                    u64 l3 = v11 << 1;
                    u64 l4 = 0xFFFF;
                    u64 l5 = v15;
                    for (;;) {
                        u32 v17 = At<u16>(l5, 0);
                        u64 prod1 = v16 + (u64)(u32)v17 * (u64)(u32)0x30u;
                        u8* t13 = (u8*)prod1;
                        f32 v18 = At<f32>(t13, 0xC);
                        f32 v19 = At<f32>(t13, 0x1C);
                        f32 t14 = v12 - v18;
                        f32 t15 = v13 - v19;
                        f32 t16 = v14 - At<f32>(t13, 0x2C);
                        [[gnu::nodebug]] f32 t17 = t15 * t15;
                        f32 t19 = __builtin_elementwise_fma(t16, t16, __builtin_elementwise_fma(t14, t14, t17));
                        f32 t20 = (t19 < l2) ? t19 : l2;
                        u32 t21 = (t19 < l2) ? v17 : (u32)l4;
                        u64 t22 = l3 - 2;
                        if (l3 == 2) {
                            m27 = t21;
                            break;
                        }
                        l2 = t20;
                        l3 = t22;
                        l4 = (u64)t21;
                        l5 = (u64)l5 + 0x2;
                    }
                    u32 m31;
                    if ((u32)(0xFFFFu & (u32)~m27) == 0) {
                        m31 = 0xFFFFFFFF;
                    } else {
                        u32 v21 = At<u32>(r0, 0x190);
                        u32 m28;
                        if ((s32)v21 <= (s32)(u32)(u16)m27) {
                            m28 = 0xFFFFFFFF;
                        } else {
                            u64 v22 = At<u64>(r0, 0x1A8);
                            u8* t24 = (u8*)((u64)&((f32*)(v22))[((u64)m27 & 0xFFFFull)]);
                            u32 v23 = At<u32>(t24, 0);
                            m28 = v23;
                        }
                        m31 = m28;
                    }
                    m34 = m31;
                }
                m37 = m34;
            }
            m39 = m37;
        }
        m42 = m39;
    } else {
        m42 = 0xFFFFFFFF;
    }
    return m42;
}
