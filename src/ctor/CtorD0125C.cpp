// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004D1564(u64, u64, u32, u64) __asm__("Fn_71004D1564");
u64 Fn_SlotOwner6DE320_IsActive(u64, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct ObjD0125C {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
};

u64 Fn_7100D0125C(ObjD0125C* self, u64 a1) __asm__("Fn_7100D0125C");

// 0x7100D0125C
u64 Fn_7100D0125C(ObjD0125C* self, u64 a1) {
    u32 v0 = At<u32>(self, 0x98);
    if (v0 != 0x5u) {
        At<u64>(self, 0x98) = 0x5;
        u32 v1 = self->mUnk88;
        u64 m29;
        u64 m31;
        if ((u32)(v1 + 0x1u) == 0) {
            m29 = (u64)(u64)self;
            m31 = 0x0;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m21;
            u64 m23;
            if (v2 == 0) {
                m21 = (u64)(u64)self;
                m23 = 0x0;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m13;
                u64 m15;
                if (v3 != v1) {
                    m13 = (u64)(u64)self;
                    m15 = 0x0;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m5;
                    u64 m7;
                    if (t3 != 0x2u) {
                        m5 = (u64)(u64)self;
                        m7 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0x21C57D2Bu) {
                            m0 = 0x0;
                        } else {
                            m0 = v2;
                        }
                        m5 = r0;
                        m7 = m0;
                    }
                    m13 = m5;
                    m15 = m7;
                }
                m21 = m13;
                m23 = m15;
            }
            m29 = m21;
            m31 = m23;
        }
        u32 v7 = At<u32>(self, 0x98);
        if (v7 > 0x6u) {
            return m29;
        } else {
            u32 m39;
            if (v7 == 0x2u) {
                u64 r1 = Fn_SlotOwner6DE320_IsActive(a1, m31);
                u32 t4 = (u32)(0x1u & ~ (u32)r1);
                m39 = t4;
            } else {
                m39 = 0x2;
            }
            return Fn_71004D1564(m31, a1, (u64)m39, 0x0);
        }
    } else {
        return (u64)(u64)self;
    }
}
