// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1872E0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u32 mUnk148;  // 0x148
};

u32 Fn_71001872E0(Obj1872E0* self, u64 a1) __asm__("Fn_71001872E0");

// 0x71001872E0
u32 Fn_71001872E0(Obj1872E0* self, u64 a1) {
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
            if (At<u32>((void*)l0, 0) == 0xCDF88CA0u) {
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
    u32 m176;
    u64 m177;
    if ((u32)(v6 + 1) == 0) {
        m176 = 0;
        m177 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u8* t10 = (u8*)((u64)((u8*)t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m149;
        u64 m150;
        if (v7 == 0) {
            m149 = 0;
            m150 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m123;
            u64 m124;
            if (v8 != v6) {
                m123 = 0;
                m124 = (u64)v8;
            } else {
                u32 t11 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                u32 m97;
                u64 m98;
                if (t11 != 2) {
                    m97 = 0;
                    m98 = (u64)v8;
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                    u32 m71;
                    u64 m72;
                    if (r0 != 0xCDF88CA0u) {
                        m71 = 0;
                        m72 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                        u32 m55;
                        u64 m56;
                        if (r1 != 0xCDF88CA0u) {
                            m55 = 0;
                            m56 = 0;
                        } else {
                            u32 v14 = self->mUnk148;
                            u32 m46;
                            if ((s32)v14 > 0) {
                                m46 = 0;
                            } else {
                                u8* v15 = (u8*)self->mUnk30;
                                u64 v16 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                                u32 v17 = At<u32>(v15, 0x48);
                                u64 v18 = At<u64>((void*)v7, 0xB0);
                                u64 t12 = (u64)(v18 + (v16 << 2));
                                u64 m23;
                                if ((s32)(u32)v16 < (s32)1) {
                                    m23 = v18;
                                } else {
                                    u64 m17;
                                    u64 l2 = v18;
                                    u64 l3 = v16 & 0x3FFFFFFFFFFFFFFFull;
                                    for (;;) {
                                        u64 t14 = l3 >> 1;
                                        u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                        u64 t16 = l3 + t15;
                                        u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
                                        u32 v19 = At<u32>(t17, 0);
                                        u64 t18 = (u64)((v19 < v17) ? t16 : t14);
                                        u64 t19 = (u64)((v19 < v17) ? (u64)(t17 + 0x4) : l2);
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
                                    m36 = (u64)v17;
                                } else {
                                    u32 v20 = At<u32>((void*)m23, 0);
                                    u32 m32;
                                    u64 m33;
                                    if (v20 <= v17) {
                                        u64 v21 = At<u64>((void*)v7, 0xC0);
                                        u32 m30;
                                        u64 m31;
                                        if (v21 == 0) {
                                            m30 = 0;
                                            m31 = v21;
                                        } else {
                                            u8* t21 = (u8*)((u64)(v21 + ((m23 - v18) << 1)));
                                            u32 t22 = (u32)((((u32)At<u8>(t21, 0x4)) != 0) ? 1 : 0);
                                            m30 = 1;
                                            m31 = (u64)t22;
                                        }
                                        m32 = m30;
                                        m33 = m31;
                                    } else {
                                        m32 = 0;
                                        m33 = (u64)v17;
                                    }
                                    m35 = m32;
                                    m36 = m33;
                                }
                                u32 t23 = (u32)(m35 & (u32)m36);
                                m46 = t23;
                            }
                            m55 = 1;
                            m56 = (u64)m46;
                        }
                        m71 = m55;
                        m72 = m56;
                    }
                    m97 = m71;
                    m98 = m72;
                }
                m123 = m97;
                m124 = m98;
            }
            m149 = m123;
            m150 = m124;
        }
        m176 = m149;
        m177 = m150;
    }
    u32 t24 = (u32)(m176 & (u32)m177);
    return t24;
}
