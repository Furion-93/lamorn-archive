// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEC9D40 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

u32 GetEC9D40(ObjEC9D40* self, u64 a1, u64 a2);

// 0x7100EC9D40
u32 GetEC9D40(ObjEC9D40* self, u64 a1, u64 a2) {
    if ((u32)((u32)a2 + 1) == 0) {
        return 0;  // cold
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570128ull);
        u64 v0 = At<u64>(t2, 0);
        u32 m54;
        if (v0 == 0) {
            m54 = 0;  // cold
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u32 m48;
            if (v1 != (u32)a2) {
                m48 = 0;  // cold
            } else {
                u32 v2 = At<u8>(v0, 0x1C);
                u32 t3 = v2 & 6;
                u32 m42;
                if (t3 != 2) {
                    m42 = 0;  // cold
                } else {
                    u8* v3 = At<u8*>(v0, 0x20);
                    u32 v4 = self->mUnk14;
                    u32 m36;
                    if (v4 != 0) {
                        u8* v5 = At<u8*>(v0, 0);  // cold
                        u64 v6 = At<u64>(v5, 0x10);  // cold
                        u64 r0 = ((u64 (*)(u64))v6)(v0);  // cold
                        u32 v7 = self->mUnk10;  // cold
                        u32 m12;  // cold
                        if ((u32)r0 != v7) {  // cold
                            u32 m11;  // cold
                            if (v3 == (u8*)v0) {  // cold
                                u64 v8 = At<u64>(v0, 0xF0);  // cold
                                u64 v9 = (u64)(s32)At<u32>(v0, 0xE8);  // cold
                                u64 m8;  // cold
                                if ((u32)v9 == 0) {  // cold
                                    u8* t4 = (u8*)((u64)&((f32*)(v8))[v9]);  // cold
                                    u64 m0;  // cold
                                    if ((u8*)v8 != t4) {  // cold
                                        u64 t5 = v8 - v8;  // cold
                                        u64 v10 = At<u64>(v0, 0xB0);  // cold
                                        u64 t6 = v10 + t5;  // cold
                                        m0 = t6;  // cold
                                    } else {
                                        m0 = (u64)kNoParam;  // cold
                                    }
                                    m8 = m0;  // cold
                                } else {
                                    u64 t7 = v9 << 2;  // cold
                                    u64 m3;  // cold
                                    u64 l0 = t7;  // cold
                                    u64 l1 = v8;  // cold
                                    for (;;) {  // cold
                                        u32 v11 = At<u32>(l1, 0);  // cold
                                        if (v11 == v7) {  // cold
                                            u8* t8 = (u8*)((u64)&((f32*)(v8))[v9]);  // cold
                                            if ((u8*)l1 != t8) {  // cold
                                                u64 t9 = l1 - v8;  // cold
                                                u64 t10 = At<u64>(v0, 0xB0) + t9;  // cold
                                                m3 = t10;  // cold
                                                break;
                                            } else {
                                                m3 = (u64)kNoParam;  // cold
                                                break;
                                            }
                                        } else {
                                            u64 t11 = l0 - 4;  // cold
                                            if (l0 == 4) {  // cold
                                                m3 = (u64)kNoParam;  // cold
                                                break;
                                            }
                                            l0 = t11;  // cold
                                            l1 = (u64)l1 + 0x4;  // cold
                                        }
                                    }
                                    m8 = m3;  // cold
                                }
                                u32 v13 = At<u32>(m8, 0);  // cold
                                u32 t12 = (u32)(((u32)(v13 + 1) != 0) ? 1 : 0);  // cold
                                m11 = t12;  // cold
                            } else {
                                m11 = 0;  // cold
                            }
                            m12 = m11;  // cold
                        } else {
                            m12 = 1;  // cold
                        }
                        m36 = m12;  // cold
                    } else {
                        u32 v14 = self->mUnk0C;
                        u32 m30;
                        if (v14 == 0) {
                            m30 = 0;  // cold
                        } else {
                            u8* v15 = At<u8*>(v0, 0);
                            u64 r1 = ((u64 (*)(u64))At<u64>(v15, 0x18))(v0);
                            u32 v17 = self->mUnk08;
                            u32 m25;
                            if ((u32)r1 == v17) {
                                m25 = 1;  // cold
                            } else {
                                u32 m24;
                                if (v3 != (u8*)v0) {
                                    m24 = 0;  // cold
                                } else {
                                    u64 v18 = At<u64>(v0, 0xD0);
                                    u64 v19 = (u64)(s32)At<u32>(v0, 0xC8);
                                    u64 m21;
                                    if ((u32)v19 == 0) {
                                        u8* t13 = (u8*)((u64)&((f32*)(v18))[v19]);  // cold
                                        u64 m13;  // cold
                                        if ((u8*)v18 != t13) {  // cold
                                            u64 t14 = v18 - v18;  // cold
                                            u64 t15 = At<u64>(v0, 0xB0) + t14;  // cold
                                            m13 = t15;  // cold
                                        } else {
                                            m13 = (u64)kNoParam;  // cold
                                        }
                                        m21 = m13;  // cold
                                    } else {
                                        u64 m16;
                                        u64 l2 = v19 << 2;
                                        u64 l3 = v18;
                                        for (;;) {
                                            u32 v21 = At<u32>(l3, 0);
                                            if (v21 == v17) {
                                                u8* t17 = (u8*)((u64)&((f32*)(v18))[v19]);  // cold
                                                if ((u8*)l3 != t17) {  // cold
                                                    u64 t18 = l3 - v18;  // cold
                                                    u64 v22 = At<u64>(v0, 0xB0);  // cold
                                                    u64 t19 = v22 + t18;  // cold
                                                    m16 = t19;  // cold
                                                    break;
                                                } else {
                                                    m16 = (u64)kNoParam;  // cold
                                                    break;
                                                }
                                            } else {
                                                u64 t20 = l2 - 4;
                                                if (l2 == 4) {
                                                    m16 = (u64)kNoParam;
                                                    break;
                                                }
                                                l2 = t20;
                                                l3 = (u64)l3 + 0x4;
                                            }
                                        }
                                        m21 = m16;
                                    }
                                    u32 v23 = At<u32>(m21, 0);
                                    u32 t21 = (u32)(((u32)(v23 + 1) != 0) ? 1 : 0);
                                    m24 = t21;
                                }
                                m25 = m24;
                            }
                            m30 = m25;
                        }
                        m36 = m30;
                    }
                    m42 = m36;
                }
                m48 = m42;
            }
            m54 = m48;
        }
        return m54;
    }
}
