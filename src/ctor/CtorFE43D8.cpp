// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE466C(void*, u64) __asm__("Fn_7100FE466C");
u64 Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
u64 Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7101030B98(void*) __asm__("Fn_7101030B98");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE43D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x103];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

void InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2);

// 0x7100FE43D8
[[gnu::cold]] void InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2) {
    switch (At<u32>(a2, 0x40)) {
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0xA0932CDA:
            if ((self->mUnk1C & 0xF8) == 0xD8)
                self->mUnk128 = 1;
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0xF7278325: {
            if ((self->mUnk1C & 0xF8) == 0xD8) {
                if (self->mUnk128 != 0)
                    Fn_7100FE4D28(self, a1);
                self->mUnk128 = 0;
            }
            return;
        }
        case 0x5844454C:  // 'XDEL'
            Fn_7100FE4C90(self, a1);
            return;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x91F1EF69:
            Fn_7100FE466C(self, a1);
            return;
        case 0x9D33EF78:
            if ((self->mUnk1C & 0xF8) != 0xD8)
                return;
            Fn_7101030B98((u8*)self + 0x50);
            return;
        case 0xCD35388:
            if ((self->mUnk1C & 0xF8) == 0xD8) {
                u32 count = At<u32>(At<u8*>(a2, 0x48), 0x8);
                At<u32>((u8*)self->mUnk130, 0x4) = count > 1 ? count : 1;
            }
            return;
        case 0x181E432F:
            if ((self->mUnk1C & 0xF8) == 0xD8) {
                u8* counter = (u8*)self->mUnk130;
                At<u32>(counter, 0x8) = 0;
                At<u32>(counter, 0xC) = (At<u32>(counter, 0x4) - 1);
            }
            return;
        case 0xB8DB432D:
            if ((self->mUnk1C & 0xF8) == 0xD8)
                At<u32>((u8*)self->mUnk130, 0) = At<u32>(At<u8*>(a2, 0x48), 0x8);
            return;
        case 0xC3617728:
            if ((self->mUnk1C & 0xF8) == 0xD8)
                self->mUnk120 = At<u32>(At<u8*>(a2, 0x48), 0x8);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
