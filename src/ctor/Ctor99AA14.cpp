// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj99AA14 {
    u8 mPad00[0xD8];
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
    u64 t0 = (u64)((u64)self->mUnkD8 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u64 v5 = At<u64>(At<u8*>(v1, 0x260), 0xF8);
    u8* t3 = (u8*)((u64)(v5 + (u64)((u32)At<u16>(v5, 0x14))));
    u32 v7 = (u32)self->mUnk2E6;
    u32 v8 = (u32)At<u8>(t3, 0x1D);
    u32 m39;
    if ((v8 == 0) ? v7 != 0 : 0) {
        u32 v9 = self->mUnk134;
        u32 m31;
        if ((u32)(v9 + 1) == 0) {
            m31 = 0;
        } else {
            u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
            u64 v10 = At<u64>(t6, 0);
            u32 m24;
            if (v10 == 0) {
                m24 = 0;
            } else {
                u32 v11 = At<u32>(v10, 0x18);
                u32 m17;
                if (v11 != v9) {
                    m17 = 0;
                } else {
                    u32 t7 = (u32)(((u32)At<u8>(v10, 0x1C)) & 6);
                    u32 m10;
                    if (t7 != 2) {
                        m10 = 0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>(v10, 0), 0x10)))(v10);
                        u32 m4;
                        if ((u32)r1 != 0x931B692Fu) {
                            m4 = 0;
                        } else {
                            u32 v15 = At<u32>(v10, 0x258);
                            u32 m3;
                            if (((v15 >> 31) & 1) != 0) {
                                m3 = 0;  // cold
                            } else {
                                u8* v16 = At<u8*>(v10, 0x30);
                                u32 v17 = At<u32>(v16, 0x18);
                                u32 m1;
                                if ((s32)v15 >= (s32)v17) {
                                    m1 = 0;  // cold
                                } else {
                                    u64 v18 = At<u64>(v16, 0x20);
                                    u8* t8 = (u8*)((u64)(v18 + (u64)(u32)v15 * (u64)(u32)0x1D8u));
                                    u32 t9 = (u32)((((u32)At<u8>(t8, 0x1CD)) == 0) ? 1 : 0);
                                    m1 = t9;
                                }
                                m3 = m1;
                            }
                            u32 t10 = (u32)((((u32)self->mUnk2E7) != 0) ? 0 : m3);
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
        m39 = 0;
    }
    return m39;
}
