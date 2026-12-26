// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710088D670(void*, u64) __asm__("Fn_710088D670");
u64 Fn_710088D72C(void*, u64) __asm__("Fn_710088D72C");
u64 Fn_710088D82C(void*, u64, u64) __asm__("Fn_710088D82C");
u64 Fn_710088D868(void*, u64) __asm__("Fn_710088D868");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 SetMode88D78C(void*, u64, u64) __asm__("_Z13SetMode88D78CP19ModeComponent88D78CP12StateContexti");

struct Obj88D55C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x73];
    u32 mUnk90;  // 0x90
};

u64 Get88D55C(Obj88D55C* self, u64 a1, u8* a2);

// 0x710088D55C
u64 Get88D55C(Obj88D55C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0xCF1EAC05u) {
                if (v0 == 0xCF1EAC06u) {
                    return Fn_710088D868(self, a1);
                }
                if (v0 != 0xF451A0B0u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                if (self->mUnk90 == 1) {
                    return SetMode88D78C(self, a1, 3);
                }
                return (u64)self;
            }
            if (v0 != 0xB96203DAu) {
                if (v0 != 0x9C38FB85u) {
                    return Fn_710042FD18();
                }
                return Fn_710088D82C(self, a1, At<u64>(a2, 0x48));
            }
            return Fn_710088D72C(self, a1);
        }
        if (v0 != 0x49434D50u) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            }
            if (v0 != 0x41435456u) {
                return Fn_710042FD18();
            }
            return HandleACTV(self);
        }
        return Node55868C_ClearPending(self);
    }
    if (v0 != 0x5844454Cu) {
        if (v0 != 0x49435456u) {
            return Fn_710042FD18();
        }
        return HandleICTV(self);
    }
    return Fn_710088D670(self, a1);
}
