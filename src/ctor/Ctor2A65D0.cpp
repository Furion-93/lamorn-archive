// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj2A65D0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A9];
    u8 mUnk1E1;  // 0x1E1
};

u32 Get2A65D0(Obj2A65D0* self, u64 a1);

// 0x71002A65D0
u32 Get2A65D0(Obj2A65D0* self, u64 a1) {
    if (self->mUnk1E1 != 0) {
        return 1;  // cold
    } else {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 == (v2 + (v3 << 2))) {
                m0 = (u64)kNoParam;  // cold
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0xCDF88CA0u) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t7;
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m61;
        if ((u32)(v7 + 1) == 0) {
            m61 = 0;
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u32 m55;
            if (v8 == 0) {
                m55 = 0;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m49;
                if (v9 != v7) {
                    m49 = 0;
                } else {
                    u32 t11 = At<u8>(v8, 0x1C) & 6;
                    u32 m43;
                    if (t11 != 2) {
                        m43 = 0;
                    } else {
                        u32 r0 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u32 m37;
                        if (r0 != 0xCDF88CA0u) {
                            m37 = 0;
                        } else {
                            u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u32 m32;
                            if (r1 != 0xCDF88CA0u) {
                                m32 = 0;
                            } else {
                                u8* v15 = (u8*)self->mUnk30;
                                u64 v16 = (u64)(s32)At<u32>(v8, 0xA8);
                                u32 v17 = At<u32>(v15, 0x1C);
                                u64 v18 = At<u64>(v8, 0xB0);
                                u64 t12 = v18 + (v16 << 2);
                                u64 m21;
                                if ((s32)(u32)v16 < (s32)1) {
                                    m21 = v18;  // cold
                                } else {
                                    u64 m15;
                                    u64 l2 = v18;
                                    u64 l3 = v16 & 0x3FFFFFFFFFFFFFFFull;
                                    for (;;) {
                                        u64 t14 = l3 >> 1;
                                        u64 t16 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                        u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
                                        u32 v19 = At<u32>(t17, 0);
                                        u64 t18 = (v19 < v17) ? t16 : t14;
                                        u64 t19 = (u64)((v19 < v17) ? (u64)((u64)t17 + 0x4) : l2);
                                        if ((s64)t18 > (s64)0) {
                                            l2 = t19;
                                            l3 = t18;
                                            continue;
                                        } else {
                                            m15 = t19;
                                            break;
                                        }
                                    }
                                    m21 = m15;
                                }
                                u32 m28;
                                if (t12 == m21) {
                                    m28 = 0;
                                } else {
                                    u32 v20 = At<u32>(m21, 0);
                                    u32 m25;
                                    if (v20 <= v17) {
                                        u64 v21 = At<u64>(v8, 0xC0);  // cold
                                        u32 m23;  // cold
                                        if (v21 == 0) {  // cold
                                            m23 = 0;  // cold
                                        } else {
                                            u8* t21 = (u8*)((u64)(v21 + ((m21 - v18) << 1)));  // cold
                                            u32 v22 = At<u8>(t21, 0x5);  // cold
                                            u32 m22;  // cold
                                            if (v22 == 0) {  // cold
                                                m22 = 0;  // cold
                                            } else {
                                                m22 = 1;  // cold
                                            }
                                            m23 = m22;  // cold
                                        }
                                        m25 = m23;  // cold
                                    } else {
                                        m25 = 0;
                                    }
                                    m28 = m25;
                                }
                                m32 = m28;
                            }
                            m37 = m32;
                        }
                        m43 = m37;
                    }
                    m49 = m43;
                }
                m55 = m49;
            }
            m61 = m55;
        }
        return m61;
    }
}
