// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100745738(void*, void*) __asm__("Fn_7100745738");
u64 Fn_7100745794(void*, void*) __asm__("Fn_7100745794");
u64 Fn_71007457F4(u64, void*) __asm__("Fn_71007457F4");
u64 Fn_71007458D4(void*, void*) __asm__("Fn_71007458D4");
u64 Fn_7100745934(void*, void*) __asm__("Fn_7100745934");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj745614 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Get745614(Obj745614* self, u8* a1, u8* a2);

// 0x7100745614
[[gnu::cold]] void Get745614(Obj745614* self, u8* a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0xFDA095BA:
            Fn_71007458D4(self, a1);  // count 1
            return;  // count 1
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
        case 0x1B768E35:
            Fn_7100745934(self, a1);  // count 1
            return;  // count 1
        case 0x3F2D8097:
            Fn_7100745794(self, a1);  // count 1087
            return;  // count 1087
        case 0x4349E18:
            Fn_7100745738(self, a1);  // count 2742
            return;  // count 2742
        default:
            Fn_710042FD18();  // count 1
            return;  // count 1
        case 0x5844454C:  // XDEL
            return;  // count 5685
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
        case 0x2C9BCBDD: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 484
                return;  // count 484
            }
            u64 part = (u64)(a1) + 0x6F0268ull;  // count 484
            u64 value778 = At<u64>(At<u64>(part, 0), 0x778);  // count 484
            if (value778 == 0) {  // count 484
                return;  // count 484
            }
            Fn_71007457F4(value778, a1);  // count 484
            return;  // count 484
        }
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
    }
}
