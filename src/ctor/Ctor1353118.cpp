// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7101353224(void*, u64, void*) __asm__("Fn_7101353224");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1353118 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init1353118(Obj1353118* self, u64 a1, u8* a2);

// 0x7101353118
u64 Init1353118(Obj1353118* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                m0 = r3;
            }
            self->mUnk48 = 0;
            return m0;
        }
        case 0x279E6915:
            return Fn_7101353224(self, a1, a2);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        default:
            return Fn_710042FD18(self);
    }
}
