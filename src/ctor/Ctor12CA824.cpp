// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_71012CA35C(void*, void*) __asm__("Fn_71012CA35C");
void Fn_71012CAB20(void*, u64) __asm__("Fn_71012CAB20");
u64 Fn_71012CAD40(u64, u32) __asm__("Fn_71012CAD40");
u64 Fn_71012CADA8(void*, u64, u64, u64, void*, u32, u32, void*, f32, f32, f32, f32, f32, f32, f32,
                  f32) __asm__("Fn_71012CADA8");
u64 Fn_71012CC1B0(void*, u64, void*) __asm__("Fn_71012CC1B0");
void Init12CABC8(void*, u64, void*, u64) __asm__("_Z11Init12CABC8P10Obj12CABC8PhS1_m");
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12CA824 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret12CA824 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

struct Arg4_12CA824 {
    u32 mUnk00;  // 0x00
};

Ret12CA824 Fn_71012CA824(Obj12CA824* self, u64 a1, u64 a2, u64 a3, Arg4_12CA824* a4, u32 a5,
                         u32 a6) __asm__("Fn_71012CA824");

// 0x71012CA824
Ret12CA824 Fn_71012CA824(Obj12CA824* self, u64 a1, u64 a2, u64 a3, Arg4_12CA824* a4, u32 a5, u32 a6) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x2130];
    Ret12CA824 ret;
    u32 v0 = a4->mUnk00;
    u64 m85;
    if ((s32)(v0 - 1) <= (s32)(u32)a6) {
        m85 = (u64)self;
        goto tail0;
    }
    {
        if ((s32)(u32)a5 <= 0) {
            m85 = (u64)self;
            goto tail0;
        }
        At<u32>(loc10, 0x1620) = 0;
        u64 t1 = (u64)((u64)((u64)a4 + 0x8) + (u64)(s64)(s32)(u32)a6 * (u64)(s64)(s32)0x58u);
        Fn_71012CAB20(loc10 + 0x1620, t1);
        At<u32>(locC, 0) = (u32)a6 + 1;
        Floats3f r1 = LocalPoint2BAD3C_WorldPoint(t1 + 0x58ull);
        Floats3f r2 = LocalPoint2BAD3C_WorldPoint(t1);
        At<f32>(loc10, 0x1614) = r1.f0 - r2.f0;
        At<f32>(loc10, 0x1618) = r1.f1 - r2.f1;
        At<f32>(loc10, 0x161C) = r1.f2 - r2.f2;
        f32 r3 = Vec3Length(loc10 + 0x1614);
        u32 v1 = At<u32>(t1, 0x40);
        At<u32>(loc10, 0xB08) = 0;
        u32 m10;
        u32 m19;
        u32 m18;
        void* m22;
        u64 m34;
        u64 m41;
        u64 m6;
        if (v1 > 5) {
            goto tail1;
        } else {
            if ((u32)((1 << (v1 & 31)) & 0x32u) == 0) {
                goto tail1;
            } else {
                m22 = self;
                goto tail4;
            }
        }
        tail1:;
        {
            u64 t8 = (u64)(s32)(u32)a6;
            u8* t9 = (u8*)((u64)((u64)((u64)a4 + 0x8) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x58u));
            if ((u32)(At<u32>(t9, 0x44) + 1) != 0) {
                m22 = self;
                goto tail4;
            } else {
                f32 v4 = At<f32>((u8*)self->mUnk08, 0x88);
                if (r3 < (v4 + v4)) {
                    m22 = self;
                    goto tail4;
                } else {
                    f32 v5 = At<f32>(loc10, 0x1614);
                    f32 t11 = r3 - v4;
                    f32 v6 = At<f32>(loc10, 0x1618);
                    f32 t12 = 1.0f / r3;
                    f32 t13 = t12 * v5;
                    f32 v7 = At<f32>(loc10, 0x161C);
                    f32 t14 = t12 * v6;
                    f32 t15 = t12 * v7;
                    u64 l0 = 0xE;
                    for (;;) {
                        u64 r4 = Fn_71012CAD40(a3, (u64)(u32)l0);
                        Floats3f r5 = LocalPoint2BAD3C_WorldPoint(t1);
                        u64 r6 = Fn_71012CADA8(self, a1, a2, a3, a4, (u64)(u32)a6, (u64)(u32)r4, loc10 + 0x1620, t13, t14, t15, r5.f0, r5.f1, r5.f2, t11, 0.0f);
                        if ((u32)((u32)r6 + 2) == 0) {
                            m85 = r6;
                            goto tail0;
                        } else {
                            if ((s32)(u32)r6 >= (s32)(u32)a6) {
                                m10 = (u32)r6;
                                m6 = r6;
                                goto tail2;
                            } else {
                                u32 t16 = (u32)l0 & ~ (u32)r4;
                                if ((u32)((u32)l0 & (u32)~(u32)r4) != 0) {
                                    l0 = (u64)t16;
                                    continue;
                                }
                                m10 = (u32)r6;
                                m6 = r6;
                                goto tail2;
                            }
                        }
                    }
                }
            }
        }
        tail2:;
        {
            if (m10 != (u32)a6) {
                if ((s32)m10 <= (s32)(u32)a6) {
                    m85 = m6;
                    goto tail0;
                } else {
                    m19 = At<u32>(loc10, 0x1620);
                    m18 = m10;
                    goto tail3;
                }
            } else {
                u32 v9 = At<u32>(loc10, 0x1620);
                u32 v10 = At<u32>(locC, 0);
                m19 = v9;
                m18 = v10;
                goto tail3;
            }
        }
        tail3:;
        {
            u32 t17 = 0x20u - m19;
            new (loc10) Result(((Result (*)(void*, u64, u64, u64, void*, u32, u32))Fn_71012CA824)(self, a1, a2, a3, a4, (u64)t17, (u64)m18));
            Fn_71012CA35C(loc10 + 0xB08, loc10);
            u32 v11 = At<u32>(loc10, 0xB08);
            if ((s32)v11 > 0) {
                u64 v12 = (u64)(s32)At<u32>(loc10, 0x1620);
                u64 t18 = (u64)(loc10 + 0x1620) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x58u;
                u64 t20 = (u64)(loc10 + 0xB10) + (u64)(u32)v11 * (u64)(u32)0x58u;
                m34 = t18 + 8;
                m41 = t20;
                goto tail5;
            }
            goto tail6;
        }
        tail4:;
        {
            u32 v13 = At<u32>(locC, 0);
            u32 t21 = (u32)a5 - 1;
            new (loc10) Result(((Result (*)(void*, u64, u64, u64, void*, u32, u32))Fn_71012CA824)(m22, a1, a2, a3, a4, (u64)t21, (u64)v13));
            Fn_71012CA35C(loc10 + 0xB08, loc10);
            u64 v14 = (u64)(s32)At<u32>(loc10, 0x1620);
            u64 t22 = (u64)(loc10 + 0x1620) + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x58u;
            u64 v15 = (u64)(s32)At<u32>(loc10, 0xB08);
            u64 t24 = (u64)(loc10 + 0xB10) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x58u;
            m34 = t22 + 8;
            m41 = t24;
            goto tail5;
        }
        tail5:;
        {
            Init12CABC8(loc10 + 0x1620, m34, loc10 + 0xB10, m41);
            goto tail6;
        }
        tail6:;
        {
            u64 v16 = (u64)(s32)At<u32>(loc10, 0x1620);
            ret.mUnk00 = (u32)v16;
            u64 r12 = Fn_71012CC1B0(loc10 + 0x1628, v16, (u8*)&ret + 0x8);
            goto tail8;
        }
        tail8:;
        goto tail12;
    }
    tail0:;
    {
        ret.mUnk00 = 0;
    }
    tail12:;
    return ret;
}
