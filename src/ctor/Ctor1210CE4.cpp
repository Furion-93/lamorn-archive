// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1210CE4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x160];
    f32 mUnk198;  // 0x198
};

u32 Fn_7101210CE4(Obj1210CE4* self, u64 a1) __asm__("Fn_7101210CE4");

// 0x7101210CE4
u32 Fn_7101210CE4(Obj1210CE4* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)kNoParam;  // cold
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xCDF88CA0u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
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
    u32 v6 = At<u32>(m11, 0);
    u32 m72;
    if ((u32)(v6 + 1) == 0) {
        m72 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m66;
        if (v7 == 0) {
            m66 = 0;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m60;
            if (v8 != v6) {
                m60 = 0;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u32 m54;
                if (t11 != 2) {
                    m54 = 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u32 m48;
                    if (r0 != 0xCDF88CA0u) {
                        m48 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u32 m43;
                        if (r1 != 0xCDF88CA0u) {
                            m43 = 0;
                        } else {
                            u8* v14 = (u8*)self->mUnk30;
                            u64 v15 = At<u64>(v7, 0xB0);
                            u64 v16 = (u64)(s32)At<u32>(v7, 0xA8);
                            u64 t12 = v15 + (v16 << 2);
                            u32 v17 = At<u32>(v14, 0x228);
                            u64 m21;
                            if ((s32)(u32)v16 < (s32)1) {
                                m21 = v15;  // cold
                            } else {
                                u64 m15;
                                u64 l2 = v15;
                                u64 l3 = v16 & 0x3FFFFFFFFFFFFFFFull;
                                for (;;) {
                                    u64 t14 = l3 >> 1;
                                    u64 t16 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
                                    u32 v18 = At<u32>(t17, 0);
                                    u64 t18 = (v18 < v17) ? t16 : t14;
                                    u64 t19 = (u64)((v18 < v17) ? (u64)((u64)t17 + 0x4) : l2);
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
                            u32 m37;
                            if (t12 == m21) {
                                m37 = 0;
                            } else {
                                u32 v19 = At<u32>(m21, 0);
                                u32 m32;
                                if (v19 <= v17) {
                                    u64 v20 = At<u64>(v7, 0xC0);  // cold
                                    u32 m28;  // cold
                                    if (v20 == 0) {  // cold
                                        m28 = 0;  // cold
                                    } else {
                                        u8* t21 = (u8*)((u64)(v20 + ((m21 - v15) << 1)));  // cold
                                        u32 v21 = At<u8>(t21, 0x4);  // cold
                                        u32 m25;  // cold
                                        if (v21 == 0) {  // cold
                                            m25 = 0;  // cold
                                        } else {
                                            f32 v22 = self->mUnk198;  // cold
                                            f32 v23 = At<f32>(v14, 0x504);  // cold
                                            u32 m22;  // cold
                                            if (!(v22 >= v23)) {  // cold
                                                m22 = 0;  // cold
                                            } else {
                                                m22 = 1;  // cold
                                            }
                                            m25 = m22;  // cold
                                        }
                                        m28 = m25;  // cold
                                    }
                                    m32 = m28;  // cold
                                } else {
                                    m32 = 0;
                                }
                                m37 = m32;
                            }
                            m43 = m37;
                        }
                        m48 = m43;
                    }
                    m54 = m48;
                }
                m60 = m54;
            }
            m66 = m60;
        }
        m72 = m66;
    }
    return m72;
}
