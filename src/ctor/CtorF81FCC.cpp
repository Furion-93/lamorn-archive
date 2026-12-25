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

struct ObjF81FCC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x224];
    u32 mUnk24C;  // 0x24C
};

u64 InitF81FCC(ObjF81FCC* self, u8* a1);

// 0x7100F81FCC
u64 InitF81FCC(ObjF81FCC* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x2095A979u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m33;
    if ((u32)(v6 + 0x1u) == 0) {
        m33 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m31;
        if (v7 == 0) {
            m31 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m29;
            if (v8 != v6) {
                m29 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m27;
                if (t11 != 0x2u) {
                    m27 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m25;
                    if ((u32)r0 != 0x2095A979u) {
                        m25 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        if (!((u32)r1 != 0x2095A979u)) {
                            u32 v14 = At<u32>((void*)v7, 0x120);
                            if (!((u32)(v14 + 0x1u) == 0)) {
                                u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                u64 v15 = At<u64>((void*)t14, 0x0);
                                if (!(v15 == 0)) {
                                    u32 v16 = At<u32>((void*)v15, 0x18);
                                    if (!(v16 != v14)) {
                                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                        u32 t15 = (u32)(v17 & 0x6u);
                                        if (!(t15 != 0x2u)) {
                                            u64 v18 = At<u64>((void*)v15, 0x20);
                                            if (!(v18 == 0)) {
                                                u32 v19 = (u32)At<u8>((void*)v18, 0x1C);
                                                u32 t16 = (u32)(v19 & 0xF8u);
                                                if (!(t16 != 0xD8u)) {
                                                    u32 v20 = At<u32>((void*)v18, 0x18);
                                                    self->mUnk24C = v20;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m25 = r1;
                    }
                    m27 = m25;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}
