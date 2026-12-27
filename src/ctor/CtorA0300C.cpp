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

u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0);

// 0x7100A0300C
u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x352DA7AE:  // count 100
            return Fn_7100A030D0(self, a1);  // count 100
        case 0x9922E3B:  // count 100
            return Fn_7100A031A0(self, a1, f0);  // count 100
        case 0x5844454C:  // 'XDEL'  // count 100
            return Fn_7100A03614(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
