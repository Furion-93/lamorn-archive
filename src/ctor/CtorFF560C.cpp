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

struct ObjFF560C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u32 GetFF560C(ObjFF560C* self, u8* a1);

// 0x7100FF560C
u32 GetFF560C(ObjFF560C* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m30;
            if (v2 != v0) {
                m30 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m28;
                if (t3 != 0x2u) {
                    m28 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u32 m26;
                    if (v4 == 0) {
                        m26 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u64 m1;
                            if (v5 == t4) {
                                m1 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m1 = t6;
                            }
                            m12 = m1;
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u64 m5;
                            u64 l0 = v5;
                            u64 l1 = t7;
                            for (;;) {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                if (v8 == 0x5453C979u) {
                                    u64 t8 = (u64)(v5 + (v6 << 2));
                                    if ((u8*)l0 == (u8*)t8) {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)(l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m5 = t10;
                                        break;
                                    }
                                } else {
                                    if (l1 != 0x4ull) {
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v10 = At<u32>((void*)m12, 0x0);
                        u32 m24;
                        if ((u32)(v10 + 0x1u) != 0) {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            u32 m22;
                            if (v11 == 0) {
                                m22 = 0x0;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u32 m20;
                                if (v12 != v10) {
                                    m20 = 0x0;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    u32 m18;
                                    if (t15 != 0x2u) {
                                        m18 = 0x0;
                                    } else {
                                        u64 v14 = At<u64>((void*)v11, 0x0);
                                        u64 v15 = At<u64>((void*)v14, 0x10);
                                        u32 r0 = ((u32 (*)(u64))v15)(v11);
                                        u32 m16;
                                        if (r0 != 0x5453C979u) {
                                            m16 = 0x0;
                                        } else {
                                            u64 v16 = At<u64>((void*)v11, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x10);
                                            u32 r1 = ((u32 (*)(u64))v17)(v11);
                                            u32 m15;
                                            if (r1 != 0x5453C979u) {
                                                m15 = 0x0;
                                            } else {
                                                u32 v18 = At<u32>((void*)v11, 0x5C);
                                                u32 t16 = (u32)(((u32)(v18 + 0x1u) != 0) ? 1 : 0);
                                                m15 = t16;
                                            }
                                            m16 = m15;
                                        }
                                        m18 = m16;
                                    }
                                    m20 = m18;
                                }
                                m22 = m20;
                            }
                            m24 = m22;
                        } else {
                            m24 = 0x0;
                        }
                        m26 = m24;
                    }
                    m28 = m26;
                }
                m30 = m28;
            }
            return m30;
        }
    }
}
