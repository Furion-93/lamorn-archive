// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71004500C0(u64, u64) __asm__("Fn_71004500C0");

struct Obj44FF08 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get44FF08(Obj44FF08* self, u64 a1, u8* a2);

// 0x710044FF08
u32 Get44FF08(Obj44FF08* self, u64 a1, u8* a2) {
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
    u32 m33;
    if ((u32)(v7 + 1) == 0) {
        m33 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u32 m30;
        if (v8 == 0) {
            m30 = 0;
        } else {
            u32 v9 = At<u32>(v8, 0x18);
            u32 m27;
            if (v9 != v7) {
                m27 = 0;
            } else {
                u32 v10 = At<u8>(v8, 0x1C);
                u32 m24;
                if ((v10 & 6) != 2) {
                    m24 = 0;
                } else {
                    u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                    u32 m21;
                    if ((u32)r1 != 0x84217258u) {
                        m21 = 0;
                    } else {
                        u8* v13 = At<u8*>(v8, 0);
                        u32 r2 = ((u32 (*)(u64))At<u64>(v13, 0x10))(v8);
                        u32 m18;
                        if ((u32)r2 != 0x84217258u) {
                            m18 = 0;
                        } else {
                            u32 v16 = At<u8>((u8*)self->mUnk08, 0x10);
                            u64 m13;
                            if (v16 == 0) {
                                u64 r3 = Fn_71004500C0(v8, a1);  // cold
                                m13 = r3;  // cold
                            } else {
                                u64 r4 = Fn_71004500C0(v8, a1);
                                m13 = 0x20ull - r4;
                            }
                            u8* v17 = (u8*)self->mUnk08;
                            u32 v18 = At<u32>(v17, 0x8);
                            u32 m16;
                            if (v18 > 5) {
                                m16 = 0;
                            } else {
                                u32 v19 = At<u32>(v17, 0xC);
                                u32 m15;
                                switch (v18) {
                                case 3:
                                    {
                                        u32 t13 = (u32)(((s32)v19 <= (s32)(u32)m13) ? 1 : 0);
                                        m15 = t13;
                                    }
                                    break;
                                case 0:
                                    {
                                        u32 t14 = (u32)((v19 == (u32)m13) ? 1 : 0);
                                        m15 = t14;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 t15 = (u32)(((s32)v19 < (s32)(u32)m13) ? 1 : 0);
                                        m15 = t15;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t16 = (u32)(((s32)v19 >= (s32)(u32)m13) ? 1 : 0);
                                        m15 = t16;
                                    }
                                    break;
                                case 1:
                                    {
                                        u32 t17 = (u32)((v19 != (u32)m13) ? 1 : 0);
                                        m15 = t17;
                                    }
                                    break;
                                case 4:
                                    {
                                        u32 t18 = (u32)(((s32)v19 > (s32)(u32)m13) ? 1 : 0);
                                        m15 = t18;
                                    }
                                    break;
                                }
                                m16 = m15;
                            }
                            m18 = m16;
                        }
                        m21 = m18;
                    }
                    m24 = m21;
                }
                m27 = m24;
            }
            m30 = m27;
        }
        m33 = m30;
    }
    return m33;
}
