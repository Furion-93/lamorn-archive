// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj4AA3BC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get4AA3BC(Obj4AA3BC* self, u64 a1);

// 0x71004AA3BC
u32 Get4AA3BC(Obj4AA3BC* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
            m2 = v1;
        } else {
            u64 t1 = v1 - v1;
            m0 = At<u64>(v0, 0xB0) + t1;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    m9 = v1;
                    break;
                }
                u64 t5 = l0 - v1;
                m4 = At<u64>(v0, 0xB0) + t5;
                m9 = t5;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                m9 = v1;
                break;
            }
            l0 = (u64)(u8*)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0);
    u32 m166;
    u64 m167;
    if ((u32)(v6 + 1) == 0) {
        m166 = 0;
        m167 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m139;
        u64 m140;
        if (v7 == 0) {
            m139 = 0;
            m140 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m113;
            u64 m114;
            if (v8 != v6) {
                m113 = 0;
                m114 = (u64)v8;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                u32 m87;
                u64 m88;
                if (t11 != 2) {
                    m87 = 0;
                    m88 = (u64)v8;
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                    u32 m61;
                    u64 m62;
                    if (r0 != 0xCDF88CA0u) {
                        m61 = 0;
                        m62 = 0;
                    } else {
                        u8* v12 = At<u8*>((void*)v7, 0);
                        u32 r1 = ((u32 (*)(u64))At<u64>(v12, 0x10))(v7);
                        u32 m45;
                        u64 m46;
                        if (r1 != 0xCDF88CA0u) {
                            m45 = 0;
                            m46 = 0;
                        } else {
                            u8* v14 = (u8*)self->mUnk30;
                            u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                            u32 v16 = At<u32>(v14, 0xA68);
                            u64 v17 = At<u64>((void*)v7, 0xB0);
                            u64 t12 = (u64)(v17 + (v15 << 2));
                            u64 m23;
                            if ((s32)(u32)v15 < (s32)1) {
                                m23 = v17;
                            } else {
                                u64 m17;
                                u64 l2 = v17;
                                u64 l3 = v15 & 0x3FFFFFFFFFFFFFFFull;
                                for (;;) {
                                    u64 t14 = l3 >> 1;
                                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u8* t17 = (u8*)((u64)(l2 + (t14 << 2)));
                                    u32 v18 = At<u32>(t17, 0);
                                    u64 t18 = t14;
                                    if ((v18 < v16))  // cold
                                        t18 = (u64)((u64)((u64)(l3 + t15)));  // cold
                                    u64 t19 = (u64)((v18 < v16) ? (u64)(t17 + 0x4) : l2);
                                    if ((s64)t18 > (s64)0) {
                                        l2 = t19;
                                        l3 = t18;
                                        continue;
                                    }
                                    m17 = t19;
                                    break;
                                }
                                m23 = m17;
                            }
                            u32 m35;
                            u64 m36;
                            if (t12 == m23) {
                                m35 = 0;
                                m36 = (u64)v16;
                            } else {
                                u32 v19 = At<u32>((void*)m23, 0);
                                u32 m32;
                                u64 m33;
                                if (v19 <= v16) {
                                    u64 v20 = At<u64>((void*)v7, 0xC0);
                                    u32 m30;
                                    u64 m31;
                                    if (v20 == 0) {
                                        m30 = 0;
                                        m31 = v20;
                                    } else {
                                        u8* t21 = (u8*)((u64)(v20 + ((m23 - v17) << 1)));
                                        u32 t22 = (u32)((((u32)At<u8>(t21, 0x4)) != 0) ? 1 : 0);
                                        m30 = 1;
                                        m31 = (u64)t22;
                                    }
                                    m32 = m30;
                                    m33 = m31;
                                } else {
                                    m32 = 0;
                                    m33 = (u64)v16;
                                }
                                m35 = m32;
                                m36 = m33;
                            }
                            u32 t23 = (u32)(m35 & (u32)m36);
                            m45 = 1;
                            m46 = (u64)t23;
                        }
                        m61 = m45;
                        m62 = m46;
                    }
                    m87 = m61;
                    m88 = m62;
                }
                m113 = m87;
                m114 = m88;
            }
            m139 = m113;
            m140 = m114;
        }
        m166 = m139;
        m167 = m140;
    }
    u32 t24 = (u32)(m166 & (u32)m167);
    return t24;
}
