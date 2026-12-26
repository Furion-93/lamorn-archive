// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEB120;

struct Arg1_EB120 {
    u8 mPad00[0x8C];
    u16 mUnk8C;  // 0x8C
    u8 mPad8E[0x22];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 Fn_71000EB120(ObjEB120* self, Arg1_EB120* a1, u64 a2) __asm__("Fn_71000EB120");

// 0x71000EB120
u32 Fn_71000EB120(ObjEB120* self, Arg1_EB120* a1, u64 a2) {
    u64 m130;
    if ((u32)(0xFFu & (u32)~(u32)a2) != 0) {
        m130 = a2;
    } else {
        u32 v0 = (u32)a1->mUnk8C;
        u32 m123;
        if (((v0 >> 7) & 1) != 0) {
            m123 = 2;
        } else {
            u32 m116;
            if (((v0 >> 11) & 1) != 0) {
                u64 v1 = a1->mUnkF0;
                u64 v2 = (u64)(s32)a1->mUnkE8;
                u64 m9;
                if ((u32)v2 == 0) {
                    u64 t0 = v1 + (v2 << 2);
                    u64 m0;
                    if (v1 == t0) {
                        m0 = (u64)kNoParam;
                    } else {
                        u64 v3 = a1->mUnkB0;
                        m0 = v3 + (v1 - v1);
                    }
                    m9 = m0;
                } else {
                    u64 m3;
                    u64 l0 = v1;
                    u64 l1 = v2 << 2;
                    for (;;) {
                        u32 v4 = At<u32>(l0, 0);
                        if (v4 == 0xB692D28Bu) {
                            u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                            if ((u8*)l0 == t4) {
                                m3 = (u64)kNoParam;
                                break;
                            }
                            u64 v5 = a1->mUnkB0;
                            m3 = v5 + (l0 - v1);
                            break;
                        }
                        u64 t7 = l1 - 4;
                        if (l1 == 4) {
                            m3 = (u64)kNoParam;
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t7;
                    }
                    m9 = m3;
                }
                u32 v6 = At<u32>(m9, 0);
                u32 m108;
                if ((u32)(v6 + 1) == 0) {
                    m108 = 1;
                } else {
                    u64 t8 = (u64)v6 & 0x1FFFFull;
                    u8* t10 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t8]);
                    u64 v7 = At<u64>(t10, 0);
                    u32 m100;
                    if (v7 == 0) {
                        m100 = 1;
                    } else {
                        u32 v8 = At<u32>(v7, 0x18);
                        u32 m91;
                        if (v8 != v6) {
                            m91 = 1;
                        } else {
                            u32 t11 = At<u8>(v7, 0x1C) & 6;
                            u32 m82;
                            if (t11 != 2) {
                                m82 = 1;
                            } else {
                                u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                u32 m73;
                                if (r0 != 0xB692D28Bu) {
                                    m73 = 1;
                                } else {
                                    u8* v12 = At<u8*>(v7, 0x20);
                                    u64 v13 = At<u64>(v12, 0xF0);
                                    u64 v14 = (u64)(s32)At<u32>(v12, 0xE8);
                                    u64 m24;
                                    if ((u32)v14 == 0) {
                                        u64 t12 = v13 + (v14 << 2);
                                        u64 m13;
                                        if (v13 == t12) {
                                            m13 = (u64)kNoParam;
                                        } else {
                                            m13 = At<u64>(v12, 0xB0) + (v13 - v13);
                                        }
                                        m24 = m13;
                                    } else {
                                        u64 m17;
                                        u64 l2 = v13;
                                        u64 l3 = v14 << 2;
                                        for (;;) {
                                            u32 v16 = At<u32>(l2, 0);
                                            if (v16 == 0x3175DF36u) {
                                                u8* t16 = (u8*)((u64)&((f32*)(v13))[v14]);
                                                if ((u8*)l2 == t16) {
                                                    m17 = (u64)kNoParam;
                                                    break;
                                                }
                                                m17 = At<u64>(v12, 0xB0) + (l2 - v13);
                                                break;
                                            }
                                            u64 t19 = l3 - 4;
                                            if (l3 == 4) {
                                                m17 = (u64)kNoParam;
                                                break;
                                            }
                                            l2 = (u64)l2 + 0x4;
                                            l3 = t19;
                                        }
                                        m24 = m17;
                                    }
                                    u32 v18 = At<u32>(m24, 0);
                                    u32 m65;
                                    if ((u32)(v18 + 1) != 0) {
                                        u64 t20 = (u64)v18 & 0x1FFFFull;
                                        u8* t22 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t20]);
                                        u64 v19 = At<u64>(t22, 0);
                                        u32 m57;
                                        if (v19 == 0) {
                                            m57 = 1;
                                        } else {
                                            u32 v20 = At<u32>(v19, 0x18);
                                            u32 m50;
                                            if (v20 != v18) {
                                                m50 = 1;
                                            } else {
                                                u32 t23 = At<u8>(v19, 0x1C) & 6;
                                                u32 m43;
                                                if (t23 != 2) {
                                                    m43 = 1;
                                                } else {
                                                    u64 v23 = (u64)VtableEntry(v19, 0x10);
                                                    u32 r1 = ((u32 (*)(u64))v23)(v19);
                                                    u32 m36;
                                                    if (r1 != 0x3175DF36u) {
                                                        m36 = 1;
                                                    } else {
                                                        u8* v24 = At<u8*>(v19, 0);
                                                        u32 r2 = ((u32 (*)(u64))At<u64>(v24, 0x10))(v19);
                                                        u32 m29;
                                                        if (r2 != 0x3175DF36u) {
                                                            m29 = 1;
                                                        } else {
                                                            u32 v26 = At<u32>(v19, 0x10C);
                                                            u32 m28 = v26 != 3 ? 1 : 2;
                                                            m29 = m28;
                                                        }
                                                        m36 = m29;
                                                    }
                                                    m43 = m36;
                                                }
                                                m50 = m43;
                                            }
                                            m57 = m50;
                                        }
                                        m65 = m57;
                                    } else {
                                        m65 = 1;
                                    }
                                    m73 = m65;
                                }
                                m82 = m73;
                            }
                            m91 = m82;
                        }
                        m100 = m91;
                    }
                    m108 = m100;
                }
                m116 = m108;
            } else {
                m116 = 1;
            }
            m123 = m116;
        }
        m130 = (u64)m123;
    }
    return (u32)m130;
}
