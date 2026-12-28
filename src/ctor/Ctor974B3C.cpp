// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100974C6C(void*, u64) __asm__("Fn_7100974C6C");
u64 Fn_7100974E2C(void*, u64) __asm__("Fn_7100974E2C");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj974B3C {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init974B3C(Obj974B3C* self, u64 a1, u8* a2);

// 0x7100974B3C
[[gnu::cold]] u64 Init974B3C(Obj974B3C* self, u64 a1, u8* a2) {
    switch (At<u32>(a2, 0x40)) {
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self, a1);  // count 20
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self, a1);  // count 20
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self, a1);  // count 20
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self, a1);  // count 20
        case 0xAA5D88D:
            return Fn_7100974E2C(self, a1);  // count 20
        case 0x5844454C: {  // 'XDEL'
            s64 target = self->mUnk48;
            asm("" : "+r"(target));
            if (target != 0)
                ((void (*)(u64, void*))VtableEntry(target, 0x8))(target, (u8*)self + 0x40);
            self->mUnk48 = 0;
            return Fn_7100974C6C(self, a1);
        }
        default:
            return Fn_710042FD18(self, a1);  // count 20
    }
}
