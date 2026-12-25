// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Obj5212E8 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
};

u64 Fn_71005212E8(Obj5212E8* self, u8* a1) __asm__("Fn_71005212E8");

// 0x71005212E8
u64 Fn_71005212E8(Obj5212E8* self, u8* a1) {
    u32 v0 = self->mUnk48;
    u64 m32;
    if ((u32)(v0 + 0x1u) == 0) {
        m32 = (u64)(u64)G_71013CB294;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m29;
        if (v1 == 0) {
            m29 = (u64)(u64)G_71013CB294;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m26;
            if (v2 != v0) {
                m26 = (u64)(u64)G_71013CB294;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m23;
                if (t3 != 0x2u) {
                    m23 = (u64)(u64)G_71013CB294;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m20;
                    if ((u32)r0 != 0x81718106u) {
                        m20 = (u64)(u64)G_71013CB294;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x134);
                        u64 m17;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m17 = (u64)(u64)G_71013CB294;
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            u64 m15;
                            if (v7 == 0) {
                                m15 = (u64)(u64)G_71013CB294;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                u64 m13;
                                if (v8 != v6) {
                                    m13 = (u64)(u64)G_71013CB294;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t7 = (u32)(v9 & 0x6u);
                                    u64 m11;
                                    if (t7 != 0x2u) {
                                        m11 = (u64)(u64)G_71013CB294;
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v11)(v7);
                                        u64 m9;
                                        if ((u32)r1 != 0x931B692Fu) {
                                            m9 = (u64)(u64)G_71013CB294;
                                        } else {
                                            u32 v12 = At<u32>((void*)v7, 0x258);
                                            u64 m7;
                                            if (((v12 >> 31) & 1) != 0) {
                                                m7 = (u64)(u64)G_71013CB294;
                                            } else {
                                                u64 v13 = At<u64>((void*)v7, 0x30);
                                                u32 v14 = At<u32>((void*)v13, 0x18);
                                                u64 m3;
                                                if ((s32)v14 <= (s32)v12) {
                                                    m3 = (u64)(u64)G_71013CB294;
                                                } else {
                                                    u64 v15 = At<u64>((void*)v13, 0x20);
                                                    u64 m0;
                                                    if (v15 == 0) {
                                                        m0 = (u64)(u64)G_71013CB294;
                                                    } else {
                                                        u64 t8 = (u64)(v15 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)0x1D8u);
                                                        u64 t9 = (u64)(t8 + 0x130ull);
                                                        m0 = t9;
                                                    }
                                                    m3 = m0;
                                                }
                                                m7 = m3;
                                            }
                                            m9 = m7;
                                        }
                                        m11 = m9;
                                    }
                                    m13 = m11;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        m20 = m17;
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
