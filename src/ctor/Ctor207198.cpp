// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EntryContains(void*, u64, void*) __asm__("Fn_71000F43E0");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj207198 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x2C];
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
};

u64 Init207198(Obj207198* self, u64 a1, u8* a2);

// 0x7100207198
u64 Init207198(Obj207198* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x88];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m16;
    if (t0 != 0xD8u) {
        m16 = (u64)self;
    } else {
        u8* v1 = At<u8*>(a2, 0x38);
        u64 v3 = At<u64>((u8*)self->mUnk20, 0x38);
        u64 r0 = RawMemcpy(loc8, v3, 0x30);
        u32 v4 = At<u32>(v3, 0x38);
        u64 v5 = At<u64>(v3, 0x30);
        At<u64>(loc8, 0x3C) = 0;
        At<u32>(loc8, 0x44) = 0;
        At<u32>(loc8, 0x38) = v4;
        u64 v6 = (u64)(s32)self->mUnk38;
        At<u64>(loc8, 0x30) = v5;
        u64 m4;
        u32 m6;
        if ((u32)v6 == 0) {
            m4 = r0;
            m6 = 0;
        } else {
            u64 v7 = self->mUnk68;
            u64 m0;
            u32 m2;
            u64 l0 = v7;
            u64 l1 = (v6 << 4) - 0x10ull;
            for (;;) {
                u64 r1 = EntryContains(v1 + 0x3C, At<u64>(l0, 0), loc8);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m0 = r1;
                    m2 = (u32)r1;
                    break;
                }
                if (l1 == 0) {
                    m0 = r1;
                    m2 = (u32)r1;
                    break;
                }
                l0 = (u64)l0 + 0x10;
                l1 = (u64)l1 - 0x10;
            }
            m4 = m0;
            m6 = m2;
        }
        u64 v9 = (u64)(s32)self->mUnk70;
        u64 m11;
        if ((u32)v9 == 0) {
            m11 = 0;
        } else {
            u64 v10 = self->mUnkA0;
            u64 m8;
            u64 l2 = m4;
            u64 l3 = v10;
            u64 l4 = (v9 << 4) - 0x10ull;
            for (;;) {
                u64 r2 = EntryContains(v1 + 0x3C, At<u64>(l3, 0), loc8);
                if ((((u32)r2 >> 0) & 1) != 0) {
                    m8 = r2;
                    break;
                }
                if (l4 == 0) {
                    m8 = r2;
                    break;
                }
                l2 = r2;
                l3 = (u64)l3 + 0x10;
                l4 = (u64)l4 - 0x10;
            }
            m11 = m8;
        }
        u32 v12 = self->mUnkA8;
        u32 t6 = (m6 & (u32)m11) & 1;
        u64 m14;
        if (v12 != t6) {
            self->mUnkA8 = (u8)t6;
            u64 t7 = 0x736787B9ull;
            if (!((t6 != 0)))  // cold
                t7 = (u64)(0xB853A759ull);  // cold
            u64 r3 = CEntityComponent_SendState(self, t7, a1);
            m14 = r3;
        } else {
            m14 = m11;
        }
        m16 = m14;
    }
    return m16;
}
