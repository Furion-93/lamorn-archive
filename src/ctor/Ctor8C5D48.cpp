// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008C5E74(void*, u64) __asm__("Fn_71008C5E74");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8C5D48 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
};

void Init8C5D48(Obj8C5D48* self, u64 a1, u8* a2) __asm__("_Z10Init8C5D48P9Obj8C5D48mPh");

// 0x71008C5D48
void Init8C5D48(Obj8C5D48* self, u64 a1, u8* a2) {  // hot 100
    switch (At<u32>(a2, 0x40)) {  // count 400
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);  // warm 1
            return;  // warm 1
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);  // warm 2
            return;  // warm 2
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);  // warm 1
            return;  // warm 1
        case 0xF722BA4A:  // count 20
            Fn_71008C5E74(self, a1);  // count 50
            return;  // count 50
        case 0x5844454C: {  // 'XDEL'
            u64 held = self->mUnk48;  // count 5000
            if (held != 0) {  // count 5000
                ((void (*)(u64, void*))VtableEntry(held, 0x8))(held, (u8*)self + 0x40);  // count 5000
            }
            u64 object = self->mUnkA8;  // count 5000
            self->mUnk48 = 0;  // count 5000
            if (object != 0) {  // count 5000
                self->mUnkA8 = 0;  // count 300
                u64 method = At<u64>(At<u64>(object, 0), 0x8);  // count 300
                ((u64 (*)(u64, u64))method)(object, method);  // count 300
            }
            return;  // count 5000
        }
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
