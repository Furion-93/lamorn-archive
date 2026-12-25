// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71004EA578(u64, u64, void*, u64) __asm__("Fn_71004EA578");
u64 Fn_710085A3F0(void*, void*) __asm__("Fn_710085A3F0");

struct ObjD14D48 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x24];
    u32 mUnk90;  // 0x90
};

u64 Fn_7100D14D48(ObjD14D48* self, u64 a1) __asm__("Fn_7100D14D48");

// 0x7100D14D48
u64 Fn_7100D14D48(ObjD14D48* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk68;
    u64 m57;
    if ((u32)(v0 + 0x1u) == 0) {
        m57 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk90;
        u64 m55;
        if (v1 != 0x1u) {
            m55 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk20;
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 t0 = (u64)(v3 + (v4 << 2));
                u64 m0;
                if ((u8*)v3 == (u8*)t0) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t1 = (u64)(v3 - v3);
                    u64 t2 = (u64)(v5 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v4 << 2);
                u64 m4;
                u64 l0 = v3;
                u64 l1 = t3;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0xE7D5ED8Bu) {
                        u64 t4 = (u64)(v3 + (v4 << 2));
                        if ((u8*)l0 == (u8*)t4) {
                            m4 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t5 = (u64)(l0 - v3);
                            u64 t6 = (u64)(v7 + t5);
                            m4 = t6;
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v8 = At<u32>((void*)m11, 0x0);
            u64 m52;
            if ((u32)(v8 + 0x1u) == 0) {
                m52 = (u64)(u64)self;
            } else {
                u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v9 = At<u64>((void*)t10, 0x0);
                u64 m48;
                if (v9 == 0) {
                    m48 = (u64)(u64)self;
                } else {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    u64 m44;
                    if (v10 != v8) {
                        m44 = (u64)(u64)self;
                    } else {
                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t11 = (u32)(v11 & 0x6u);
                        u64 m40;
                        if (t11 != 0x2u) {
                            m40 = (u64)(u64)self;
                        } else {
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r0 = ((u64 (*)(u64))v13)(v9);
                            u64 m36;
                            if ((u32)r0 != 0xE7D5ED8Bu) {
                                m36 = r0;
                            } else {
                                u64 v14 = At<u64>((void*)v9, 0x208);
                                u32 v15 = self->mUnk68;
                                At<u32>(loc8, 0x0) = v15;
                                u64 v16 = At<u64>((void*)v14, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                At<u16>(loc8, 0x4) = 0x1;
                                u64 m32;
                                if (((v15 >> 31) & 1) != 0) {
                                    m32 = r0;
                                } else {
                                    u64 v18 = At<u64>((void*)v17, 0x8);
                                    u32 v19 = (u32)At<u16>((void*)v18, 0x3C);
                                    u64 m27;
                                    if (v15 >= v19) {
                                        m27 = r0;
                                    } else {
                                        u64 v20 = At<u64>((void*)v18, 0x48);
                                        u64 t12 = (u64)((u8*)v20) + ((u64)v15 << 3);
                                        u64 v21 = At<u64>((void*)t12, 0x0);
                                        u64 m22;
                                        if (v21 == 0) {
                                            m22 = r0;
                                        } else {
                                            u32 v22 = (u32)At<u16>((void*)v17, 0x14);
                                            u64 t13 = (u64)(v17 + (u64)v22);
                                            At<u64>(loc8, 0x20) = 0xFFFFFFFF00000000;
                                            u32 v23 = At<u32>((void*)v21, 0x1C);
                                            u64 m15;
                                            if ((u32)(v23 + 0x1u) != 0) {
                                                u64 r1 = Fn_710085A3F0((loc8 + 0x20), (u8*)v21 + 0x1C);  // cold
                                                m15 = r1;  // cold
                                            } else {
                                                m15 = r0;
                                            }
                                            u64 m17;
                                            u64 l2 = m15;
                                            u64 l3 = (u64)v15;
                                            for (;;) {
                                                u64 r2 = Fn_71004EA578(t13, v17, (loc8 + 0x0), (u64)(u32)l3);
                                                u32 v24 = (u32)(s16)At<u16>(loc8, 0x22);
                                                u32 v25 = (u32)(s16)At<u16>(loc8, 0x20);
                                                if ((s32)v24 < (s32)v25) {
                                                    u64 t14 = (u64)(s32)v24;  // cold
                                                    u32 t15 = (u32)((u32)t14 + 0x1u);  // cold
                                                    u64 t16 = (u64)((u64)(u64)((loc8 + 0x20)) + (t14 << 1));  // cold
                                                    At<u16>(loc8, 0x22) = (u16)t15;  // cold
                                                    u32 v26 = (u32)(s16)At<u16>((void*)t16, 0x4);  // cold
                                                    u32 t17 = (u32)(v26 & 0xFFFFu);  // cold
                                                    if (((v26 >> 31) & 1) == 0) {  // cold
                                                        u64 nl2 = r2;  // cold
                                                        u64 nl3 = (u64)t17;  // cold
                                                        l2 = nl2;  // cold
                                                        l3 = nl3;  // cold
                                                        continue;
                                                    } else {
                                                        m17 = r2;  // cold
                                                        break;
                                                    }
                                                } else {
                                                    m17 = r2;
                                                    break;
                                                }
                                            }
                                            m22 = m17;
                                        }
                                        m27 = m22;
                                    }
                                    m32 = m27;
                                }
                                m36 = m32;
                            }
                            m40 = m36;
                        }
                        m44 = m40;
                    }
                    m48 = m44;
                }
                m52 = m48;
            }
            m55 = m52;
        }
        u32 v27 = self->mUnk90;
        u32 t18 = (u32)(v27 - 0x1u);
        self->mUnk90 = t18;
        m57 = m55;
    }
    return m57;
}
