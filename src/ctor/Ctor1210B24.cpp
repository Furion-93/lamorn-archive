// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF00[] __asm__("g_71013BEF00") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1210B24 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x170];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x28];
    f32 mUnk1D4;  // 0x1D4
};

u32 Fn_7101210B24(Obj1210B24* self, u64 a1) __asm__("Fn_7101210B24");

// 0x7101210B24
u32 Fn_7101210B24(Obj1210B24* self, u64 a1) {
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
    u32 m85;
    if ((u32)(v6 + 1) == 0) {
        m85 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m79;
        if (v7 == 0) {
            m79 = 0;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m73;
            if (v8 != v6) {
                m73 = 0;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u32 m67;
                if (t11 != 2) {
                    m67 = 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u32 m61;
                    if (r0 != 0xCDF88CA0u) {
                        m61 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u32 m56;
                        if (r1 != 0xCDF88CA0u) {
                            m56 = 0;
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
                            u32 m49;
                            if (t12 == m21) {
                                m49 = 0;
                            } else {
                                u32 v19 = At<u32>(m21, 0);
                                u32 m43;
                                if (v19 <= v17) {
                                    u64 v20 = At<u64>(v7, 0xC0);  // cold
                                    u32 m38;  // cold
                                    if (v20 == 0) {  // cold
                                        m38 = 0;  // cold
                                    } else {
                                        u8* t21 = (u8*)((u64)(v20 + ((m21 - v15) << 1)));  // cold
                                        u32 v21 = At<u8>(t21, 0x4);  // cold
                                        u32 m33;  // cold
                                        if (v21 == 0) {  // cold
                                            m33 = 0;  // cold
                                        } else {
                                            u32 v22 = self->mUnk1A8;  // cold
                                            u32 m29;  // cold
                                            if ((s32)v22 < (s32)1) {  // cold
                                                m29 = 0;  // cold
                                            } else {
                                                u32 t22 = At<u32>(v14, 0x48) - 1;  // cold
                                                u32 m25;  // cold
                                                if ((s32)v22 >= (s32)t22) {  // cold
                                                    m25 = 0;  // cold
                                                } else {
                                                    f32 v24 = self->mUnk1D4;  // cold
                                                    f32 v25 = At<f32>(G_71013BEF00, 0);  // cold
                                                    u32 m22;  // cold
                                                    if (!(v24 >= v25)) {  // cold
                                                        m22 = 0;  // cold
                                                    } else {
                                                        m22 = 1;  // cold
                                                    }
                                                    m25 = m22;  // cold
                                                }
                                                m29 = m25;  // cold
                                            }
                                            m33 = m29;  // cold
                                        }
                                        m38 = m33;  // cold
                                    }
                                    m43 = m38;  // cold
                                } else {
                                    m43 = 0;
                                }
                                m49 = m43;
                            }
                            m56 = m49;
                        }
                        m61 = m56;
                    }
                    m67 = m61;
                }
                m73 = m67;
            }
            m79 = m73;
        }
        m85 = m79;
    }
    return m85;
}
