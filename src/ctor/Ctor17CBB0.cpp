// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");

struct Obj17CBB0 {
    u8 mPad00[0xAD0];
    u32 mUnkAD0;  // 0xAD0
    u8 mPadAD4[0x4];
    u64 mUnkAD8;  // 0xAD8
    u32 mUnkAE0;  // 0xAE0
    u8 mPadAE4[0x4];
    u64 mUnkAE8;  // 0xAE8
    u8 mPadAF0[0x8];
    u64 mUnkAF8;  // 0xAF8
};

struct Ret17CBB0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
};

Ret17CBB0 Init17CBB0(Obj17CBB0* self, u8* a1);

// 0x710017CBB0
Ret17CBB0 Init17CBB0(Obj17CBB0* self, u8* a1) {
    Ret17CBB0 ret;
    u64 v0 = self->mUnkAD8;
    u64 v1 = self->mUnkAF8;
    u64 t0 = v0 + (v1 << 2);
    u32 v2 = At<u16>(a1, 0);
    u32 v3 = At<u8>(a1, 0x8);
    u64 v4 = (u64)(s32)self->mUnkAD0;
    u64 m9;
    if ((s64)v1 < (s64)1) {
        m9 = v0;
    } else {
        u64 m4;
        u64 l0 = v0;
        u64 l1 = v1 & 0x3FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t2 = l1 >> 1;
            u64 t3 = l0 + (t2 << 2);
            u32 v5 = At<u16>(t3, 0);
            u32 m1;
            if (v5 != v2) {
                m1 = (u32)(v5 < v2);
            } else {
                u32 t4 = At<u8>(t3, 0x2) & 1;
                m1 = (u32)(t4 < v3);
            }
            u64 m3;
            u64 m2;
            if (m1 != 0) {
                m3 = l1 + (~t2);
                m2 = t3 + 4;
            } else {
                m3 = t2;
                m2 = l0;
            }
            if ((s64)m3 > (s64)0) {
                l0 = m2;
                l1 = m3;
                continue;
            }
            m4 = m2;
            break;
        }
        m9 = m4;
    }
    u64 t8 = (u64)&((f32*)(v0))[v4];
    u64 m36;
    if (m9 == t0) {
        u64 m18;
        if ((u8*)v1 != (u8*)v4) {
            u64 m14;
            u64 l2 = t0;
            u64 l3 = (v4 << 2) - (v1 << 2);
            for (;;) {
                u32 v7 = At<u16>(l2, 0);
                if (v2 == v7) {
                    if ((At<u8>(l2, 0x2) & 1) == v3) {
                        m14 = l2;
                        break;
                    }
                    u64 t12 = l3 - 4;
                    if (l3 == 4) {
                        m14 = t8;
                        break;
                    }
                    u64 nl2 = (u64)l2 + 0x4;
                    u64 nl3 = t12;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                u64 t13 = l3 - 4;
                if (l3 == 4) {
                    m14 = t8;
                    break;
                }
                u64 nl2 = (u64)l2 + 0x4;
                u64 nl3 = t13;
                l2 = nl2;
                l3 = nl3;
            }
            m18 = m14;
        } else {
            m18 = t0;
        }
        m36 = m18;
    } else {
        u32 v9 = At<u16>(m9, 0);
        u32 m20;
        if (v2 != v9) {
            m20 = (u32)(v2 >= v9);
        } else {
            u32 t14 = At<u8>(m9, 0x2) & 1;
            m20 = (u32)(v3 >= t14);
        }
        u64 m32;
        if (m20 != 0) {
            m32 = m9;
        } else {
            u64 m28;
            if (v1 != v4) {
                u64 m24;
                u64 l4 = t0;
                u64 l5 = (v4 << 2) - (v1 << 2);
                for (;;) {
                    u32 v11 = At<u16>(l4, 0);
                    if (v2 == v11) {
                        if ((At<u8>(l4, 0x2) & 1) == v3) {
                            m24 = l4;
                            break;
                        }
                        u64 t18 = l5 - 4;
                        if (l5 == 4) {
                            m24 = t8;
                            break;
                        }
                        u64 nl4 = (u64)l4 + 0x4;
                        u64 nl5 = t18;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                    u64 t19 = l5 - 4;
                    if (l5 == 4) {
                        m24 = t8;
                        break;
                    }
                    u64 nl4 = (u64)l4 + 0x4;
                    u64 nl5 = t19;
                    l4 = nl4;
                    l5 = nl5;
                }
                m28 = m24;
            } else {
                m28 = t0;
            }
            m32 = m28;
        }
        m36 = m32;
    }
    if (m36 == t8) {
        ret.mUnk28 = 0;
        return ret;
    }
    u64 t21 = (s64)(m36 - v0) >> 2;
    u64 v13 = (u64)(s32)self->mUnkAE0;
    if (t21 == v13) {
        ret.mUnk28 = 0;
        return ret;
    }
    u64 v14 = self->mUnkAE8;
    u8* t22 = (u8*)(v14 + t21 * 0x30ull);
    u32 v15 = At<u16>(a1, 0x6);
    if (At<u32>(t22, 0x1C) < (v15 << 1)) {
        ret.mUnk28 = 0;
        return ret;
    }
    u32 v17 = At<u8>((u8*)(v14 + t21 * 0x30ull), 0x28);
    ret.mUnk28 = (u8)v17;
    if (v17 == 0) {
        return ret;
    }
    u64 v18 = At<u64>(t22, 0x8);
    u64 v19 = At<u64>(t22, 0x10);
    ret.mUnk00 = gRefValueBaseVtbl;
    ret.mUnk08 = v18;
    ret.mUnk10 = v19;
    ADD_REF_COUNT(v19);
    u64 v20 = At<u64>(t22, 0x18);
    u32 v21 = At<u32>(t22, 0x20);
    ret.mUnk00 = gRefValueVtbl;
    ret.mUnk18 = v20;
    ret.mUnk20 = v21;
    return ret;
}
