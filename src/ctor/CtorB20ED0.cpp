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
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);  // cold
            }
            if (v0 != 0x4AEB52CAu) {
                return Fn_710042FD18();  // cold
            }
            u32 t0 = self->mUnk1C & 0xF8u;
            if (t0 != 0xD8u) {
                return (u64)self;
            }
            self->mUnkC8 = 0;
            return (u64)self;
        }
        return Fn_7100B210B0(self, a1);
    }
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x49434D50u) {
            if (v0 != 0x41435456u) {  // cold
                return Fn_710042FD18();  // cold
            }
            return HandleACTV(self);  // cold
        }
        return Node55868C_ClearPending(self);
    }
    if ((s32)v0 > (s32)0xABA5F5BDu) {
        if (v0 == 0xABA5F5BEu) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnkDC = (u8)(self->mUnkDC & 0xFFFFFFBFu);  // cold
            }
            return (u64)self;  // cold
        }
        if (v0 == 0xD2E5CF42u) {
            u32 v4 = self->mUnk1C;  // cold
            if ((v4 & 0xF8u) == 0xD8u) {  // cold
                u32 v5 = self->mUnkDC;  // cold
                u32 t4 = v5 & 0x3Fu;  // cold
                self->mUnkDC = (u8)((v5 & 0xC0u) | (t4 != 1));  // cold
            }
            return (u64)self;  // cold
        }
        if (v0 != 0xF4AE6A33u) {
            return Fn_710042FD18();  // cold
        }
        u32 t8 = self->mUnk1C & 0xF8u;
        if (t8 == 0xD8u) {
            self->mUnkDC = (u8)(self->mUnkDC & 0xC0u);
        }
        return (u64)self;
    }
    if (v0 == 0x838333ACu) {
        u32 v8 = self->mUnk1C;
        if ((v8 & 0xF8u) == 0xD8u) {
            self->mUnkC8 = 0;
            u32 v9 = self->mUnkDC;
            self->mUnkDC = (u8)(v9 | 0x40u);
        }
        return (u64)self;
    }
    if (v0 == 0x88A46462u) {
        u32 t12 = self->mUnk1C & 0xF8u;
        if (t12 == 0xD8u) {
            u32 v11 = self->mUnkDC;
            self->mUnkDC = (u8)(v11 | 0x40u);
        }
        return (u64)self;
    }
    if (v0 != 0xA1CF902Fu) {
        return Fn_710042FD18();  // cold
    }
    u32 v12 = self->mUnk1C;
    if ((v12 & 0xF8u) == 0xD8u) {
        u32 t15 = self->mUnkDC & 0xC0u;
        u32 t16 = t15 | 1;
        self->mUnkDC = (u8)t16;
    }
    return (u64)self;
}
