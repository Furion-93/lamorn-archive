// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ReserveTaggedUncheckedBytes(void*,
                                u64) __asm__("_Z27ReserveTaggedUncheckedBytesP12PolicyVectorIh21TaggedUncheckedPolicyEm");

struct ObjEC4AC4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

u64 InitEC4AC4(ObjEC4AC4* self, u8* a1, u8* a2);

// 0x7100EC4AC4
u64 InitEC4AC4(ObjEC4AC4* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t2 = (((u64)a2 + v0) + 7) >> 3;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 m6;
    u64 m4;
    if (t2 <= v1) {
        m6 = v0;
        m4 = (u64)self;
    } else {
        u64 r0 = ReserveTaggedUncheckedBytes((u8*)self + 0x8, t2);
        m6 = (u64)self->mUnk00;
        m4 = r0;
    }
    self->mUnk08 = (u32)t2;
    u64 m18;
    void* m16;
    if ((s32)(u32)m6 < (s32)1) {
        m18 = m6;
        m16 = a2;
    } else {
        u64 m15;
        void* m14;
        if ((u64)((u8*)a1 + 0x1) > (u64)(u32)m6) {
            m15 = m6;
            m14 = a2;
        } else {
            u64 l0 = (u64)(u32)m6;
            for (;;) {
                u8* v3 = (u8*)self->mUnk10;
                u64 t3 = (u64)((u64)((u8*)a2 - 1) + l0);
                u64 t4 = (u64)((u64)((u8*)l0 - 1) >> 3);
                u32 t5 = (u32)(u64)l0 - 1 & 7;
                u64 t6 = (u64)(v3) + t4;
                u32 v4 = At<u8>(t6, 0);
                u64 t8 = t3 >> 3;
                u32 t9 = (u32)(1 << ((u32)(t3 & 7) & 31));
                u32 m7;
                if ((((v4 >> (t5 & 31)) >> 0) & 1) == 0) {
                    u64 t11 = (u64)(v3) + t8;
                    m7 = At<u8>(t11, 0) & ~ t9;
                } else {
                    u64 t13 = (u64)(v3) + t8;
                    u32 v6 = At<u8>(t13, 0);
                    m7 = v6 | t9;
                }
                u64 t15 = (u64)(v3) + t8;
                At<u8>(t15, 0) = (u8)m7;
                if ((u64)((u8*)l0 - 1) >= (u64)((u8*)a1 + 0x1)) {
                    l0 = (u64)l0 - 1;
                    continue;
                }
                break;
            }
            m15 = (u64)self->mUnk00;
            m14 = a2;
        }
        m18 = m15;
        m16 = m14;
    }
    u32 t16 = (u32)m18 + (u32)(u64)m16;
    self->mUnk00 = t16;
    return m4;
}
