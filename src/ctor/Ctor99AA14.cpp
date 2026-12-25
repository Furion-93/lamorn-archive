// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj99AA14 {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x1AE];
    u8 mUnk2E6;  // 0x2E6
    u8 mUnk2E7;  // 0x2E7
};

u32 Fn_710099AA14(Obj99AA14* self, u8* a1) __asm__("Fn_710099AA14");

// 0x710099AA14
u32 Fn_710099AA14(Obj99AA14* self, u8* a1) {
    u32 v0 = self->mUnkD8;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x260);
    u64 v5 = At<u64>((void*)v4, 0xF8);
    u32 v6 = (u32)At<u16>((void*)v5, 0x14);
    u64 t3 = (u64)(v5 + (u64)v6);
    u32 v7 = (u32)self->mUnk2E6;
    u32 v8 = (u32)At<u8>((void*)t3, 0x1D);
    u32 m39;
    if ((v8 == 0x0u) ? v7 != 0x0u : 0) {
        u32 v9 = self->mUnk134;
        u32 m31;
        if ((u32)(v9 + 0x1u) == 0) {
            m31 = 0x0;
        } else {
            u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v10 = At<u64>((void*)t6, 0x0);
            u32 m24;
            if (v10 == 0) {
                m24 = 0x0;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                u32 m17;
                if (v11 != v9) {
                    m17 = 0x0;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t7 = (u32)(v12 & 0x6u);
                    u32 m10;
                    if (t7 != 0x2u) {
                        m10 = 0x0;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r1 = ((u64 (*)(u64))v14)(v10);
                        u32 m4;
                        if ((u32)r1 != 0x931B692Fu) {
                            m4 = 0x0;
                        } else {
                            u32 v15 = At<u32>((void*)v10, 0x258);
                            u32 m3;
                            if (((v15 >> 31) & 1) != 0) {
                                m3 = 0x0;  // cold
                            } else {
                                u64 v16 = At<u64>((void*)v10, 0x30);
                                u32 v17 = At<u32>((void*)v16, 0x18);
                                u32 m1;
                                if ((s32)v15 >= (s32)v17) {
                                    m1 = 0x0;  // cold
                                } else {
                                    u64 v18 = At<u64>((void*)v16, 0x20);
                                    u64 t8 = (u64)(v18 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x1D8u);
                                    u32 v19 = (u32)At<u8>((void*)t8, 0x1CD);
                                    u32 t9 = (u32)((v19 == 0x0u) ? 1 : 0);
                                    m1 = t9;
                                }
                                m3 = m1;
                            }
                            u32 v20 = (u32)self->mUnk2E7;
                            u32 t10 = (u32)((v20 != 0x0u) ? 0x0u : m3);
                            m4 = t10;
                        }
                        m10 = m4;
                    }
                    m17 = m10;
                }
                m24 = m17;
            }
            m31 = m24;
        }
        m39 = m31;
    } else {
        m39 = 0x0;
    }
    return m39;
}
