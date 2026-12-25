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

struct ObjF63880 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
};

u64 InitF63880(ObjF63880* self, u8* a1, f32 f0);

// 0x7100F63880
u64 InitF63880(ObjF63880* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnkC0;
    u64 m4;
    if (v0 == 0) {
        m4 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x30);
        u64 r0 = ((u64 (*)(u64, f32))v2)(v0, f0);
        m4 = r0;
    }
    u64 v3 = (u64)(s32)self->mUnkD0;
    if (!((u32)v3 == 0)) {
        u64 v4 = self->mUnkD8;
        u64 t0 = (u64)(v3 << 4);
        u64 l0 = m4;
        u64 l1 = v4;
        u64 l2 = t0;
        for (;;) {
            u64 v5 = At<u64>((void*)l1, 0x0);
            u64 m6;
            if (v5 == 0) {
                m6 = v5;
            } else {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x70);
                u64 r1 = ((u64 (*)(u64, void*, f32))v7)(v5, a1, f0);
                m6 = r1;
            }
            u64 t1 = (u64)(l2 - 0x10ull);
            if (l2 != 0x10ull) {
                u64 nl0 = m6;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v8 = self->mUnkB4;
    u64 t2 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
    u64 v9 = At<u64>((void*)t4, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    u64 r2 = ((u64 (*)(u64))v11)(v9);
    u32 v12 = At<u32>((void*)v9, 0x38);
    u64 m41;
    if ((u32)(v12 + 0x1u) == 0) {
        At<u32>(self, 0x3D0) = 0x0;
        m41 = r2;
    } else {
        u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v13 = At<u64>((void*)t7, 0x0);
        u64 m34;
        if (v13 == 0) {
            At<u32>(self, 0x3D0) = 0x0;
            m34 = r2;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            u64 m27;
            if (v14 != v12) {
                At<u32>(self, 0x3D0) = 0x0;
                m27 = r2;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t8 = (u32)(v15 & 0x6u);
                u64 m20;
                if (t8 != 0x2u) {
                    At<u32>(self, 0x3D0) = 0x0;
                    m20 = r2;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r3 = ((u64 (*)(u64))v17)(v13);
                    if ((u32)r3 != 0xC0366DC7u) {
                        At<u32>(self, 0x3D0) = 0x0;
                    } else {
                        u32 v18 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t9 = (u32)(v18 & 0xF8u);
                        if (t9 != 0xD8u) {
                            At<u32>(self, 0x3D0) = 0x0;
                        } else {
                            u64 v19 = self->mUnk20;
                            void* m10;
                            if (v19 != 0) {
                                m10 = (u8*)v19 + 0x18;  // cold
                            } else {
                                m10 = G_71013CE3C0;
                            }
                            u32 v20 = At<u32>((void*)m10, 0x0);
                            u32 v21 = At<u32>((void*)v13, 0x9C);
                            if (v21 != v20) {
                                At<u32>(self, 0x3D0) = 0x0;
                            } else {
                                f32 v22 = At<f32>(self, 0x3D0);
                                f32 t10 = v22 + f0;
                                At<f32>(self, 0x3D0) = t10;
                            }
                        }
                    }
                    m20 = r3;
                }
                m27 = m20;
            }
            m34 = m27;
        }
        m41 = m34;
    }
    return m41;
}
