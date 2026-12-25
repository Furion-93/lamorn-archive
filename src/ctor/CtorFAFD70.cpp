// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100A653D0(u64) __asm__("Fn_7100A653D0");
u64 Fn_71011E0FF0(void*, u64) __asm__("Fn_71011E0FF0");
Pair2 Fn_71011E1028(void*, u64) __asm__("Fn_71011E1028");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjFAFD70 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xCB];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100FAFD70(ObjFAFD70* self, u8* a1, f32 f0) __asm__("Fn_7100FAFD70");

// 0x7100FAFD70
u64 Fn_7100FAFD70(ObjFAFD70* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m160;
    if (t0 != 0xD8u) {
        m160 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnkE8;
        u64 m130;
        if ((u32)v1 == 0) {
            m130 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnkF0;
            u64 t1 = (u64)(v2 + (v1 << 4));
            u64 m112;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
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
                        u32 v3 = At<u32>((void*)l3, 0x20);
                        u64 r1 = Fn_71011E0FF0((u8*)a1 + 0x38, (u64)v3);
                        u64 r2 = Fn_7100A653D0(r1);
                        u64 m73;
                        if (r2 == 0) {
                            m73 = r2;
                        } else {
                            u64 r3 = Fn_ParamUserUnk18(self);
                            u32 v4 = At<u32>((void*)r2, 0x1B8);
                            u32 v5 = At<u32>((void*)r3, 0x0);
                            u64 m61;
                            if (v4 != v5) {
                                m61 = r3;
                            } else {
                                u64 v6 = At<u64>((void*)r2, 0xF0);
                                u64 v7 = (u64)(s32)At<u32>((void*)r2, 0xE8);
                                u64 m10;
                                if ((u32)v7 == 0) {
                                    u64 t2 = (u64)(v6 + (v7 << 2));
                                    u64 m0;
                                    if (v6 == t2) {
                                        m0 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v8 = At<u64>((void*)r2, 0xB0);
                                        u64 t3 = (u64)(v6 - v6);
                                        u64 t4 = (u64)(v8 + t3);
                                        m0 = t4;
                                    }
                                    m10 = m0;
                                } else {
                                    u64 t5 = (u64)(v7 << 2);
                                    u64 m5;
                                    u64 l4 = v6;
                                    u64 l5 = t5;
                                    for (;;) {
                                        u32 v9 = At<u32>((void*)l4, 0x0);
                                        if (v9 == 0x52BFD9ADu) {
                                            u64 t6 = (u64)&((f32*)(v6))[v7];
                                            if (l4 == t6) {
                                                m5 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v10 = At<u64>((void*)r2, 0xB0);
                                                u64 t7 = (u64)(l4 - v6);
                                                u64 t8 = (u64)(v10 + t7);
                                                m5 = t8;
                                                break;
                                            }
                                        } else {
                                            u64 t9 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                u64 nl5 = t9;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m5 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m10 = m5;
                                }
                                u32 v11 = At<u32>((void*)m10, 0x0);
                                u64 m49;
                                if ((u32)(v11 + 0x1u) == 0) {
                                    m49 = r3;
                                } else {
                                    u64 t10 = (u64)((u64)v11 & 0x1FFFFull);
                                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                                    u64 v12 = At<u64>((void*)t12, 0x0);
                                    u64 m38;
                                    if (v12 == 0) {
                                        m38 = r3;
                                    } else {
                                        u32 v13 = At<u32>((void*)v12, 0x18);
                                        u64 m27;
                                        if (v13 != v11) {
                                            m27 = r3;
                                        } else {
                                            u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                            u32 t13 = (u32)(v14 & 0x6u);
                                            u64 m16;
                                            if (t13 != 0x2u) {
                                                m16 = r3;
                                            } else {
                                                u64 v15 = At<u64>((void*)v12, 0x0);
                                                u64 v16 = At<u64>((void*)v15, 0x10);
                                                u64 r4 = ((u64 (*)(u64))v16)(v12);
                                                if (!((u32)r4 != 0x52BFD9ADu)) {
                                                    At<u8>((void*)v12, 0x74) = 0x1;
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
                        u64 v17 = At<u64>((void*)l3, 0x8);
                        if (v17 != y0) {
                            l3 = v17;
                            continue;
                        } else {
                            m85 = m73;
                            break;
                        }
                    }
                    m98 = m85;
                }
                if ((u64)(u64)((u8*)l2 + 0x10) != t1) {
                    u64 nl1 = m98;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m112 = m98;
                    break;
                }
            }
            m130 = m112;
        }
        m160 = m130;
    }
    return m160;
}
