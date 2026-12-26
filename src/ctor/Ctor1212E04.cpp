// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1212E04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3B5];
    u8 mUnk3DD;  // 0x3DD
};

u32 Fn_7101212E04(Obj1212E04* self, u8* a1) __asm__("Fn_7101212E04");

// 0x7101212E04
u32 Fn_7101212E04(Obj1212E04* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            u64 t1 = v1 - v1;
            m0 = At<u64>(v0, 0xB0) + t1;
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x4F1C9890u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    u64 t5 = l0 - v1;
                    m4 = v5 + t5;
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m106;
    if ((u32)(v6 + 1) == 0) {
        u32 t8 = self->mUnk3DD != 0;
        m106 = t8;
    } else {
        u64 t9 = (u64)v6 & 0x1FFFFull;
        u8* t11 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t9]);
        u64 v8 = At<u64>(t11, 0);
        u32 m98;
        if (v8 == 0) {
            u32 v9 = self->mUnk3DD;
            u32 t12 = v9 != 0;
            m98 = t12;
        } else {
            u32 v10 = At<u32>(v8, 0x18);
            u32 m90;
            if (v10 != v6) {
                u32 t13 = self->mUnk3DD != 0;
                m90 = t13;
            } else {
                u32 v12 = At<u8>(v8, 0x1C);
                u32 m82;
                if ((v12 & 6) != 2) {
                    u32 v13 = self->mUnk3DD;
                    m82 = v13 != 0;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                    u32 m74;
                    if (r0 != 0x4F1C9890u) {
                        u32 v16 = self->mUnk3DD;
                        u32 t16 = v16 != 0;
                        m74 = t16;
                    } else {
                        u8* v17 = At<u8*>(v8, 0);
                        u32 r1 = ((u32 (*)(u64))At<u64>(v17, 0x10))(v8);
                        u32 m66;
                        if (r1 != 0x4F1C9890u) {
                            u32 t17 = self->mUnk3DD != 0;
                            m66 = t17;
                        } else {
                            u32 v20 = At<u8>(v8, 0x12A);
                            u32 m58;
                            if (v20 != 0) {
                                u32 v21 = At<u32>(v8, 0xF0);
                                u32 m50;
                                if ((u32)(v21 + 1) == 0) {
                                    u32 v22 = At<u32>(v8, 0x124);
                                    u32 m15;
                                    if ((s32)v22 <= 0) {
                                        m15 = 1;
                                    } else {
                                        m15 = 0;
                                    }
                                    m50 = m15;
                                } else {
                                    u64 t18 = (u64)v21 & 0x1FFFFull;
                                    u8* t20 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t18]);
                                    u64 v23 = At<u64>(t20, 0);
                                    u32 m43;
                                    if (v23 == 0) {
                                        u32 v24 = At<u32>(v8, 0x124);
                                        u32 m16;
                                        if ((s32)v24 <= 0) {
                                            m16 = 1;
                                        } else {
                                            m16 = 0;
                                        }
                                        m43 = m16;
                                    } else {
                                        u32 v25 = At<u32>(v23, 0x18);
                                        u32 m36;
                                        if (v25 != v21) {
                                            u32 v26 = At<u32>(v8, 0x124);
                                            u32 m17;
                                            if ((s32)v26 <= 0) {
                                                m17 = 1;
                                            } else {
                                                m17 = 0;
                                            }
                                            m36 = m17;
                                        } else {
                                            u32 t21 = At<u8>(v23, 0x1C) & 6;
                                            u32 m29;
                                            if (t21 != 2) {
                                                u32 v28 = At<u32>(v8, 0x124);
                                                u32 m18;
                                                if ((s32)v28 <= 0) {
                                                    m18 = 1;
                                                } else {
                                                    m18 = 0;
                                                }
                                                m29 = m18;
                                            } else {
                                                u8* v29 = At<u8*>(v23, 0);
                                                u32 r2 = ((u32 (*)(u64))At<u64>(v29, 0x10))(v23);
                                                u32 m23;
                                                if (r2 != 0xCEA32A41u) {
                                                    u32 v31 = At<u32>(v8, 0x124);
                                                    u32 m19;
                                                    if ((s32)v31 <= 0) {
                                                        m19 = 1;
                                                    } else {
                                                        m19 = 0;
                                                    }
                                                    m23 = m19;
                                                } else {
                                                    u8* v32 = At<u8*>(v23, 0x30);
                                                    u32 v33 = At<u8>(v32, 0xFF);
                                                    u32 m21;
                                                    if (v33 == 0) {
                                                        u32 v34 = At<u32>(v8, 0x124);
                                                        u32 m20;
                                                        if ((s32)v34 <= 0) {
                                                            m20 = 1;
                                                        } else {
                                                            m20 = 0;
                                                        }
                                                        m21 = m20;
                                                    } else {
                                                        m21 = 1;
                                                    }
                                                    m23 = m21;
                                                }
                                                m29 = m23;
                                            }
                                            m36 = m29;
                                        }
                                        m43 = m36;
                                    }
                                    m50 = m43;
                                }
                                m58 = m50;
                            } else {
                                m58 = self->mUnk3DD != 0;
                            }
                            m66 = m58;
                        }
                        m74 = m66;
                    }
                    m82 = m74;
                }
                m90 = m82;
            }
            m98 = m90;
        }
        m106 = m98;
    }
    return m106;
}
