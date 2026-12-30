// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B06274(void*) __asm__("Fn_7100B06274");
u64 Fn_7100B0630C(void*, u64) __asm__("Fn_7100B0630C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB06138 {
    u8 mPad00[0x5A9];
    u8 mUnk5A9;  // 0x5A9
    u8 mPad5AA[0x2];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0xE1];
    u8 mUnk691;  // 0x691
    u8 mUnk692;  // 0x692
    u8 mUnk693;  // 0x693
};

void InitB06138(ObjB06138* self, u64 a1, u8* a2);

// 0x7100B06138
void InitB06138(ObjB06138* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x405241EE:
            Fn_7100B0630C(self, a1);  // count 169
            return;  // count 169
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 84
            return;  // count 84
        case 0xBD3EDA9:
            self->mUnk5A9 = 1;  // count 169
            return;  // count 169
        case 0xE3AB7EEE:
            self->mUnk691 = 1;  // count 266815727
            return;  // count 266815727
        default:
            Fn_710042FD18();  // count 84
            return;  // count 84
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 169
            return;  // count 169
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 169
            return;  // count 169
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 84
            return;  // count 84
        case 0xDCA9D4D2:
            self->mUnk693 = 1;  // count 45923477
            return;  // count 45923477
        case 0x5844454C:  // XDEL
            Fn_7100B06274(self);  // count 45923477
            return;  // count 45923477
        case 0x424CC6E4:
            self->mUnk5AC = FloatBits(0.5f);  // count 104406686
            return;  // count 104406686
        case 0xB004178F:
            self->mUnk692 = 1;  // count 536929695
            return;  // count 536929695
    }
}
