// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FFE064(void*, u64, void*) __asm__("Fn_7100FFE064");
u64 Fn_7100FFE504(void*, u64) __asm__("Fn_7100FFE504");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFFDE34 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
};

void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2);

// 0x7100FFDE34
void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xABD53EFD:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk40 = 1;
            return;
        case 0x56A047E9: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u32 v3 = self->mUnk38;
            u32 t2 = v3 + 1;
            u8* v4 = (u8*)self->mUnk30;
            self->mUnk38 = t2;
            u32 t3 = (u32)(((s32)t2 >= (s32)At<u32>(v4, 0x18)) ? 0 : v3 + 1);
            self->mUnk38 = t3;
            return;
        }
        case 0xB7CF1B5A:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk41 = 0;
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0xF8F379F2:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk3C = 0;
            return;
        case 0x6FA51263:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk40 = 0;
            return;
        case 0xE5CE2374:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk38 = 0;
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0x83E0A447:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk41 = 1;
            }
            return;
        case 0xE9454731:
            Fn_7100FFE064(self, a1, a2);
            break;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0xF7F8C214:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100FFE504(self, a1);
            return;
        case 0x5844454C:  // 'XDEL'
            return;
        default:
            Fn_710042FD18();
            return;
    }
}
