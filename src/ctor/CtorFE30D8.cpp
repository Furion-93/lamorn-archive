// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE3238(void*) __asm__("Fn_7100FE3238");
u64 Fn_7100FE393C(void*, u64) __asm__("Fn_7100FE393C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 HolderFE3A9C_Reset(void*) __asm__("_ZN12HolderFE3A9C5ResetEv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE30D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u8 mUnk88;  // 0x88
};

void InitFE30D8(ObjFE30D8* self, u64 a1, u8* a2);

// 0x7100FE30D8
[[gnu::cold]] void InitFE30D8(ObjFE30D8* self, u64 a1, u8* a2) {
    switch (At<u32>(a2, 0x40)) {
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            break;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x78D127A2: {
            if ((self->mUnk1C & 0xF8) == 0xD8 && self->mUnk88 != 0) {
                HolderFE3A9C_Reset(self);
                self->mUnk88 = 0;
            }
            return;
        }
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0xB31AE5E3: {
            if ((self->mUnk1C & 0xF8) == 0xD8 && self->mUnk88 == 0) {
                Fn_7100FE393C(self, a1);
                self->mUnk88 = 1;
            }
            return;
        }
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C:  // 'XDEL'
            Fn_7100FE3238(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
