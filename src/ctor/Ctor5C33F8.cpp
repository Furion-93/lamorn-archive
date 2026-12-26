// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100BB98B4(void*, u64) __asm__("Fn_7100BB98B4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5C33F8 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

u64 Fn_71005C33F8(Obj5C33F8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71005C33F8");

// 0x71005C33F8
u64 Fn_71005C33F8(Obj5C33F8* self, u64 a1, u64 a2, u64 a3) {
    u64 m102;
    if ((u32)((u32)a1 + 1) == 0) {
        m102 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a3 + ((u64)a1 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        u64 m93;
        if (v0 == 0) {
            m93 = v0;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m84;
            if (v1 != (u32)a1) {
                m84 = v0;
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m75;
                if (t3 != 2) {
                    m75 = v0;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x18))(v0);
                    u64 m66;
                    if ((u32)r0 != 0x79E2181u) {
                        m66 = r0;
                    } else {
                        u64 t4 = (u64)a1 & 0xFFFFFFFFull;
                        u32 v5 = self->mUnk28;
                        u32 v6 = self->mUnk2C;
                        u32 m61;
                        u64 m57;
                        if (v5 != v6) {
                            u32 m6;
                            u64 m4;
                            if ((s32)v5 >= (s32)v6) {
                                u64 t7 = (u64)(s32)((v6 == 0) ? 4 : (v6 << 1));
                                u64 r1 = Fn_7100BB98B4((u8*)self + 0x28, t7);
                                m6 = self->mUnk28;
                                m4 = r1;
                            } else {
                                m6 = v5;
                                m4 = r0;
                            }
                            m61 = m6;
                            m57 = m4;
                        } else {
                            u32 m52;
                            u64 m48;
                            if ((v5 + 1) <= v6) {
                                u32 m13;
                                u64 m11;
                                if ((s32)v5 >= (s32)v6) {
                                    u64 t11 = (u64)(s32)((v6 == 0) ? 4 : (v6 << 1));
                                    u64 r2 = Fn_7100BB98B4((u8*)self + 0x28, t11);
                                    m13 = self->mUnk28;
                                    m11 = r2;
                                } else {
                                    m13 = v5;
                                    m11 = r0;
                                }
                                m52 = m13;
                                m48 = m11;
                            } else {
                                u32 m43;
                                u64 m39;
                                if ((((u32)(v5 + 9) < v5) && (u32)(v5 + 9) != 0)) {
                                    u64 t14 = (u64)(s32)((v5 == 0) ? 4 : (v5 << 1));
                                    u64 r3 = Fn_7100BB98B4((u8*)self + 0x28, t14);
                                    m43 = self->mUnk28;
                                    m39 = r3;
                                } else {
                                    u64 t15 = (u64)(s32)v5;
                                    u64 t16 = t15 + 8;
                                    u32 m21;
                                    u64 m22;
                                    u64 m20;
                                    if (t16 == 0) {
                                        m21 = v5;
                                        m22 = 0xFFFFFFFFFFFFFFF8;
                                        m20 = 0;
                                    } else {
                                        u64 r4 = AllocArrayTagged(t16 << 3, kAllocTag, 0);
                                        u32 v10 = self->mUnk28;
                                        u64 t18 = (u64)(s32)v10;
                                        m21 = v10;
                                        m22 = t18;
                                        m20 = r4;
                                    }
                                    u64 v11 = self->mUnk30;
                                    u64 m25;
                                    if (m21 != 0) {
                                        u64 l0 = v11;
                                        u64 l1 = m22 << 3;
                                        u64 l2 = m20;
                                        for (;;) {
                                            u64 t20 = l1 - 8;
                                            At<u64>(l2, 0) = At<u64>(l0, 0);
                                            if (l1 == 8) {
                                                break;
                                            }
                                            l0 = (u64)l0 + 0x8;
                                            l1 = t20;
                                            l2 = (u64)l2 + 0x8;
                                        }
                                        m25 = self->mUnk30;
                                    } else {
                                        m25 = v11;
                                    }
                                    u64 r5 = Free(m25);
                                    u32 v14 = self->mUnk28;
                                    self->mUnk30 = m20;
                                    self->mUnk2C = (u32)t16;
                                    u32 m34;
                                    u64 m32;
                                    if ((s32)v14 >= (s32)(u32)t16) {
                                        u32 t22 = (u32)(((u32)t16 == 0) ? 4 : ((u32)t16 << 1));
                                        u64 t23 = (u64)(s32)t22;
                                        u64 r6 = Fn_7100BB98B4((u8*)self + 0x28, t23);
                                        m34 = self->mUnk28;
                                        m32 = r6;
                                    } else {
                                        m34 = v14;
                                        m32 = r5;
                                    }
                                    m43 = m34;
                                    m39 = m32;
                                }
                                m52 = m43;
                                m48 = m39;
                            }
                            m61 = m52;
                            m57 = m48;
                        }
                        u8* v16 = (u8*)self->mUnk30;
                        self->mUnk28 = m61 + 1;
                        u64 t25 = (u64)(t4 | ((u64)a2 << 32));
                        u8* t26 = (u8*)((u64)(v16) + ((u64)(s32)m61 << 3));
                        At<u64>(t26, 0) = t25;
                        m66 = m57;
                    }
                    m75 = m66;
                }
                m84 = m75;
            }
            m93 = m84;
        }
        m102 = m93;
    }
    return m102;
}
