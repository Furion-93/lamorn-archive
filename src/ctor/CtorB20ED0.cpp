// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B210B0(void*, u64) __asm__("Fn_7100B210B0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB20ED0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAB];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u8 mUnkDC;  // 0xDC
};

u64 InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2);

// 0x7100B20ED0
u64 InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xA1CF902F: {
            u32 v12 = self->mUnk1C;
            if ((v12 & 0xF8u) == 0xD8u) {
                u32 t15 = self->mUnkDC & 0xC0u;
                u32 t16 = t15 | 1;
                self->mUnkDC = (u8)t16;
            }
            return (u64)self;
        }
        case 0x5844454C:  // 'XDEL'
            return Fn_7100B210B0(self, a1);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0xF4AE6A33: {
            u32 t8 = self->mUnk1C & 0xF8u;
            if (t8 == 0xD8u) {
                self->mUnkDC = (u8)(self->mUnkDC & 0xC0u);
            }
            return (u64)self;
        }
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x4AEB52CA: {
            u32 t0 = self->mUnk1C & 0xF8u;
            if (t0 != 0xD8u) {
                return (u64)self;
            }
            self->mUnkC8 = 0;
            return (u64)self;
        }
        case 0x838333AC: {
            u32 v8 = self->mUnk1C;
            if ((v8 & 0xF8u) == 0xD8u) {
                self->mUnkC8 = 0;
                u32 v9 = self->mUnkDC;
                self->mUnkDC = (u8)(v9 | 0x40u);
            }
            return (u64)self;
        }
        case 0x88A46462: {
            u32 t12 = self->mUnk1C & 0xF8u;
            if (t12 == 0xD8u) {
                u32 v11 = self->mUnkDC;
                self->mUnkDC = (u8)(v11 | 0x40u);
            }
            return (u64)self;
        }
        case 0xABA5F5BE:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnkDC = (u8)(self->mUnkDC & 0xFFFFFFBFu);
            }
            return (u64)self;
        case 0xD2E5CF42: {
            u32 v4 = self->mUnk1C;
            if ((v4 & 0xF8u) == 0xD8u) {
                u32 v5 = self->mUnkDC;
                u32 t4 = v5 & 0x3Fu;
                self->mUnkDC = (u8)((v5 & 0xC0u) | (t4 != 1));
            }
            return (u64)self;
        }
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
