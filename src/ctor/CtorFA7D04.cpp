// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710072124C(void*, void*, u32, u32, u32, void*, void*, void*) __asm__("Fn_710072124C");
u64 Fn_7100766A34(u64) __asm__("Fn_7100766A34");
u64 Fn_7100FA8094(void*, void*) __asm__("Fn_7100FA8094");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Result Fn_Init9DA970(void*, void*, void*, void*) __asm__("_ZN10PartHealth12FindHitPartsEP12StateContextRK12DamageSourceRK10DamageInfo");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
f32 Fn_Weights72ED8C_Apply(void*, void*) __asm__("_ZNK13Weights72ED8C5ApplyEPKf");

struct ObjFA7D04 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_7100FA7D04(ObjFA7D04* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_7100FA7D04");

// 0x7100FA7D04
u64 Fn_7100FA7D04(ObjFA7D04* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(4) u8 loc4[0x12C];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m58;
    if (t0 != 0xD8u) {
        m58 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk38;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
        u64 r1 = Fn_CastEntity6F9160(r0);
        u32 v2 = At<u32>(a3, 0x88);
        u32 m4;
        u64 m0;
        u32 m2;
        u32 m3;
        if ((u32)(v2 & 0x3u) != 0) {
            u64 v3 = self->mUnk30;  // cold
            u32 v4 = At<u32>((void*)v3, 0x70);  // cold
            m4 = 0x1;  // cold
            m0 = r1;  // cold
            m2 = v4;  // cold
            m3 = v2;  // cold
        } else {
            f32 r2 = Fn_Weights72ED8C_Apply((u8*)self + 0x78, a3);
            u32 t1 = (u32)(r2 != r2 ? 0 : r2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r2);
            u32 v5 = At<u32>(a3, 0x88);
            u32 t2 = (u32)(((u32)(v5 & 0x3u) != 0) ? 1 : 0);
            m4 = t2;
            m0 = 0x0;
            m2 = t1;
            m3 = v5;
        }
        At<u64>(loc4, 0xE4) = 0x0;
        u64 m50;
        if (m4 == 0) {
            u32 v6 = (u32)At<u8>(a5, 0xCC);
            u64 m5;
            if (v6 != 0) {
                m5 = m0;
            } else {
                new ((loc4 + 0x0)) Result(Fn_Init9DA970(self, a1, a2, a3));
                u64 r4 = Fn_7100FA8094(a5, (loc4 + 0x0));
                m5 = r4;
            }
            u64 v7 = (u64)(s32)At<u32>(a5, 0x0);
            u64 m14;
            if ((u32)v7 == 0) {
                m14 = m5;
            } else {
                u64 t3 = (u64)(v7 << 1);
                u64 m11;
                u64 l0 = m5;
                u64 l1 = (u64)((u64)a5 + 0x4);
                u64 l2 = t3;
                for (;;) {
                    u32 v8 = At<u32>(a2, 0x0);
                    u32 v9 = (u32)At<u16>((void*)l1, 0x0);
                    u64 r5 = Fn_710072124C(self, a1, (u64)v9, (u64)m2, (u64)v8, a3, (loc4 + 0xE4), (loc4 + 0xE8));
                    u64 t4 = (u64)(l2 - 0x2ull);
                    if (l2 != 0x2ull) {
                        u64 nl0 = r5;
                        u64 nl1 = (u64)((u64)l1 + 0x2);
                        u64 nl2 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m11 = r5;
                        break;
                    }
                }
                m14 = m11;
            }
            m50 = m14;
        } else {
            u64 m45;
            if (((m3 >> 3) & 1) == 0) {
                u32 v10 = (u32)At<u8>(a5, 0xCC);
                u64 m19;
                if (v10 != 0) {
                    m19 = m0;
                } else {
                    new ((loc4 + 0x0)) Result(Fn_Init9DA970(self, a1, a2, a3));
                    u64 r7 = Fn_7100FA8094(a5, (loc4 + 0x0));
                    m19 = r7;
                }
                u64 v11 = (u64)(s32)At<u32>(a5, 0x0);
                u64 m28;
                if ((u32)v11 == 0) {
                    m28 = m19;
                } else {
                    u64 t5 = (u64)(v11 << 1);
                    u64 m25;
                    u64 l3 = m19;
                    u64 l4 = (u64)((u64)a5 + 0x4);
                    u64 l5 = t5;
                    for (;;) {
                        u32 v12 = At<u32>(a2, 0x0);
                        u32 v13 = (u32)At<u16>((void*)l4, 0x0);
                        u64 r8 = Fn_710072124C(self, a1, (u64)v13, (u64)m2, (u64)v12, a3, (loc4 + 0xE4), (loc4 + 0xE8));
                        u64 t6 = (u64)(l5 - 0x2ull);
                        if (l5 != 0x2ull) {
                            u64 nl3 = r8;
                            u64 nl4 = (u64)((u64)l4 + 0x2);
                            u64 nl5 = t6;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m25 = r8;
                            break;
                        }
                    }
                    m28 = m25;
                }
                m45 = m28;
            } else {
                u64 r9 = Fn_7100766A34(r1);
                u64 v14 = (u64)(s32)At<u32>((void*)r9, 0x0);
                u64 m40;
                if ((u32)v14 == 0) {
                    m40 = r9;
                } else {
                    u64 v15 = At<u64>((void*)r9, 0x8);
                    u64 t7 = (u64)(v14 << 1);
                    u64 m37;
                    u64 l6 = v15;
                    u64 l7 = t7;
                    for (;;) {
                        u32 v16 = At<u32>(a2, 0x0);
                        u32 v17 = (u32)At<u16>((void*)l6, 0x0);
                        u64 r10 = Fn_710072124C(self, a1, (u64)v17, (u64)m2, (u64)v16, a3, (loc4 + 0xE4), (loc4 + 0xE8));
                        u64 t8 = (u64)(l7 - 0x2ull);
                        if (l7 != 0x2ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x2);
                            u64 nl7 = t8;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m37 = r10;
                            break;
                        }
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
            u64 r11 = Fn_ParamUserUnk18(self);
            f32 v18 = At<f32>(loc4, 0xE4);
            u32 v19 = At<u32>(loc4, 0xE8);
            u32 v20 = At<u32>((void*)r11, 0x0);
            At<u32>(a4, 0xC) = 0x0;
            At<u8>(a4, 0x10) = 0x0;
            At<u32>(a4, 0x0) = v20;
            At<u32>(a4, 0x4) = v19;
            At<f32>(a4, 0x8) = v18;
            m55 = r11;
        }
        m58 = m55;
    }
    return m58;
}
