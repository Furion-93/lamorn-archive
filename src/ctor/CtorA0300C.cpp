// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A030D0(void*, u64) __asm__("Fn_7100A030D0");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");
u64 Fn_7100A03614(void*) __asm__("Fn_7100A03614");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA0300C;

void GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0);

// 0x7100A0300C
void GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0) {
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x352DA7AE:
            Fn_7100A030D0(self, a1);
            return;
        case 0x9922E3B:
            Fn_7100A031A0(self, a1, f0);
            return;
        case 0x5844454C:  // 'XDEL'  // cold
            Fn_7100A03614(self);  // warm 10
            return;  // warm 10
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        default:  // cold
            Fn_710042FD18();  // cold
            return;  // cold
    }
}
