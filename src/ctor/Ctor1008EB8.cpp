// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7101009630(void*, u64) __asm__("Fn_7101009630");
u64 Fn_7101009790(void*, u64) __asm__("Fn_7101009790");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1008EB8 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

void Init1008EB8(Obj1008EB8* self, u64 a1, u8* a2) __asm__("_Z11Init1008EB8P10Obj1008EB8mPh");

// 0x7101008EB8
void Init1008EB8(Obj1008EB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0xD99B4381:
            Fn_7101009790(self, a1);
            return;
        case 0xE15F7A46:
            if ((At<u8>(self, 0x1C) & 0xF8) != 0xD8)
                return;  // cold
            Fn_7101009630(self, a1);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
