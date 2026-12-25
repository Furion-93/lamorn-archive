// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");
Pair2 Fn_Init207198(u64, void*, u64) __asm__("_Z10Init207198P9Obj207198mPh");

struct Obj207044 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u16 mUnk80;  // 0x80
    u8 mUnk82;  // 0x82
    u8 mPad83[0x35];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x9C];
    u64 mUnk158;  // 0x158
};

u64 Init207044(Obj207044* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100207044
u64 Init207044(Obj207044* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc1C[0x44];
    u64 v0 = (u64)(s32)self->mUnkB8;
    u64 m60;
    void* m59;
    u64 m57;
    if ((u32)v0 == 0) {
        m60 = 0x0;  // cold
        m59 = a1;  // cold
        m57 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = self->mUnk158;
        u64 t0 = (u64)(v0 << 2);
        u64 m51;
        u64 m49;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v2;
        u64 l12 = 0x0;
        u64 l13 = t0;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l11, 0x0);
            u64 m42;
            u64 m43;
            u64 m44;
            u64 m35;
            u64 m36;
            u64 m37;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
            if (!ent0) {
                m35 = l8;
                m36 = l9;
                m37 = l12;
            } else {
                u64 m28;
                u64 m29;
                u64 m30;
                u64 m21;
                u64 m22;
                u64 m23;
                u64 v4 = (u64)ent0;
                u64 v7 = At<u64>((void*)v4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 m14;
                u64 m15;
                u64 m16;
                if ((u32)r0 != 0x485DC435u) {
                    m14 = r0;
                    m15 = y0;
                    m16 = l12;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t5 = (u32)(v9 & 0xF8u);
                    u64 m7;
                    u64 m8;
                    u64 m9;
                    if (t5 != 0xD8u) {
                        m7 = r0;
                        m8 = y0;
                        m9 = l12;
                    } else {
                        Pair2 p1 = Fn_Init207198(v4, a1, v1);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u32 m2;
                        if ((((u32)l12 >> 0) & 1) != 0) {
                            m2 = 0x1;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v4, 0xA8);
                            u32 m0;
                            if (v10 != 0) {
                                u64 v11 = At<u64>((void*)v4, 0x30);  // cold
                                u32 v12 = (u32)At<u8>((void*)v11, 0x48);  // cold
                                u32 t6 = (u32)((v12 != 0x0u) ? 1 : 0);  // cold
                                m0 = t6;  // cold
                            } else {
                                m0 = 0x0;
                            }
                            m2 = m0;
                        }
                        m7 = r1;
                        m8 = y1;
                        m9 = (u64)m2;
                    }
                    m14 = m7;
                    m15 = m8;
                    m16 = m9;
                }
                m21 = m14;
                m22 = m15;
                m23 = m16;
                m28 = m21;
                m29 = m22;
                m30 = m23;
                m35 = m28;
                m36 = m29;
                m37 = m30;
            }
            m42 = m35;
            m43 = m36;
            m44 = m37;
            u64 t7 = (u64)(l13 - 0x4ull);
            if (l13 != 0x4ull) {
                u64 nl8 = m42;
                u64 nl9 = m43;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                u64 nl12 = m44;
                u64 nl13 = t7;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m51 = m44;
                m49 = m42;
                break;
            }
        }
        m60 = m51;
        m59 = a1;
        m57 = m49;
    }
    u32 v13 = (u32)self->mUnk82;
    u32 t8 = (u32)((u32)m60 & 0x1u);
    u64 m65;
    if (v13 != t8) {
        u32 v14 = (u32)self->mUnk80;  // cold
        At<u16>(loc1C, 0x0) = (u16)v14;  // cold
        u32 v15 = (u32)self->mUnk82;  // cold
        self->mUnk82 = (u8)t8;  // cold
        At<u8>(loc1C, 0x2) = (u8)v15;  // cold
        u64 r2 = Fn_DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, m59, (loc1C + 0x0), (u8*)self + 0x80);  // cold
        m65 = r2;  // cold
    } else {
        m65 = m57;
    }
    return m65;
}
