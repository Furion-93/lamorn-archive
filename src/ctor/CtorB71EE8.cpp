// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710088E658(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710088E658");

struct ObjB71EE8 {
    u8 mData[1];
};

Pair2 Fn_7100B71EE8(ObjB71EE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B71EE8");

// 0x7100B71EE8
Pair2 Fn_7100B71EE8(ObjB71EE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x8) = a6;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 m135;
    u64 m136;
    if ((u8*)v2 == (u8*)v1) {
        m135 = (u64)(u64)self;
        m136 = (u64)(u64)a1;
    } else {
        u64 m112;
        u64 m113;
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
        u64 l11 = v1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v3 = At<u64>((void*)l11, 0x10);
            u64 v4 = At<u64>((void*)l11, 0x18);
            u64 t1 = (u64)(v3 + 0x3ECFull);
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 + 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v5 = (u32)At<u8>((void*)t1, 0x0);
            f32 m66;
            f32 m67;
            f32 m68;
            f32 m69;
            u64 m70;
            u64 m71;
            u64 m74;
            u64 m75;
            u64 m76;
            u64 m77;
            u64 m78;
            u64 m79;
            if (v5 == 0) {
                m66 = l4;
                m67 = l5;
                m68 = l6;
                m69 = l7;
                m70 = l8;
                m71 = l9;
                m74 = l10;
                m75 = l12;
                m76 = l13;
                m77 = l14;
                m78 = l15;
                m79 = l16;
            } else {
                u32 v6 = (u32)At<u8>((void*)t1, 0x1);
                f32 m46;
                f32 m47;
                f32 m48;
                f32 m49;
                u64 m50;
                u64 m51;
                u64 m54;
                u64 m55;
                u64 m56;
                u64 m57;
                u64 m58;
                u64 m59;
                if (v6 != 0) {
                    m46 = l4;
                    m47 = l5;
                    m48 = l6;
                    m49 = l7;
                    m50 = l8;
                    m51 = l9;
                    m54 = l10;
                    m55 = l12;
                    m56 = l13;
                    m57 = l14;
                    m58 = l15;
                    m59 = l16;
                } else {
                    u64 v7 = At<u64>((void*)v3, 0x78);
                    u64 t6 = (u64)(v3 + 0x3CE0ull);
                    u64 t7 = (u64)((v7 == 0x0ull) ? t6 : (u64)(u64)((u8*)v7 + 0x1B4));
                    u32 v8 = At<u32>((void*)t7, 0x0);
                    f32 m26;
                    f32 m27;
                    f32 m28;
                    f32 m29;
                    u64 m30;
                    u64 m31;
                    u64 m34;
                    u64 m35;
                    u64 m36;
                    u64 m37;
                    u64 m38;
                    u64 m39;
                    if (v8 >= 0x3u) {
                        u32 t8 = (u32)(v8 - 0x7u);
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        u64 m10;
                        u64 m11;
                        u64 m14;
                        u64 m15;
                        u64 m16;
                        u64 m17;
                        u64 m18;
                        u64 m19;
                        if (t8 <= 0x3u) {
                            u32 v9 = At<u32>((void*)v3, 0xC);
                            u64 v10 = At<u64>(frame, 0x8);
                            Pair2 p0 = Fn_710088E658(self, l9, a2, a3, a4, a5, (u64)v9, v10);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            m6 = 0.0f;
                            m7 = 0.0f;
                            m8 = 0.0f;
                            m9 = 0.0f;
                            m10 = r0;
                            m11 = y0;
                            m14 = 0x0;
                            m15 = 0x0;
                            m16 = 0x0;
                            m17 = 0x0;
                            m18 = 0x0;
                            m19 = 0x0;
                        } else {
                            m6 = l4;
                            m7 = l5;
                            m8 = l6;
                            m9 = l7;
                            m10 = l8;
                            m11 = l9;
                            m14 = l10;
                            m15 = l12;
                            m16 = l13;
                            m17 = l14;
                            m18 = l15;
                            m19 = l16;
                        }
                        m26 = m6;
                        m27 = m7;
                        m28 = m8;
                        m29 = m9;
                        m30 = m10;
                        m31 = m11;
                        m34 = m14;
                        m35 = m15;
                        m36 = m16;
                        m37 = m17;
                        m38 = m18;
                        m39 = m19;
                    } else {
                        u32 v11 = At<u32>((void*)v3, 0xC);
                        u64 v12 = At<u64>(frame, 0x8);
                        Pair2 p1 = Fn_710088E658(self, l9, a2, a3, a4, a5, (u64)v11, v12);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m26 = 0.0f;
                        m27 = 0.0f;
                        m28 = 0.0f;
                        m29 = 0.0f;
                        m30 = r1;
                        m31 = y1;
                        m34 = 0x0;
                        m35 = 0x0;
                        m36 = 0x0;
                        m37 = 0x0;
                        m38 = 0x0;
                        m39 = 0x0;
                    }
                    m46 = m26;
                    m47 = m27;
                    m48 = m28;
                    m49 = m29;
                    m50 = m30;
                    m51 = m31;
                    m54 = m34;
                    m55 = m35;
                    m56 = m36;
                    m57 = m37;
                    m58 = m38;
                    m59 = m39;
                }
                m66 = m46;
                m67 = m47;
                m68 = m48;
                m69 = m49;
                m70 = m50;
                m71 = m51;
                m74 = m54;
                m75 = m55;
                m76 = m56;
                m77 = m57;
                m78 = m58;
                m79 = m59;
            }
            u32 m82;
            for (;;) {
                u32 t9 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 - 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    m82 = t10;
                    break;
                }
            }
            f32 m88;
            f32 m89;
            f32 m90;
            f32 m91;
            u64 m92;
            u64 m93;
            u64 m96;
            u64 m97;
            u64 m98;
            u64 m99;
            u64 m100;
            u64 m101;
            if ((s32)m82 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)v4, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v14)(v4);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m88 = 0.0f;
                m89 = 0.0f;
                m90 = 0.0f;
                m91 = 0.0f;
                m92 = r2;
                m93 = y2;
                m96 = 0x0;
                m97 = 0x0;
                m98 = 0x0;
                m99 = 0x0;
                m100 = 0x0;
                m101 = 0x0;
            } else {
                m88 = m66;
                m89 = m67;
                m90 = m68;
                m91 = m69;
                m92 = m70;
                m93 = m71;
                m96 = m74;
                m97 = m75;
                m98 = m76;
                m99 = m77;
                m100 = m78;
                m101 = m79;
            }
            u64 v15 = At<u64>((void*)l11, 0x8);
            if ((u8*)v2 != (u8*)v15) {
                f32 nl4 = m88;
                f32 nl5 = m89;
                f32 nl6 = m90;
                f32 nl7 = m91;
                u64 nl8 = m92;
                u64 nl9 = m93;
                u64 nl10 = m96;
                u64 nl11 = v15;
                u64 nl12 = m97;
                u64 nl13 = m98;
                u64 nl14 = m99;
                u64 nl15 = m100;
                u64 nl16 = m101;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m112 = m92;
                m113 = m93;
                break;
            }
        }
        m135 = m112;
        m136 = m113;
    }
    return Pair2{m135, m136};
}
