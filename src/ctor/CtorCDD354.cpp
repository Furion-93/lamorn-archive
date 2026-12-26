// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindEnumValue400(u64, u64) __asm__("_Z16FindEnumValue400PK15EnumMapTable400j");

struct ObjCDD354 {
    u8 mPad00[0x529];
    u8 mUnk529;  // 0x529
    u8 mPad52A[0x23];
    u8 mUnk54D;  // 0x54D
    u8 mPad54E[0x92];
    u32 mUnk5E0;  // 0x5E0
};

struct Arg2_CDD354 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100CDD354(ObjCDD354* self, u64 a1, Arg2_CDD354* a2) __asm__("Fn_7100CDD354");

// 0x7100CDD354
u32 Fn_7100CDD354(ObjCDD354* self, u64 a1, Arg2_CDD354* a2) {
    u32 v0 = self->mUnk5E0;
    u32 m80;
    u64 m79;
    if ((u32)(v0 + 1) == 0) {
        m80 = 0;
        m79 = (u64)v0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m72;
        u64 m71;
        if (v1 == 0) {
            m72 = 0;
            m71 = (u64)v0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m64;
            u64 m63;
            if (v2 != v0) {
                m64 = 0;
                m63 = (u64)v0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m56;
                u64 m55;
                if (t3 != 2) {
                    m56 = 0;
                    m55 = (u64)t3;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u32 m48;
                    u64 m47;
                    if (r0 != 0x16169AEAu) {
                        m48 = 0;
                        m47 = 0x16169AEA;
                    } else {
                        u64 v6 = a2->mUnk00;
                        u64 m39;
                        if (v6 == 0) {
                            m39 = v6;
                        } else {
                            u32 v7 = At<u32>(v6, 0x8);
                            u64 v8 = At<u64>(v1, 0x50);
                            u32 m32;
                            if (v7 != 0x33EA5CB6u) {
                                u32 m20;
                                if (v7 != 0x5C709BE0u) {
                                    m20 = 0;
                                } else {
                                    u32 v9 = At<u32>(v6, 0xC);
                                    u64 v10 = At<u64>(v8, 0x408);
                                    u64 v11 = (u64)(s32)At<u32>(v8, 0x400);
                                    u64 t4 = v10 + (v11 << 3);
                                    u64 m7;
                                    if ((s32)(u32)v11 < (s32)1) {
                                        m7 = v10;
                                    } else {
                                        u64 m5;
                                        u64 l0 = v11 & 0x1FFFFFFFFFFFFFFFull;
                                        u64 l1 = v10;
                                        for (;;) {
                                            u64 t6 = l0 >> 1;
                                            u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1);
                                            u8* t9 = (u8*)((u64)(l1 + (t6 << 3)));
                                            u32 v12 = At<u32>(t9, 0);
                                            u64 t10 = t6;
                                            if (v12 < v9)  // warm 100
                                                t10 = (u64)((u64)((u64)(l0 + t7)));  // warm 100
                                            u64 t11 = (v12 < v9) ? (u64)(t9 + 0x8) : l1;
                                            if ((s64)t10 > (s64)0) {
                                                l0 = t10;
                                                l1 = t11;
                                                continue;
                                            }
                                            m5 = t11;
                                            break;
                                        }
                                        m7 = m5;
                                    }
                                    u32 m16;
                                    if (m7 == t4) {
                                        m16 = 0;
                                    } else {
                                        u32 v13 = At<u32>(m7, 0);
                                        u32 m12;
                                        if (v13 <= v9) {
                                            u64 t12 = (u64)At<u32>(m7, 0x4) | 0x100000000ull;
                                            f32 t13 = __builtin_bit_cast(f32, (u32)t12);
                                            u32 t14 = t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13;
                                            u32 m9;
                                            if (t14 != 1) {
                                                u32 m8 = t14 != 2 ? 0 : self->mUnk54D != 0;
                                                m9 = m8;
                                            } else {
                                                m9 = self->mUnk529 != 0;
                                            }
                                            m12 = m9;
                                        } else {
                                            m12 = 0;
                                        }
                                        m16 = m12;
                                    }
                                    m20 = m16;
                                }
                                m32 = m20;
                            } else {
                                u64 r1 = FindEnumValue400(v8, (u64)At<u32>(v6, 0xC));
                                u32 m25;
                                if ((u64)(r1 & 0xFF00000000ull) == 0) {
                                    m25 = 0;
                                } else {
                                    f32 t17 = __builtin_bit_cast(f32, (u32)r1);
                                    u32 t18 = t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17;
                                    u32 m23;
                                    if (t18 != 1) {
                                        u32 m22 = t18 != 2 ? 0 : self->mUnk54D != 0;
                                        m23 = m22;
                                    } else {
                                        m23 = self->mUnk529 != 0;
                                    }
                                    m25 = m23;
                                }
                                m32 = m25;
                            }
                            m39 = (u64)m32;
                        }
                        m48 = 1;
                        m47 = m39;
                    }
                    m56 = m48;
                    m55 = m47;
                }
                m64 = m56;
                m63 = m55;
            }
            m72 = m64;
            m71 = m63;
        }
        m80 = m72;
        m79 = m71;
    }
    return m80 & (u32)m79;
}
