// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj12C4B4C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71012C4B4C(Obj12C4B4C* self, u8* a1) __asm__("Fn_71012C4B4C");

// 0x71012C4B4C
u32 Fn_71012C4B4C(Obj12C4B4C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 v3 = At<u64>(v0, 0xB0);
            u64 t1 = v1 - v1;
            u64 t2 = v3 + t1;
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = v2 << 2;
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x2095A979u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    u64 t5 = l0 - v1;
                    u64 t6 = v5 + t5;
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m89;
    if ((u32)(v6 + 1) == 0) {
        m89 = 0;  // cold
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
        u64 v7 = At<u64>(t10, 0);
        u32 m83;
        if (v7 == 0) {
            m83 = 0;  // cold
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m77;
            if (v8 != v6) {
                m77 = 0;  // cold
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u32 t11 = v9 & 6;
                u32 m71;
                if (t11 != 2) {
                    m71 = 0;  // cold
                } else {
                    u8* v10 = At<u8*>(v7, 0);
                    u64 v11 = At<u64>(v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m65;
                    if (r0 != 0x2095A979u) {
                        m65 = 0;  // cold
                    } else {
                        u8* v12 = At<u8*>(v7, 0);
                        u64 v13 = At<u64>(v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m60;
                        if (r1 != 0x2095A979u) {
                            m60 = 0;  // cold
                        } else {
                            u32 v14 = At<u32>(v7, 0x120);
                            u32 m54;
                            if ((u32)(v14 + 1) == 0) {
                                m54 = 0;  // cold
                            } else {
                                u64 t12 = (u64)v14 & 0x1FFFFull;
                                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                                u8* v15 = At<u8*>(t14, 0);
                                u32 m47;
                                if (v15 == 0) {
                                    m47 = 0;  // cold
                                } else {
                                    u32 v16 = At<u32>(v15, 0x18);
                                    u32 m40;
                                    if (v16 != v14) {
                                        m40 = 0;  // cold
                                    } else {
                                        u32 v17 = At<u8>(v15, 0x1C);
                                        u32 t15 = v17 & 6;
                                        u32 m33;
                                        if (t15 != 2) {
                                            m33 = 0;  // cold
                                        } else {
                                            u8* v18 = At<u8*>(v15, 0x20);
                                            u32 m26;
                                            if (v18 == 0) {
                                                m26 = 0;  // cold
                                            } else {
                                                u32 v19 = At<u8>(v18, 0x1C);
                                                u32 t16 = v19 & 0xF8u;
                                                u32 m19;
                                                if (t16 != 0xD8u) {
                                                    m19 = 0;  // cold
                                                } else {
                                                    u8* v20 = (u8*)self->mUnk20;
                                                    u8* v21 = At<u8*>(v18, 0x38);
                                                    u8* v22 = At<u8*>(v20, 0x38);
                                                    f32 v23 = At<f32>(v21, 0x3C);
                                                    f32 v24 = At<f32>(v21, 0x40);
                                                    f32 v25 = At<f32>(v22, 0);
                                                    f32 v26 = At<f32>(v22, 0xC);
                                                    f32 v27 = At<f32>(v22, 0x10);
                                                    f32 t17 = v23 - v26;
                                                    f32 v28 = At<f32>(v22, 0x1C);
                                                    f32 v29 = At<f32>(v22, 0x20);
                                                    f32 v30 = At<f32>(v22, 0x2C);
                                                    f32 t18 = v24 - v28;
                                                    f32 v31 = At<f32>(v21, 0x44);
                                                    f32 t19 = v31 - v30;
                                                    f32 t20 = -(v27 * t18);
                                                    f32 t21 = __builtin_elementwise_fma(-t17, v25, t20);
                                                    f32 t22 = __builtin_elementwise_fma(-t19, v29, t21);
                                                    u32 t23 = t22 >= 0.0f;
                                                    m19 = t23;
                                                }
                                                m26 = m19;
                                            }
                                            m33 = m26;
                                        }
                                        m40 = m33;
                                    }
                                    m47 = m40;
                                }
                                m54 = m47;
                            }
                            m60 = m54;
                        }
                        m65 = m60;
                    }
                    m71 = m65;
                }
                m77 = m71;
            }
            m83 = m77;
        }
        m89 = m83;
    }
    return m89;
}
