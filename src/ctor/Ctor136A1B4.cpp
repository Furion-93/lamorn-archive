// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj136A1B4 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2);

// 0x710136A1B4
void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                ActivateObject3C29A0(self);
                return;
            }
            if (v0 == 0x41435456u) {
                HandleACTV(self);
                return;
            }
            if (v0 != 0x49434D50u) {
                Fn_710042FD18();
                return;
            }
            Node55868C_ClearPending(self);
            return;
        }
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                return;
            }
            if (v0 != 0x7D3E8529u) {
                Fn_710042FD18();
                return;
            }
            return;
        }
        if (v0 == 0x49435456u) {
            HandleICTV(self);
            return;
        }
        if (v0 != 0x4ACDD579u) {
            Fn_710042FD18();
            return;
        }
        self->mUnk44 = 0;
        return;
    }
    if ((s32)v0 <= (s32)0xD597E6E7u) {
        if (v0 == 0x80A9A53Bu) {
            return;
        }
        if (v0 == 0x944764BBu) {
            u32 v1 = self->mUnk40;
            if (v1 != 0) {
                self->mUnk40 = v1 - 1;
            }
            return;
        }
        if (v0 != 0xAEE623FCu) {
            Fn_710042FD18();
            return;
        }
        self->mUnk44 = 1;
        return;
    }
    if ((s32)v0 > (s32)0xF17129A6u) {
        if (v0 == 0xF17129A7u) {
            return;
        }
        if (v0 != 0x2E62A77Fu) {
            Fn_710042FD18();
            return;
        }
        u32 v2 = self->mUnk40;
        self->mUnk40 = v2 + 1;
        return;
    }
    if (v0 == 0xD597E6E8u) {
        return;
    }
    if (v0 != 0xEF2574EDu) {
        Fn_710042FD18();
        return;
    }
}
