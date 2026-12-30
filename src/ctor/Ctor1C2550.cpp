// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001C26B0(void*, u64, f32) __asm__("Fn_71001C26B0");
u64 Fn_71001C26EC(void*, u64, void*) __asm__("Fn_71001C26EC");
u64 Fn_71001C37AC(void*, u64, u64) __asm__("Fn_71001C37AC");
u64 Fn_71001C3800(void*, u64, void*) __asm__("Fn_71001C3800");
u64 Fn_71001C3854(void*, u64, void*) __asm__("Fn_71001C3854");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1C2550;

u64 Init1C2550(Obj1C2550* self, u64 a1, u8* a2);

// 0x71001C2550
u64 Init1C2550(Obj1C2550* self, u64 a1, u8* a2) {  // hot 100000
    alignas(8) u8 frame[0x10];
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C:  // XDEL
            return (u64)self;  // count 99407
        case 0x906C63DD:
            return Fn_71001C26B0(self, a1, At<f32>(At<u64>(a2, 0x48), 0x8));  // count 591
        case 0xCBE98D7D: {
            u64 value48 = At<u64>(a2, 0x48);  // count 1
            At<u64>(frame, 0) = At<u64>(value48, 0x8);  // count 1
            u32 value10 = At<u32>(value48, 0x10);  // count 1
            u32 value14 = At<u32>(value48, 0x14);  // count 1
            At<u32>(frame, 0x8) = value10;  // count 1
            At<u32>(frame, 0xC) = value14;  // count 1
            return Fn_71001C3800(self, a1, frame);  // count 1
        }
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 1
        case 0x263875D8:
            return Fn_71001C37AC(self, a1, (u64)At<u32>(At<u64>(a2, 0x48), 0x8));  // count 1
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 1
        case 0xAA916510:
            return Fn_71001C26EC(self, a1, At<u8*>(a2, 0x48) + 0x8);  // count 1
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 1
        case 0x21B83F04:
            return Fn_71001C3854(self, a1, At<u8*>(a2, 0x48) + 0x8);  // count 1
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 1
        default:
            return Fn_710042FD18();  // count 1
    }
}
