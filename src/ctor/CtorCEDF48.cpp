// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CEE44C[] __asm__("g_7100CEE44C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017CC7F8[] __asm__("g_71017CC7F8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCEDF48 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u64 mUnk110;  // 0x110
};

u64 Fn_7100CEDF48(ObjCEDF48* self, u8* a1) __asm__("Fn_7100CEDF48");

// 0x7100CEDF48
u64 Fn_7100CEDF48(ObjCEDF48* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 t1 = (u64)((u8*)v2) + 0x6F0178ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x2C8);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x2C0);
    u64 t2 = (u64)(v4 + (v5 << 4));
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v5 == 0) {
        m5 = v5;
        m7 = 0x0;
        m8 = 0x0;
        m9 = v4;
    } else {
        u64 t3 = (u64)(v5 << 4);
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t3;
        u64 l1 = v4;
        for (;;) {
            u64 v6 = At<u64>((void*)l1, 0x0);
            if (v6 == 0) {
                u64 t4 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t4;
                    m2 = 0x0;
                    m3 = 0x0;
                    m4 = t2;
                    break;
                }
            } else {
                u64 v7 = At<u64>((void*)v6, 0x10);
                if (v7 != 0) {
                    m0 = (u64)(u64)(u8*)v6 + 0x10;
                    m2 = v7;
                    m3 = 0x1;
                    m4 = l1;
                    break;
                } else {
                    u64 t5 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t5;
                        m2 = v7;
                        m3 = 0x0;
                        m4 = t2;
                        break;
                    }
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u32 v8 = At<u32>((void*)v0, 0x8);
    u64 l2 = m5;
    u64 l3 = m7;
    u64 l4 = (u64)m8;
    u64 l5 = m9;
    for (;;) {
        if ((u32)l4 == 0) {
            return (u64)(u64)self;
        } else {
            u64 t6 = (u64)((l3 != 0x0ull) ? (u64)(u64)((u8*)l3 + 0x40) : l2);
            u64 v9 = At<u64>((void*)t6, 0x0);
            u64 m14;
            u64 m15;
            u32 m16;
            u64 m17;
            if (v9 == 0) {
                u64 m10;
                u64 m11;
                u32 m12;
                u64 m13;
                u64 l6 = l5;
                for (;;) {
                    if ((u64)(u64)((u8*)l6 + 0x10) == t2) {
                        m10 = l2;
                        m11 = 0x0;
                        m12 = 0x0;
                        m13 = t2;
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l6, 0x10);
                        if (v10 == 0) {
                            l6 = (u64)(u64)(u8*)l6 + 0x10;
                            continue;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            if (v11 == 0) {
                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                continue;
                            } else {
                                m10 = (u64)(u64)(u8*)v10 + 0x10;
                                m11 = v11;
                                m12 = 0x1;
                                m13 = (u64)(u64)(u8*)l6 + 0x10;
                                break;
                            }
                        }
                    }
                }
                m14 = m10;
                m15 = m11;
                m16 = m12;
                m17 = m13;
            } else {
                m14 = l2;
                m15 = v9;
                m16 = 0x1;
                m17 = l5;
            }
            u64 v12 = At<u64>((void*)l3, 0x30);
            u32 v13 = At<u32>((void*)v12, 0x8);
            if (v13 != v8) {
                u64 nl2 = m14;
                u64 nl3 = m15;
                u64 nl4 = (u64)m16;
                u64 nl5 = m17;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                u64 v14 = At<u64>((void*)l3, 0x20);
                u64 v15 = At<u64>((void*)v14, 0xF0);
                u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                u64 m29;
                if ((u32)v16 == 0) {
                    u64 t7 = (u64)(v15 + (v16 << 2));
                    u64 m18;
                    if (v15 == t7) {
                        m18 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0xB0);
                        u64 t8 = (u64)(v15 - v15);
                        u64 t9 = (u64)(v17 + t8);
                        m18 = t9;
                    }
                    m29 = m18;
                } else {
                    u64 t10 = (u64)(v16 << 2);
                    u64 m22;
                    u64 l7 = v15;
                    u64 l8 = t10;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l7, 0x0);
                        if (v18 == 0x2095A979u) {
                            u64 t11 = (u64)&((f32*)(v15))[v16];
                            if (l7 == t11) {
                                m22 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v19 = At<u64>((void*)v14, 0xB0);
                                u64 t12 = (u64)(l7 - v15);
                                u64 t13 = (u64)(v19 + t12);
                                m22 = t13;
                                break;
                            }
                        } else {
                            u64 t14 = (u64)(l8 - 0x4ull);
                            if (l8 != 0x4ull) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                u64 nl8 = t14;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m22 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m29 = m22;
                }
                u32 v20 = At<u32>((void*)m29, 0x0);
                if ((u32)(v20 + 0x1u) == 0) {
                    return (u64)(u64)self;
                } else {
                    u64 t15 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));
                    u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                    u64 v21 = At<u64>((void*)t17, 0x0);
                    if (v21 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u32 v22 = At<u32>((void*)v21, 0x18);
                        if (v22 != v20) {
                            return (u64)(u64)self;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t18 = (u32)(v23 & 0x6u);
                            if (t18 != 0x2u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v24 = At<u64>((void*)v21, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x10);
                                u64 r0 = ((u64 (*)(u64))v25)(v21);
                                if ((u32)r0 != 0x2095A979u) {
                                    return r0;
                                } else {
                                    u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                    At<void*>((void*)r1, 0x0) = G_71017CC7F8;
                                    At<u64>((void*)r1, 0x8) = 0x0;
                                    At<u64>((void*)r1, 0x10) = 0x0;
                                    At<void*>((void*)r1, 0x18) = self;
                                    At<void*>((void*)r1, 0x20) = G_7100CEE44C;
                                    At<u64>((void*)r1, 0x28) = 0x0;
                                    At<u64>((void*)r1, 0x30) = 0x0;
                                    At<void*>((void*)r1, 0x38) = (u8*)v21 + 0x90;
                                    u64 v26 = At<u64>((void*)v21, 0x98);
                                    if (v26 != 0) {
                                        At<u64>((void*)r1, 0x8) = v26;
                                        At<u64>((void*)r1, 0x10) = 0x0;
                                        At<u64>((void*)v26, 0x10) = r1;
                                    } else {
                                        At<u64>((void*)r1, 0x8) = 0x0;
                                        At<u64>((void*)r1, 0x10) = 0x0;
                                    }
                                    u64 v27 = At<u64>((void*)v21, 0xA0);
                                    At<void*>((void*)v21, 0xA0) = (u8*)v27 + 0x1;
                                    u64 v28 = At<u64>((void*)v21, 0x90);
                                    if (!(v28 != 0)) {
                                        At<u64>((void*)v21, 0x90) = r1;
                                    }
                                    u64 v29 = At<u64>((void*)v21, 0x98);
                                    if (!((u8*)v26 != (u8*)v29)) {
                                        At<u64>((void*)v21, 0x98) = r1;
                                    }
                                    u64 v30 = self->mUnk110;
                                    if (v30 != r1) {
                                        self->mUnk110 = r1;
                                        if (v30 == 0) {
                                            return r1;
                                        } else {
                                            u64 v31 = At<u64>((void*)v30, 0x0);
                                            u64 v32 = At<u64>((void*)v31, 0x8);
                                            return ((u64 (*)(u64, u64))v32)(v30, v32);
                                        }
                                    } else {
                                        return r1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
