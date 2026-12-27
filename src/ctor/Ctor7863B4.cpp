// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007864B8(void*, u64, void*, void*) __asm__("Fn_71007864B8");
u64 Fn_7100786544(void*, u64, void*) __asm__("Fn_7100786544");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7863B4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Get7863B4(Obj7863B4* self, u64 a1, u8* a2);

// 0x71007863B4
void Get7863B4(Obj7863B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x4286C93A: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u8* v3 = At<u8*>(a2, 0x48);
            Fn_71007864B8(self, a1, (u8*)a2 + 0x8, v3 + 0x8);
            break;
        }
        case 0xC68C9036:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return;  // count 100
            }  // count 100
            Fn_7100786544(self, a1, (u8*)a2 + 0x8);  // count 100
            return;  // count 100
        case 0x5844454C:  // 'XDEL'  // count 100
        case 0xF36C35A6:  // count 100
            return;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        default:  // count 100
            Fn_710042FD18();  // count 100
            return;  // count 100
    }
}
