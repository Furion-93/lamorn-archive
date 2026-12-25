// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, u64, void*, u64, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7F8468 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init7F8468(Obj7F8468* self, u64 a1, u8* a2);

// 0x71007F8468
u64 Init7F8468(Obj7F8468* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0xE4];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x91E6BDC4u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m39;
    if ((u32)(v6 + 0x1u) == 0) {
        m39 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m34;
        if (v7 == 0) {
            m34 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m29;
            if (v8 != v6) {
                m29 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m24;
                if (t11 != 0x2u) {
                    m24 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m19;
                    if ((u32)r0 != 0x91E6BDC4u) {
                        m19 = r0;
                    } else {
                        u64 v12 = self->mUnk20;
                        u32 v13 = At<u32>(a2, 0x0);
                        u32 v14 = (u32)At<u8>(a2, 0x34);
                        u32 m18;
                        if (v14 == 0) {
                            m18 = 0x0;
                        } else {
                            Fn_memcpy((locC + 0x8), (u64)(u64)(u8*)a2 + 0x4, 0x30);
                            Fn_memcpy((locC + 0x40), (u64)(u64)(u8*)a2 + 0x4, 0x30);
                            m18 = 0x1;
                        }
                        u32 v15 = At<u32>((void*)v12, 0x18);
                        u64 v16 = At<u64>((void*)v12, 0x38);
                        At<u8>(locC, 0x70) = (u8)m18;
                        At<u8>(locC, 0x38) = (u8)v14;
                        At<u32>(locC, 0x3C) = v13;
                        At<u32>(locC, 0x0) = 0x3;
                        At<u32>(locC, 0x4) = v13;
                        At<u8>(locC, 0xA8) = 0x1;
                        At<u32>(locC, 0x74) = v15;
                        Fn_memcpy((locC + 0x78), v16, 0x30);
                        u64 r4 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v7, a1, (locC + 0x0), 0x0, 0.0f);
                        m19 = r4;
                    }
                    m24 = m19;
                }
                m29 = m24;
            }
            m34 = m29;
        }
        m39 = m34;
    }
    return m39;
}
