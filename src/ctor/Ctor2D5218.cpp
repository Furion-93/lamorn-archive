// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002D5350(void*, u64, u64, u64) __asm__("Fn_71002D5350");
u64 Fn_ParamEntity9AD358(u64, void*) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj2D5218 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF8];
    u32 mUnk120;  // 0x120
};

u64 Get2D5218(Obj2D5218* self, u8* a1, u64 a2);

// 0x71002D5218
u64 Get2D5218(Obj2D5218* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m45;
        if (v1 == 0) {
            m45 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m43;
            if (v2 != v0) {
                m43 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m41;
                if (t3 != 0x2u) {
                    m41 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m39;
                    if (v4 == 0) {
                        m39 = 0x0;  // cold
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t4 = (u32)(v5 & 0xF8u);
                        u64 m37;
                        if (t4 != 0xD8u) {
                            m37 = 0x0;  // cold
                        } else {
                            u64 v6 = self->mUnk20;
                            u64 r0 = Fn_71002D5350((u8*)a1 + 0x38, v6, v4, (u64)(u32)a2);
                            u64 m35;
                            if ((((u32)r0 >> 0) & 1) == 0) {
                                u64 t5 = (u64)(self) + 0x4DF8ull;  // cold
                                u32 v7 = (u32)At<u8>((void*)t5, 0x0);  // cold
                                u64 m33;  // cold
                                if (v7 != 0) {  // cold
                                    u64 r1 = Fn_ParamEntity9AD358(v4, a1);  // cold
                                    u64 m31;  // cold
                                    if (r1 == 0) {  // cold
                                        m31 = r1;  // cold
                                    } else {
                                        u64 v8 = At<u64>((void*)r1, 0x0);  // cold
                                        u64 v9 = At<u64>((void*)v8, 0xB8);  // cold
                                        u64 r2 = ((u64 (*)(u64))v9)(r1);  // cold
                                        u32 m29;  // cold
                                        if ((u32)((u32)r2 + 0x1u) == 0) {  // cold
                                            m29 = 0x0;  // cold
                                        } else {
                                            u32 t6 = (u32)((u32)r2 & 0x1FFFFu);  // cold
                                            u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);  // cold
                                            u64 t8 = (u64)((u8*)a1 + 0x570160) + t7;  // cold
                                            u64 v10 = At<u64>((void*)t8, 0x0);  // cold
                                            u32 m23;  // cold
                                            if (v10 == 0) {  // cold
                                                m23 = 0x0;  // cold
                                            } else {
                                                u32 v11 = At<u32>((void*)v10, 0x18);  // cold
                                                u32 m17;  // cold
                                                if (v11 != (u32)r2) {  // cold
                                                    m17 = 0x0;  // cold
                                                } else {
                                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);  // cold
                                                    u32 t9 = (u32)(v12 & 0x6u);  // cold
                                                    u32 m11;  // cold
                                                    if (t9 != 0x2u) {  // cold
                                                        m11 = 0x0;  // cold
                                                    } else {
                                                        u64 v13 = At<u64>((void*)v10, 0x20);  // cold
                                                        u32 m5;  // cold
                                                        if (v13 == 0) {  // cold
                                                            m5 = 0x0;  // cold
                                                        } else {
                                                            u64 v14 = self->mUnk20;  // cold
                                                            u64 r3 = Fn_71002D5350((u8*)a1 + 0x38, v14, v13, (u64)(u32)a2);  // cold
                                                            u32 m0;  // cold
                                                            if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                                                m0 = 0x1;  // cold
                                                            } else {
                                                                m0 = 0x0;  // cold
                                                            }
                                                            m5 = m0;  // cold
                                                        }
                                                        m11 = m5;  // cold
                                                    }
                                                    m17 = m11;  // cold
                                                }
                                                m23 = m17;  // cold
                                            }
                                            m29 = m23;  // cold
                                        }
                                        m31 = (u64)m29;  // cold
                                    }
                                    m33 = m31;  // cold
                                } else {
                                    m33 = 0x0;  // cold
                                }
                                m35 = m33;  // cold
                            } else {
                                m35 = 0x1;
                            }
                            m37 = m35;
                        }
                        m39 = m37;
                    }
                    m41 = m39;
                }
                m43 = m41;
            }
            m45 = m43;
        }
        return m45;
    }
}
