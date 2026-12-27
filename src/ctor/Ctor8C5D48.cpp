// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008C5E74(void*, u64, void*) __asm__("Fn_71008C5E74");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8C5D48 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
};

u64 Init8C5D48(Obj8C5D48* self, u64 a1, u8* a2);

// 0x71008C5D48
u64 Init8C5D48(Obj8C5D48* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xF722BA4A:  // cold
            return Fn_71008C5E74(self, a1, a2);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            u64 v4 = self->mUnkA8;
            self->mUnk48 = 0;
            if (v4 != 0) {
                self->mUnkA8 = 0;
                u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);
                return ((u64 (*)(u64, u64))v6)(v4, v6);
            }
            return v4;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
