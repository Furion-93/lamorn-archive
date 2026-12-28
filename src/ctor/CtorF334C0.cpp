// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_7100F33610(void*, u64, u64) __asm__("Fn_7100F33610");
u32 Fn_7100F341BC(void*, u64) __asm__("Fn_7100F341BC");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF334C0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

void InitF334C0(ObjF334C0* self, u64 a1, u8* a2);

// 0x7100F334C0
void InitF334C0(ObjF334C0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v3 = self->mUnk48;
            if (v3 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0xB868C565:
            Fn_7100F33610(self, a1, At<u64>(a2, 0x48));
            return;
        case 0x27D983DB:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                Fn_7100F341BC(self, a1);
                return;
            }
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
