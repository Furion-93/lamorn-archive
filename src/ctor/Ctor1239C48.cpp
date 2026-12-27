// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_7101827680 __asm__("g_7101827680");

struct Obj1239C48 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init1239C48(Obj1239C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101239C48
u64 Init1239C48(Obj1239C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u32 v13 = self->mUnk18;
            if (G_7101827680 != v13) {
                return (u64)self;
            }
            G_7101827680 = 0xFFFFFFFF;
            return (u64)self;
        }
        case 0x41435456: {  // 'ACTV'
            u64 v6 = At<u64>(self->mUnk00, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
        }
        case 0x49435456: {  // 'ICTV'
            u64 v12 = At<u64>(self->mUnk00, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
        }
        case 0x49434D50: {  // 'ICMP'
            u32 v7 = self->mUnk1C;
            u32 t7 = v7 & 0xF8u;
            self->mUnk1C = (u8)(v7 & 0xFFFFFFF7u);
            if (!(self->mUnk20 != (u64)self)) {
                self->mUnk1C = (u8)(v7 & 0xFFFFFFE7u);
            }
            if (t7 == 0xD8u) {
                u64 v10 = At<u64>(self->mUnk00, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
            }
            return (u64)self;
        }
        case 0x41434D50: {  // 'ACMP'
            u32 v1 = self->mUnk1C;
            u32 t0 = v1 & 0xF8u;
            u64 v2 = self->mUnk20;
            u32 t1 = v1 | 8;
            self->mUnk1C = (u8)t1;
            u32 m0;
            if (v2 != (u64)self) {
                m0 = t1;
            } else {
                u32 t2 = v1 | 0x18u;
                self->mUnk1C = (u8)t2;
                m0 = t2;
            }
            if ((t0 == 0xD8u) != ((m0 & 0xF8u) == 0xD8u)) {
                u64 v4 = At<u64>(self->mUnk00, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            }
            return (u64)self;
        }
        default:  // cold
            return (u64)self;  // cold
    }
}
