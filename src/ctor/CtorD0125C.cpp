// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004D1564(u64, u64, u32, u64) __asm__("Fn_71004D1564");
u64 SlotOwner6DE320_IsActive(u64, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct ObjD0125C {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
};

u64 Fn_7100D0125C(ObjD0125C* self, u64 a1) __asm__("Fn_7100D0125C");

// 0x7100D0125C
u64 Fn_7100D0125C(ObjD0125C* self, u64 a1) {
    if (self->mUnk98 != 5) {
        At<u64>(self, 0x98) = 5;
        u32 v1 = self->mUnk88;
        u64 m29;
        u64 m31;
        if ((u32)(v1 + 1) == 0) {
            m29 = (u64)self;
            m31 = 0;
        } else {
            u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull));
            u64 t2 = (u64)(t1) + 0x570160ull;
            u64 v2 = At<u64>(t2, 0);
            u64 m21;
            u64 m23;
            if (v2 == 0) {
                m21 = (u64)self;
                m23 = 0;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u64 m13;
                u64 m15;
                if (v3 != v1) {
                    m13 = (u64)self;
                    m15 = 0;
                } else {
                    u32 t3 = At<u8>(v2, 0x1C) & 6;
                    u64 m5;
                    u64 m7;
                    if (t3 != 2) {
                        m5 = (u64)self;
                        m7 = 0;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
                        m5 = r0;
                        m7 = (u32)r0 != 0x21C57D2Bu ? 0 : v2;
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
        u32 v7 = self->mUnk98;
        if (v7 > 6) {
            return m29;
        }
        u32 m39;
        if (v7 == 2) {
            u64 r1 = SlotOwner6DE320_IsActive(a1, m31);
            m39 = 1 & ~ (u32)r1;
        } else {
            m39 = 2;
        }
        return Fn_71004D1564(m31, a1, (u64)m39, 0);
    }
    return (u64)self;
}
