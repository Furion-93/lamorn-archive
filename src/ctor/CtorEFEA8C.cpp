// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEFEA8C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitEFEA8C(ObjEFEA8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100EFEA8C
void InitEFEA8C(ObjEFEA8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v17 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x290);
            u64 v19 = At<u64>(At<u64>(v17, 0), 0x38);
            ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v19)(v17, self, v19, a3, a4, a5, a6, a7);
            break;
        }
        case 0x49435456: {  // 'ICTV'
            u64 v12 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
            return;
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
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
                return;
            }
            return;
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
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
                return;
            }
            return;
        }
        case 0x41435456: {  // 'ACTV'
            u64 v6 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
            return;
        }
        default:  // cold
            return;  // cold
    }
}
