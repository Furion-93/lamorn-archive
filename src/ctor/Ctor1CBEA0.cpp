// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor1CBEA0.py REAL-EQUAL,
// 100 % / 98 %; 20 of 24 mutants differ.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1CBEA0 {
    u8 mData[1];
};

u32 Get1CBEA0(Obj1CBEA0* self, u8* a1);

// 0x71001CBEA0
u32 Get1CBEA0(Obj1CBEA0* self, u8* a1) {
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    if (((v0 >> 8) & 1) != 0) {
        u64 v1 = At<u64>(a1, 0xF0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m9;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));  // warm 1
            u64 m0;  // warm 1
            if (v1 == t0) {  // warm 1
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>(a1, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m9 = m0;  // warm 1
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m3;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xEFED81F1u) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>(a1, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v6 = At<u32>((void*)m9, 0x0);
        u32 m98;
        u64 m95;
        u32 m90;
        u64 m86;
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)self, v6, 0xEFED81F1u);
        if (!ent0) {
            m90 = 0x0;
            m86 = (u64)(u64)self;
        } else {
            u32 m81;
            u32 m77;
            u32 m72;
            u32 m68;
            u32 m63;
            u32 m59;
            u32 m54;
            u32 m50;
            u64 v7 = (u64)ent0;
            u32 v14 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t12 = (u32)(v14 & 0xF8u);
            u32 m42;
            if (t12 != 0xD8u) {
                m42 = 0x0;
            } else {
                u32 v15 = (u32)At<u8>((void*)v7, 0x38);
                u32 m34;
                if (v15 == 0) {
                    m34 = 0x0;
                } else {
                    u64 v16 = (u64)(s32)At<u32>((void*)v7, 0x40);
                    u32 m26;
                    if ((u32)v16 != 0) {
                        u64 v17 = At<u64>((void*)v7, 0x48);
                        u64 t13 = (u64)(v17 + (v16 << 5));
                        u32 m19;
                        u64 l2 = v17;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l2, 0x0);
                            u64 v19 = At<u64>((void*)l2, 0x8);
                            u64 v20 = At<u64>((void*)l2, 0x10);
                            u64 t14 = (u64)(v18 + (u64)((s64)v20 >> 1));
                            u64 m13;
                            if ((((u32)v20 >> 0) & 1) == 0) {
                                m13 = v19;
                            } else {
                                u64 v21 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)((u8*)v21) + v19;
                                u64 v22 = At<u64>((void*)t15, 0x0);
                                m13 = v22;
                            }
                            u32 r2 = ((u64 (*)(u64))m13)(t14);
                            if (((((u32)r2 >> 0) & 1) == 0) || ((u8*)((u64)l2 + 0x20) == (u8*)t13)) {
                                m19 = r2;
                                break;
                            } else {
                                l2 = (u64)((u64)l2 + 0x20);
                                continue;
                            }
                        }
                        m26 = m19;
                    } else {
                        m26 = 0x1;
                    }
                    m34 = m26;
                }
                m42 = m34;
            }
            m54 = 0x1;
            m50 = m42;
            m63 = m54;
            m59 = m50;
            m72 = m63;
            m68 = m59;
            m81 = m72;
            m77 = m68;
            m90 = m81;
            m86 = m77;
        }
        m98 = m90;
        m95 = m86;
        u32 t16 = (u32)(m98 & (u32)m95);
        return t16;
    } else {
        return 0x1;
    }
}

