// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710072124C(void*, void*, u32, u32, u32, void*, void*, void*) __asm__("Fn_710072124C");
u64 Fn_7100766A34(u64) __asm__("Fn_7100766A34");
u64 Fn_7100FA8094(void*, void*) __asm__("Fn_7100FA8094");
u64 CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Result PartHealth_FindHitParts(void*, void*, void*,
                               void*) __asm__("_ZN10PartHealth12FindHitPartsEP12StateContextRK12DamageSourceRK10DamageInfo");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
f32 Weights72ED8C_Apply(void*, void*) __asm__("_ZNK13Weights72ED8C5ApplyEPKf");

struct ObjFA7D04 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Arg2_FA7D04 {
    u32 mUnk00;  // 0x00
};

struct Arg3_FA7D04 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
};

struct Arg4_FA7D04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

struct Arg5_FA7D04 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC8];
    u8 mUnkCC;  // 0xCC
};

u64 Fn_7100FA7D04(ObjFA7D04* self, u8* a1, Arg2_FA7D04* a2, Arg3_FA7D04* a3, Arg4_FA7D04* a4,
                  Arg5_FA7D04* a5) __asm__("Fn_7100FA7D04");

// 0x7100FA7D04
u64 Fn_7100FA7D04(ObjFA7D04* self, u8* a1, Arg2_FA7D04* a2, Arg3_FA7D04* a3, Arg4_FA7D04* a4, Arg5_FA7D04* a5) {
    alignas(4) u8 loc4[0x12C];
    u32 v0 = self->mUnk1C;
    u64 m58;
    if ((v0 & 0xF8u) != 0xD8u) {
        m58 = (u64)self;
    } else {
        u32 v1 = self->mUnk38;
        u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
        u64 r1 = CastEntity6F9160(r0);
        u32 v2 = a3->mUnk88;
        u32 m4;
        u64 m0;
        u32 m2;
        u32 m3;
        if ((u32)(v2 & 3) != 0) {
            u32 v4 = At<u32>((u8*)self->mUnk30, 0x70);  // cold
            m4 = 1;  // cold
            m0 = r1;  // cold
            m2 = v4;  // cold
            m3 = v2;  // cold
        } else {
            f32 r2 = Weights72ED8C_Apply((u8*)self + 0x78, a3);
            u32 t1 = r2 != r2 ? 0 : r2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r2;
            u32 v5 = a3->mUnk88;
            u32 t2 = (u32)(((u32)(v5 & 3) != 0) ? 1 : 0);
            m4 = t2;
            m0 = 0;
            m2 = t1;
            m3 = v5;
        }
        At<u64>(loc4, 0xE4) = 0;
        u64 m50;
        if (m4 == 0) {
            u32 v6 = (u32)a5->mUnkCC;
            u64 m5;
            if (v6 != 0) {
                m5 = m0;
            } else {
                new (loc4) Result(PartHealth_FindHitParts(self, a1, a2, a3));
                u64 r4 = Fn_7100FA8094(a5, loc4);
                m5 = r4;
            }
            u64 v7 = (u64)(s32)a5->mUnk00;
            u64 m14;
            if ((u32)v7 == 0) {
                m14 = m5;
            } else {
                u64 m11;
                u64 l0 = m5;
                u64 l1 = (u64)a5 + 0x4;
                u64 l2 = v7 << 1;
                for (;;) {
                    u32 v8 = a2->mUnk00;
                    u32 v9 = At<u16>(l1, 0);
                    u64 r5 = Fn_710072124C(self, a1, (u64)v9, (u64)m2, (u64)v8, a3, loc4 + 0xE4, loc4 + 0xE8);
                    u64 t4 = l2 - 2;
                    if (l2 == 2) {
                        m11 = r5;
                        break;
                    }
                    l0 = r5;
                    l1 = (u64)l1 + 0x2;
                    l2 = t4;
                }
                m14 = m11;
            }
            m50 = m14;
        } else {
            u64 m45;
            if (((m3 >> 3) & 1) == 0) {
                u32 v10 = (u32)a5->mUnkCC;
                u64 m19;
                if (v10 != 0) {
                    m19 = m0;
                } else {
                    new (loc4) Result(PartHealth_FindHitParts(self, a1, a2, a3));
                    u64 r7 = Fn_7100FA8094(a5, loc4);
                    m19 = r7;
                }
                u64 v11 = (u64)(s32)a5->mUnk00;
                u64 m28;
                if ((u32)v11 == 0) {
                    m28 = m19;
                } else {
                    u64 m25;
                    u64 l3 = m19;
                    u64 l4 = (u64)a5 + 0x4;
                    u64 l5 = v11 << 1;
                    for (;;) {
                        u32 v12 = a2->mUnk00;
                        u32 v13 = At<u16>(l4, 0);
                        u64 r8 = Fn_710072124C(self, a1, (u64)v13, (u64)m2, (u64)v12, a3, loc4 + 0xE4, loc4 + 0xE8);
                        u64 t6 = l5 - 2;
                        if (l5 == 2) {
                            m25 = r8;
                            break;
                        }
                        l3 = r8;
                        l4 = (u64)l4 + 0x2;
                        l5 = t6;
                    }
                    m28 = m25;
                }
                m45 = m28;
            } else {
                u64 r9 = Fn_7100766A34(r1);
                u64 v14 = (u64)(s32)At<u32>(r9, 0);
                u64 m40;
                if ((u32)v14 == 0) {
                    m40 = r9;
                } else {
                    u64 v15 = At<u64>(r9, 0x8);
                    u64 m37;
                    u64 l6 = v15;
                    u64 l7 = v14 << 1;
                    for (;;) {
                        u32 v16 = a2->mUnk00;
                        u32 v17 = At<u16>(l6, 0);
                        u64 r10 = Fn_710072124C(self, a1, (u64)v17, (u64)m2, (u64)v16, a3, loc4 + 0xE4, loc4 + 0xE8);
                        u64 t8 = l7 - 2;
                        if (l7 == 2) {
                            m37 = r10;
                            break;
                        }
                        l6 = (u64)l6 + 0x2;
                        l7 = t8;
                    }
                    m40 = m37;
                }
                m45 = m40;
            }
            m50 = m45;
        }
        u64 m55;
        if ((u64)a4 == 0) {
            m55 = m50;
        } else {
            u64 r11 = ParamUserUnk18(self);
            f32 v18 = At<f32>(loc4, 0xE4);
            u32 v19 = At<u32>(loc4, 0xE8);
            u32 v20 = At<u32>(r11, 0);
            a4->mUnk0C = 0;
            a4->mUnk10 = 0;
            a4->mUnk00 = v20;
            a4->mUnk04 = v19;
            a4->mUnk08 = v18;
            m55 = r11;
        }
        m58 = m55;
    }
    return m58;
}
