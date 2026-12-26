// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindParamLinked93FE4C(u64, u64) __asm__("_Z21FindParamLinked93FE4CPK8ParamSetP11ObjectTable");

struct Obj93FD8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Fn_710093FD8C(Obj93FD8C* self, u64 a1) __asm__("Fn_710093FD8C");

// 0x710093FD8C
u32 Fn_710093FD8C(Obj93FD8C* self, u64 a1) {
    u64 t0 = At<u64>(self->mUnk08, 0xAA0) + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x8Cu;
    u32 v2 = At<u32>(t0, 0x7C);
    u64 m118;
    u32 m117;
    if ((u32)(v2 + 1) == 0) {
        m118 = 0x8C;
        m117 = 1;
    } else {
        u64 v3 = self->mUnk00;
        u8* t2 = (u8*)((u64)&((Stride<16>*)(v3))[((u64)v2 & 0x1FFFFull)]);
        u64 t3 = (u64)(t2) + 0x570160ull;
        u64 v4 = At<u64>(t3, 0);
        u64 m99;
        u32 m98;
        if (v4 == 0) {
            m99 = v4;
            m98 = 1;
        } else {
            u32 v5 = At<u32>(v4, 0x18);
            u64 m80;
            u32 m79;
            if (v5 != v2) {
                m80 = v4;
                m79 = 1;
            } else {
                u32 t4 = At<u8>(v4, 0x1C) & 6;
                u64 m61;
                u32 m60;
                if (t4 != 2) {
                    m61 = v4;
                    m60 = 1;
                } else {
                    u64 v7 = At<u64>(v4, 0x20);
                    u64 m42;
                    u32 m41;
                    if (v7 == 0) {
                        m42 = v4;
                        m41 = 1;
                    } else {
                        u32 t5 = At<u8>(v7, 0x1C) & 0xF8u;
                        u64 m23;
                        u32 m22;
                        if (t5 != 0xD8u) {
                            m23 = v4;
                            m22 = 1;
                        } else {
                            u64 r0 = FindParamLinked93FE4C(v7, v3);
                            u64 m4;
                            u32 m3;
                            if (r0 == 0) {
                                m4 = 0;
                                m3 = 1;
                            } else {
                                u32 v9 = At<u32>(r0, 0xDBC);
                                u32 m1;
                                if (((v9 >> 18) & 1) != 0) {
                                    m1 = 0;
                                } else {
                                    m1 = ((At<u8>(r0, 0x1C) & 0xF8u) == 0xD8u) ? ((v9 >> 15) & 1) : 0 + 1;
                                }
                                m4 = (u64)m1;
                                m3 = 0;
                            }
                            m23 = m4;
                            m22 = m3;
                        }
                        m42 = m23;
                        m41 = m22;
                    }
                    m61 = m42;
                    m60 = m41;
                }
                m80 = m61;
                m79 = m60;
            }
            m99 = m80;
            m98 = m79;
        }
        m118 = m99;
        m117 = m98;
    }
    return ((u32)m118 | m117) & 1;
}
