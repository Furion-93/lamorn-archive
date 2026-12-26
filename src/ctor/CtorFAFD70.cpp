// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100A653D0(u64) __asm__("Fn_7100A653D0");
u64 Fn_71011E0FF0(void*, u64) __asm__("Fn_71011E0FF0");
Pair2 Fn_71011E1028(void*, u64) __asm__("Fn_71011E1028");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjFAFD70 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xCB];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100FAFD70(ObjFAFD70* self, u8* a1, f32 f0) __asm__("Fn_7100FAFD70");

// 0x7100FAFD70
u64 Fn_7100FAFD70(ObjFAFD70* self, u8* a1, f32 f0) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m160;
    if (t0 != 0xD8u) {
        m160 = (u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnkE8;
        u64 m130;
        if ((u32)v1 == 0) {
            m130 = (u64)self;
        } else {
            u64 v2 = self->mUnkF0;
            u64 t1 = v2 + (v1 << 4);
            u64 m112;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = v2;
            for (;;) {
                Pair2 p0 = Fn_71011E1028((u8*)a1 + 0x38, l2);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 m98;
                if (r0 == y0) {
                    m98 = r0;
                } else {
                    u64 m85;
                    u64 l3 = r0;
                    for (;;) {
                        u64 r1 = Fn_71011E0FF0((u8*)a1 + 0x38, (u64)At<u32>(l3, 0x20));
                        u64 r2 = Fn_7100A653D0(r1);
                        u64 m73;
                        if (r2 == 0) {
                            m73 = r2;
                        } else {
                            u64 r3 = ParamUserUnk18(self);
                            u32 v4 = At<u32>(r2, 0x1B8);
                            u32 v5 = At<u32>(r3, 0);
                            u64 m61;
                            if (v4 != v5) {
                                m61 = r3;
                            } else {
                                u64 v6 = At<u64>(r2, 0xF0);
                                u64 v7 = (u64)(s32)At<u32>(r2, 0xE8);
                                u64 m10;
                                if ((u32)v7 == 0) {
                                    u64 m0;
                                    if (v6 == (v6 + (v7 << 2))) {
                                        m0 = (u64)kNoParam;
                                    } else {
                                        m0 = At<u64>(r2, 0xB0) + (v6 - v6);
                                    }
                                    m10 = m0;
                                } else {
                                    u64 m5;
                                    u64 l4 = v6;
                                    u64 l5 = v7 << 2;
                                    for (;;) {
                                        if (At<u32>(l4, 0) == 0x52BFD9ADu) {
                                            u64 t6 = (u64)&((f32*)(v6))[v7];
                                            if (l4 == t6) {
                                                m5 = (u64)kNoParam;
                                                break;
                                            }
                                            m5 = At<u64>(r2, 0xB0) + (l4 - v6);
                                            break;
                                        }
                                        u64 t9 = l5 - 4;
                                        if (l5 == 4) {
                                            m5 = (u64)kNoParam;
                                            break;
                                        }
                                        l4 = (u64)l4 + 0x4;
                                        l5 = t9;
                                    }
                                    m10 = m5;
                                }
                                u32 v11 = At<u32>(m10, 0);
                                u64 m49;
                                if ((u32)(v11 + 1) == 0) {
                                    m49 = r3;
                                } else {
                                    u64 t10 = (u64)v11 & 0x1FFFFull;
                                    u8* t12 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t10]);
                                    u64 v12 = At<u64>(t12, 0);
                                    u64 m38;
                                    if (v12 == 0) {
                                        m38 = r3;
                                    } else {
                                        u32 v13 = At<u32>(v12, 0x18);
                                        u64 m27;
                                        if (v13 != v11) {
                                            m27 = r3;
                                        } else {
                                            u32 t13 = At<u8>(v12, 0x1C) & 6;
                                            u64 m16;
                                            if (t13 != 2) {
                                                m16 = r3;
                                            } else {
                                                u64 r4 = ((u64 (*)(u64))VtableEntry(v12, 0x10))(v12);
                                                if ((u32)r4 == 0x52BFD9ADu) {
                                                    At<u8>(v12, 0x74) = 1;
                                                }
                                                m16 = r4;
                                            }
                                            m27 = m16;
                                        }
                                        m38 = m27;
                                    }
                                    m49 = m38;
                                }
                                m61 = m49;
                            }
                            m73 = m61;
                        }
                        u64 v17 = At<u64>(l3, 0x8);
                        if (v17 == y0) {
                            m85 = m73;
                            break;
                        }
                        l3 = v17;
                    }
                    m98 = m85;
                }
                if ((u64)((u8*)l2 + 0x10) != t1) {
                    l1 = m98;
                    l2 = (u64)l2 + 0x10;
                    continue;
                }
                m112 = m98;
                break;
            }
            m130 = m112;
        }
        m160 = m130;
    }
    return m160;
}
