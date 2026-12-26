// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HandleByKind(u64, void*, u64) __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");
u64 LazyObjectOwner_Get(u64, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4A391C {
    u8 mPad00[0x1B];
    u8 mUnk1B;  // 0x1B
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 Init4A391C(Obj4A391C* self, u64 a1);

// 0x71004A391C
u64 Init4A391C(Obj4A391C* self, u64 a1) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        ((void (*)(u64, u64))VtableEntry(v0, 0x148))(v0, a1);  // cold
    }
    u32 v3 = self->mUnk1B;
    if (((v3 >> 6) & 1) != 0) {
        u64 r1 = HandleByKind(a1, (u8*)self + 0x18, 0xFFFF);  // cold
        At<u32>(self, 0x18) = (u32)r1;  // cold
    }
    u32 v4 = self->mUnk28;
    u64 m16;
    if (((v4 >> 30) & 1) == 0) {
        m16 = (u64)v4;
    } else {
        u64 r2 = LazyObjectOwner_Get(a1, (u64)((v4 >> 26) & 7), 0xFFFF);
        u64 r3 = ((u64 (*)(u64, u64, void*))VtableEntry(r2, 0x48))(r2, a1, (u8*)self + 0x28);
        m16 = r3;
    }
    u64 v7 = (u64)(s32)self->mUnk30;
    self->mUnk28 = (u32)m16;
    u64 m24;
    if ((u32)v7 == 0) {
        m24 = m16;
    } else {
        u64 v8 = self->mUnk38;
        u64 t1 = v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u;
        u64 m23;
        u64 l0 = m16;
        u64 l1 = v8;
        for (;;) {
            u64 v9 = (u64)(s32)At<u32>(l1, 0x8);
            u64 m22;
            if ((u32)v9 == 0) {
                m22 = l0;
            } else {
                u64 v10 = At<u64>(l1, 0x10);
                u64 m20;
                u64 l2 = l0;
                u64 l3 = (u64)v10 + 0x34;
                u64 l4 = v9 << 6;
                for (;;) {
                    u32 v11 = At<u8>(l3, 0);
                    u64 m19;
                    if (v11 == 1) {
                        u64 v12 = At<u64>(l3, -0xC);  // cold
                        u64 r4 = ((u64 (*)(u64, u64))VtableEntry(v12, 0x148))(v12, a1);  // cold
                        m19 = r4;  // cold
                    } else {
                        u64 m18;
                        if (v11 == 2) {
                            u64 r5 = HandleByKind(a1, (u8*)l3 - 4, 0xFFFF);  // cold
                            At<u32>(l3, -4) = (u32)r5;  // cold
                            m18 = r5;  // cold
                        } else {
                            m18 = l2;
                        }
                        m19 = m18;
                    }
                    u64 t3 = l4 - 0x40ull;
                    if (l4 == 0x40ull) {
                        m20 = m19;
                        break;
                    }
                    l2 = m19;
                    l3 = (u64)l3 + 0x40;
                    l4 = t3;
                }
                m22 = m20;
            }
            if ((u64)l1 + 0x18 != t1) {
                l0 = m22;
                l1 = (u64)l1 + 0x18;
                continue;
            } else {
                m23 = m22;
                break;
            }
        }
        m24 = m23;
    }
    return m24;
}
