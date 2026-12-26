// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE26A0(void*, u64, u64) __asm__("Fn_7100FE26A0");
u64 Fn_7100FE27F8(void*, u64) __asm__("Fn_7100FE27F8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE2590;

void GetFE2590(ObjFE2590* self, u64 a1, u8* a2);

// 0x7100FE2590
void GetFE2590(ObjFE2590* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x39A702CFu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                Node55868C_ClearPending(self);
                return;
            }
            if (v0 == 0x49435456u) {
                HandleICTV(self);
                return;
            }
            if (v0 != 0x5844454Cu) {
                Fn_710042FD18();
                return;
            }
            return;
        }
        if (v0 == 0x39A702D0u) {
            Fn_7100FE27F8(self, a1);
            return;
        }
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
    if ((s32)v0 > (s32)0xE000E780u) {
        if (v0 == 0xE000E781u) {
            return;
        }
        if (v0 == 0xFADF0A3Du) {
            return;
        }
        if (v0 != 0xFF14F34u) {
            Fn_710042FD18();
            return;
        }
        return;
    }
    if (v0 == 0x8C581850u) {
        Fn_7100FE26A0(self, a1, At<u64>(a2, 0x48));
        return;
    }
    if (v0 == 0xA6736788u) {
        return;
    }
    if (v0 != 0xB2FB2B17u) {
        Fn_710042FD18();
        return;
    }
}
