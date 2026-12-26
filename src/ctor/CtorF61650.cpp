// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF61650 {
    u8 mPad00[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61650(ObjF61650* self, u64 a1) __asm__("Fn_7100F61650");

// 0x7100F61650
u32 Fn_7100F61650(ObjF61650* self, u64 a1) {
    u32 v0 = self->mUnk134;
    u32 m40;
    u32 m39;
    if ((u32)(v0 + 1) == 0) {
        m40 = 0;  // cold
        m39 = v0;  // cold
    } else {
        u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull));
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>(t2, 0);
        u32 m32;
        u32 m31;
        if (v1 == 0) {
            m32 = 0;
            m31 = v0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m24;
            u32 m23;
            if (v2 != v0) {
                m24 = 0;
                m23 = v0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m16;
                u32 m15;
                if (t3 != 2) {
                    m16 = 0;
                    m15 = t3;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u32 m8;
                    u32 m7;
                    if ((u32)r0 != 0x931B692Fu) {
                        m8 = 0;
                        m7 = 0x931B692F;
                    } else {
                        u32 t4 = At<u8>(v1, 0x1C) & 0xF8u;
                        u32 m6;
                        if (t4 != 0xD8u) {
                            m6 = 0;
                        } else {
                            u32 v7 = At<u32>(v1, 0x258);
                            u32 m5;
                            if (((v7 >> 31) & 1) != 0) {
                                m5 = 0;
                            } else {
                                u64 v8 = At<u64>(v1, 0x30);
                                u32 v9 = At<u32>(v8, 0x18);
                                u32 m3;
                                if ((s32)v9 <= (s32)v7) {
                                    m3 = 0;
                                } else {
                                    u64 v10 = At<u64>(v8, 0x20);
                                    u32 m1;
                                    if (v10 == 0) {
                                        m1 = 0;
                                    } else {
                                        u64 t5 = v10 + (u64)(u32)v7 * (u64)(u32)0x1D8u;
                                        m1 = At<u8>(t5, 0x1D0) != 0;
                                    }
                                    m3 = m1;
                                }
                                m5 = m3;
                            }
                            m6 = m5;
                        }
                        m8 = 1;
                        m7 = m6;
                    }
                    m16 = m8;
                    m15 = m7;
                }
                m24 = m16;
                m23 = m15;
            }
            m32 = m24;
            m31 = m23;
        }
        m40 = m32;
        m39 = m31;
    }
    return m40 & m39;
}
