// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7101003A40(void*, void*) __asm__("Fn_7101003A40");
u64 Fn_7101003A78(void*, void*) __asm__("Fn_7101003A78");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100393C;

void Get100393C(Obj100393C* self, u8* a1, u8* a2);

// 0x710100393C
void Get100393C(Obj100393C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xB2121559:
            Fn_7101003A78(self, a1);
            break;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C:  // 'XDEL'
            return;
        case 0x8E9573A8:
            QueueUpdate((u8*)a1 + 0x38, self, 0);
            return;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x1A049268:
            Fn_7101003A40(self, a1);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
