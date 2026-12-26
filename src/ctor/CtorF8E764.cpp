// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF8E764 {
    u8 mPad00[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u32 mUnk128;  // 0x128
};

void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100F8E764
void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    u32 v0 = At<u32>(a4, 0x24);
    u8* t0 = (u8*)((u64)((u64)self + 0x4DD8ull));
    if (v0 == 0) {
        f32 t1 = __builtin_fabsf(At<f32>(a4, 0xC));
        f32 v2 = At<f32>(kEpsilon, 0);
        if (t1 < v2) {
        } else {
            u32 v3 = At<u32>(a2, 0);
            u32 m85;
            if ((u32)(v3 + 1) == 0) {
                m85 = 0xFFFFFFFF;
            } else {
                u64 t2 = (u64)v3 & 0x1FFFFull;
                u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t2]);
                u8* v4 = At<u8*>(t4, 0);
                u32 m78;
                if (v4 == 0) {
                    m78 = v3;
                } else {
                    u32 v5 = At<u32>(v4, 0x18);
                    u32 m71;
                    if (v5 != v3) {
                        m71 = v3;
                    } else {
                        u32 v6 = At<u8>(v4, 0x1C);
                        u32 m64;
                        if ((v6 & 6) != 2) {
                            m64 = v3;
                        } else {
                            u8* v7 = At<u8*>(v4, 0x20);
                            u32 m57;
                            if (v7 == 0) {
                                m57 = v3;
                            } else {
                                u64 v8 = At<u64>(v7, 0xF0);
                                u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
                                u64 m12;
                                if ((u32)v9 == 0) {
                                    u64 t6 = v8 + (v9 << 2);  // warm 300
                                    u64 m1;  // warm 300
                                    if (v8 == t6) {  // warm 300
                                        m1 = (u64)kNoParam;  // cold
                                    } else {  // warm 300
                                        u64 v10 = At<u64>(v7, 0xB0);
                                        m1 = v10 + (v8 - v8);
                                    }
                                    m12 = m1;  // warm 300
                                } else {
                                    u64 m5;
                                    u64 l0 = v8;
                                    u64 l1 = v9 << 2;
                                    for (;;) {
                                        u64 t13 = l1 - 4;
                                        u64 nl0 = (u64)l0 + 0x4;
                                        if (At<u32>(l0, 0) == 0xB692D28Bu) {
                                            u64 t10 = v8 + (v9 << 2);
                                            if (l0 == t10) {
                                                m5 = (u64)kNoParam;  // cold
                                                break;
                                            }
                                            m5 = At<u64>(v7, 0xB0) + (l0 - v8);
                                            break;
                                        }
                                        if (l1 == 4) {
                                            m5 = (u64)kNoParam;
                                            break;
                                        }
                                        l0 = nl0;
                                        l1 = t13;
                                    }
                                    m12 = m5;
                                }
                                u32 v13 = At<u32>(m12, 0);
                                u32 m50;
                                if ((u32)(v13 + 1) == 0) {
                                    m50 = v3;
                                } else {
                                    u64 t14 = (u64)v13 & 0x1FFFFull;
                                    u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
                                    u64 v14 = At<u64>(t16, 0);
                                    u32 m43;
                                    if (v14 == 0) {
                                        m43 = v3;
                                    } else {
                                        u32 v15 = At<u32>(v14, 0x18);
                                        u32 m36;
                                        if (v15 != v13) {
                                            m36 = v3;
                                        } else {
                                            u32 t17 = At<u8>(v14, 0x1C) & 6;
                                            u32 m29;
                                            if (t17 != 2) {
                                                m29 = v3;
                                            } else {
                                                u64 v18 = (u64)VtableEntry(v14, 0x10);
                                                u32 r0 = ((u32 (*)(u64, f32, f32))v18)(v14, t1, v2);
                                                u32 m22;
                                                if ((u32)r0 != 0xB692D28Bu) {
                                                    m22 = v3;
                                                } else {
                                                    u8* v19 = At<u8*>(v14, 0);
                                                    u32 r1 = ((u32 (*)(u64))At<u64>(v19, 0x10))(v14);
                                                    u32 m15;
                                                    if ((u32)r1 != 0xB692D28Bu) {
                                                        m15 = v3;
                                                    } else {
                                                        m15 = At<u32>(v14, 0xA08);
                                                    }
                                                    m22 = m15;
                                                }
                                                m29 = m22;
                                            }
                                            m36 = m29;
                                        }
                                        m43 = m36;
                                    }
                                    m50 = m43;
                                }
                                m57 = m50;
                            }
                            m64 = m57;
                        }
                        m71 = m64;
                    }
                    m78 = m71;
                }
                m85 = m78;
            }
            u32 v22 = self->mUnk120;
            if (m85 != v22) {
                At<u32>(t0, 0) = 0;  // warm 1
            }
            self->mUnk128 = m85;
            At<u32>(t0, 0xC) = 0;
        }
    }
    At<u32>(t0, 0x10) = 0;
}
