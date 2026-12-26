// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD2B63C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x5B];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
};

void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2);

// 0x7100D2B63C
void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if (v0 == 0x88859A99u) {
            return;
        }
        if (v0 != 0x18CE75ACu) {
            if (v0 != 0xFD23A17Au) {
                Fn_710042FD18();
                return;
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v2 = self->mUnk78;
                u32 t2 = (u32)(((s32)v2 > 0) ? (v2 - 1) : 0);
                u32 v3 = self->mUnk7C;
                self->mUnk78 = t2;
                if (v3 != 3) {
                    u32 t3 = (u32)(((s32)t2 >= (s32)1) ? 1 + 1 : 1);
                    self->mUnk7C = (u8)t3;
                }
            }
            return;
        }
        if ((self->mUnk1C & 0xF8u) == 0xD8u) {
            u32 v5 = self->mUnk78;
            self->mUnk78 = v5 + 1;
            if (self->mUnk7C != 3) {
                u32 t6 = (u32)(((s32)v5 >= 0) ? 1 + 1 : 1);
                self->mUnk7C = (u8)t6;
            }
        }
        return;
    }
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if (v0 == 0x5844454Cu) {
            return;
        }
        if (v0 == 0x49434D50u) {
            Node55868C_ClearPending(self);
            return;
        }
        if (v0 != 0x49435456u) {
            Fn_710042FD18();
            return;
        }
        HandleICTV(self);
        return;
    }
    if (v0 != 0x44004F99u) {
        if (v0 == 0x41434D50u) {
            ActivateObject3C29A0(self);
            return;
        }
        if (v0 != 0x41435456u) {
            Fn_710042FD18();
            return;
        }
        HandleACTV(self);
        return;
    }
}
