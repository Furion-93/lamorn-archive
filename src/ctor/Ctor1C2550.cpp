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
u64 Init1C2550(Obj1C2550* self, u64 a1, u8* a2) {
    alignas(8) u8 frame[0x28];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xAA91650Fu) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 == 0x49434D50u) {
                        return Node55868C_ClearPending(self);
                    }
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    }
                    return HandleICTV(self);
                }
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            if ((s32)v0 > (s32)0x21B83F03u) {
                if (v0 == 0x21B83F04u) {
                    return Fn_71001C3854(self, a1, At<u8*>(a2, 0x48) + 0x8);
                }
                if (v0 != 0x263875D8u) {
                    return Fn_710042FD18();
                }
                return Fn_71001C37AC(self, a1, (u64)At<u32>(At<u64>(a2, 0x48), 0x8));
            }
            if (v0 == 0xAA916510u) {
                return Fn_71001C26EC(self, a1, At<u8*>(a2, 0x48) + 0x8);
            }
            if (v0 != 0xCBE98D7Du) {
                return Fn_710042FD18();
            }
            u64 v5 = At<u64>(a2, 0x48);
            At<u64>(frame, 0) = At<u64>(v5, 0x8);
            u32 v7 = At<u32>(v5, 0x10);
            u32 v8 = At<u32>(v5, 0x14);
            At<u32>(frame, 0x8) = v7;
            At<u32>(frame, 0xC) = v8;
            u64 r11 = Fn_71001C3800(self, a1, frame);
            return r11;
        }
        if (v0 != 0x906C63DDu) {
            return Fn_710042FD18();
        }
        return Fn_71001C26B0(self, a1, At<f32>(At<u64>(a2, 0x48), 0x8));
    }
    return (u64)self;
}
