// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj136A1B4 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2);

// 0x710136A1B4
void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x4ACDD579:  // cold
            self->mUnk44 = 0;  // cold
            return;  // cold
        case 0xAEE623FC:  // cold
            self->mUnk44 = 1;  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0x2E62A77F: {  // cold
            u32 v2 = self->mUnk40;  // cold
            self->mUnk40 = v2 + 1;  // cold
            return;  // cold
        }  // cold
        case 0x5844454C:  // 'XDEL'
        case 0x7D3E8529:
        case 0x80A9A53B:
        case 0xD597E6E8:
        case 0xF17129A7:
            return;
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x944764BB: {  // cold
            u32 v1 = self->mUnk40;  // cold
            if (v1 != 0) {  // cold
                self->mUnk40 = v1 - 1;  // cold
            }  // cold
            return;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0xEF2574ED:  // cold
            break;  // cold
        default:  // cold
            Fn_710042FD18();  // cold
            return;  // cold
    }
}
