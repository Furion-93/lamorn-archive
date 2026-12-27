// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100527A54(void*, u64) __asm__("Fn_7100527A54");
u64 Fn_7100527B64(void*, u64) __asm__("Fn_7100527B64");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj527920 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u64 mUnkB8;  // 0xB8
};

u64 Init527920(Obj527920* self, u64 a1, u8* a2);

// 0x7100527920
u64 Init527920(Obj527920* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x78FAA706:  // cold
            return Fn_7100527B64(self, At<u64>(a2, 0x48));  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self, a1);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v2 = self->mUnk48;
            if (v2 != 0) {
                ((void (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);
            }
            u8* v5 = (u8*)self->mUnkB8;
            self->mUnk48 = 0;
            return Fn_7100527A54(v5 + 0x18, a1);
        }
        default:  // cold
            return Fn_710042FD18(self, a1);  // cold
    }
}
