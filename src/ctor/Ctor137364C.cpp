// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71011FB484(u64, void*, u32) __asm__("Fn_71011FB484");

struct Obj137364C {
    u8 mPad0[0xE04];
    u8 mUnkE04;  // 0xE04
    u8 mPadE05[0x1B];
    u32 mUnkE20;  // 0xE20
};

u64 Init137364C(Obj137364C* self, u8* a1);

// 0x710137364C
u64 Init137364C(Obj137364C* self, u8* a1) {
    u32 v0 = (u32)self->mUnkE04;
    u64 m40;
    if (v0 == 0) {
        m40 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkE20;
        self->mUnkE04 = 0x0;
        u64 m38;
        if ((u32)(v1 + 0x1u) == 0) {
            m38 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m35;
            if (v2 == 0) {
                m35 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m32;
                if (v3 != v1) {
                    m32 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m29;
                    if (t3 != 0x2u) {
                        m29 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x18);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m26;
                        if ((u32)r0 != 0x7AA90231u) {
                            m26 = r0;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0x20);
                            u64 v8 = At<u64>((void*)v7, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                            u64 m11;
                            if ((u32)v9 == 0) {
                                u64 t4 = (u64)(v8 + (v9 << 2));
                                u64 m0;
                                if (v8 == t4) {
                                    m0 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v10 = At<u64>((void*)v7, 0xB0);
                                    u64 t5 = (u64)(v8 - v8);
                                    u64 t6 = (u64)(v10 + t5);
                                    m0 = t6;
                                }
                                m11 = m0;
                            } else {
                                u64 t7 = (u64)(v9 << 2);
                                u64 m4;
                                u64 l0 = v8;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v11 = At<u32>((void*)l0, 0x0);
                                    if (v11 == 0x3FFFCCB4u) {
                                        u64 t8 = (u64)&((f32*)(v8))[v9];
                                        if ((u8*)l0 == (u8*)t8) {
                                            m4 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v12 = At<u64>((void*)v7, 0xB0);
                                            u64 t9 = (u64)(l0 - v8);
                                            u64 t10 = (u64)(v12 + t9);
                                            m4 = t10;
                                            break;
                                        }
                                    } else {
                                        u64 t11 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t11;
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
                            u32 v13 = At<u32>((void*)m11, 0x0);
                            u64 m23;
                            if ((u32)(v13 + 0x1u) == 0) {
                                m23 = r0;
                            } else {
                                u64 t12 = (u64)((u64)v13 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                u64 v14 = At<u64>((void*)t14, 0x0);
                                u64 m21;
                                if (v14 == 0) {
                                    m21 = r0;
                                } else {
                                    u32 v15 = At<u32>((void*)v14, 0x18);
                                    u64 m19;
                                    if (v15 != v13) {
                                        m19 = r0;
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                        u32 t15 = (u32)(v16 & 0x6u);
                                        u64 m17;
                                        if (t15 != 0x2u) {
                                            m17 = r0;
                                        } else {
                                            u64 v17 = At<u64>((void*)v14, 0x0);
                                            u64 v18 = At<u64>((void*)v17, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v18)(v14);
                                            u64 m15;
                                            if ((u32)r1 != 0x3FFFCCB4u) {
                                                m15 = r1;
                                            } else {
                                                u64 r2 = Fn_71011FB484(v14, a1, 0x0);
                                                m15 = r2;
                                            }
                                            m17 = m15;
                                        }
                                        m19 = m17;
                                    }
                                    m21 = m19;
                                }
                                m23 = m21;
                            }
                            m26 = m23;
                        }
                        m29 = m26;
                    }
                    m32 = m29;
                }
                m35 = m32;
            }
            m38 = m35;
        }
        self->mUnkE20 = 0xFFFFFFFF;
        m40 = m38;
    }
    return m40;
}
