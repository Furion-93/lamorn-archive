// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71013D6A18[] __asm__("g_71013D6A18");

struct Obj12F1D84 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get12F1D84(Obj12F1D84* self, u64 a1, u8* a2);

// 0x71012F1D84
u32 Get12F1D84(Obj12F1D84* self, u64 a1, u8* a2) {
    u64 v1 = (u64)VtableEntry(a2, 0x10);
    u8* r0 = (u8*)(((u64 (*)(void*))v1)(a2));
    u64 v2 = At<u64>(r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 m0;
        if (v2 == (v2 + (v3 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(r0, 0xB0) + (v2 - v2);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            u32 v5 = At<u32>(l0, 0);
            if (v5 == 0x84217258u) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(r0, 0xB0) + (l0 - v2);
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
    u32 v7 = At<u32>(m9, 0);
    u32 m32;
    if ((u32)(v7 + 1) == 0) {
        m32 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u32 m29;
        if (v8 == 0) {
            m29 = 0;
        } else {
            u32 v9 = At<u32>(v8, 0x18);
            u32 m26;
            if (v9 != v7) {
                m26 = 0;
            } else {
                u32 v10 = At<u8>(v8, 0x1C);
                u32 m23;
                if ((v10 & 6) != 2) {
                    m23 = 0;
                } else {
                    u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                    u32 m20;
                    if ((u32)r1 != 0x84217258u) {
                        m20 = 0;
                    } else {
                        u8* v13 = At<u8*>(v8, 0);
                        u32 r2 = ((u32 (*)(u64))At<u64>(v13, 0x10))(v8);
                        u32 m18;
                        if ((u32)r2 != 0x84217258u) {
                            m18 = 0;
                        } else {
                            u8* v15 = (u8*)self->mUnk08;
                            u32 v16 = At<u32>(v15, 0x8);
                            u32 m15;
                            if (v16 > 5) {
                                m15 = 0;
                            } else {
                                f32 v17 = At<f32>(v8, 0x1EC);
                                f32 v18 = At<f32>(v15, 0xC);
                                u32 m13;
                                switch (v16) {
                                case 2:
                                    {
                                        f32 t12 = __builtin_fabsf(v17 - v18);
                                        m13 = (t12 < 1.1920928955078125e-07f) ? 0 : (v17 > v18);
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 t15 = v17 >= v18;
                                        f32 t16 = __builtin_fabsf(v18 - v17);
                                        u32 t17 = (u32)((!(t16 < 1.1920928955078125e-07f)) ? t15 : 0 + 1);
                                        m13 = t17;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t18 = v17 <= v18;
                                        f32 t19 = __builtin_fabsf(v18 - v17);
                                        u32 t20 = (u32)((!(t19 < 1.1920928955078125e-07f)) ? t18 : 0 + 1);
                                        m13 = t20;
                                    }
                                    break;
                                case 4:
                                    {
                                        f32 t21 = __builtin_fabsf(v17 - v18);
                                        m13 = (t21 < 1.1920928955078125e-07f) ? 0 : (v17 < v18);
                                    }
                                    break;
                                case 0:
                                    {
                                        m13 = __builtin_fabsf(v17 - v18) < 1.1920928955078125e-07f;  // warm 300
                                    }
                                    break;
                                case 1:
                                    {
                                        f32 t26 = __builtin_fabsf(v17 - v18);
                                        u32 t27 = (u32)((!(t26 < 1.1920928955078125e-07f)) ? 1 : 0);
                                        m13 = t27;
                                    }
                                    break;
                                }
                                m15 = m13;
                            }
                            m18 = m15;
                        }
                        m20 = m18;
                    }
                    m23 = m20;
                }
                m26 = m23;
            }
            m29 = m26;
        }
        m32 = m29;
    }
    return m32;
}
