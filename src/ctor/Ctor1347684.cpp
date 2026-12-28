// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1347684 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
};

void Init1347684(Obj1347684* self, u64 a1, u8* a2);

// 0x7101347684
[[gnu::cold]] void Init1347684(Obj1347684* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x5C5677DA:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk80 = 1;
            }
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0xD17CF710:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk80 = 0;
            }
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v2 = self->mUnk48;
            if (v2 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
