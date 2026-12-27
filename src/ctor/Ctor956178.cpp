// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009562C0(void*, u64) __asm__("Fn_71009562C0");
u64 Fn_71009563A4(void*, u64) __asm__("Fn_71009563A4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj956178 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x248];
    u64 mUnk298;  // 0x298
};

u64 Init956178(Obj956178* self, u64 a1, u8* a2);

// 0x7100956178
u64 Init956178(Obj956178* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x7A799358:  // cold
            return Fn_71009562C0(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x92FBDB38:  // cold
            return Fn_71009563A4(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk298;
            if (v1 != 0) {
                self->mUnk298 = 0;
                ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
            }
            u64 v4 = self->mUnk48;
            u64 m2;
            if (v4 == 0) {
                m2 = v4;
            } else {
                u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
                m2 = r9;
            }
            self->mUnk48 = 0;
            return m2;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
