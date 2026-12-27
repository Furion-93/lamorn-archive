// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710078F7BC(void*, u64, void*) __asm__("Fn_710078F7BC");
u64 Fn_710078F844(void*, u64, void*) __asm__("Fn_710078F844");
u64 Fn_710078F988(void*, u64) __asm__("Fn_710078F988");
u64 Fn_71007A764C(void*, u64, void*) __asm__("Fn_71007A764C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj78F4FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2);

// 0x710078F4FC
u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x73EEAC64:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F844(self, a1, (u8*)a2 + 0x8);
        case 0x9E40EBB9:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_71007A764C(self, a1, (u8*)a2 + 0x8);
        case 0x5844454C:  // 'XDEL'
            return Fn_710078F7BC(self, a1, a2);
        case 0x42380A78:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 2);
        case 0xB68069F0:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 4);
        case 0x3294DCD1:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 3);
        case 0x688D055E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 0);
        case 0xFE7F5281:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 1);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x5C513708:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 8);
        case 0x707A15C2:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 9);
        case 0xDA32D02B:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 7);
        case 0xEC59863C:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 5);
        case 0x45C0AFB0:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 6);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        default:
            return Fn_710042FD18();
    }
}
