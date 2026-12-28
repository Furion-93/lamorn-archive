// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 ApplyCurveValue(void*, void*, f32) __asm__("Fn_7100437C40");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBCF7FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void GetBCF7FC(ObjBCF7FC* self, u8* a1, u8* a2);

// 0x7100BCF7FC
void GetBCF7FC(ObjBCF7FC* self, u8* a1, u8* a2) {  // hot 1000000
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return;
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self, a1);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self, a1);  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self, a1);  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self, a1);  // cold
            return;  // cold
        case 0x5E4591F1:  // cold
            break;  // cold
        default:  // cold
            Fn_710042FD18(self, a1);  // cold
            return;  // cold
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    }
    u64 v2 = At<u64>(a2, 0x48);
    u64 r6 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD63EB1BF);
    if ((u32)((u32)r6 + 1) == 0) {
        return;
    }
    ApplyCurveValue(self, a1, At<f32>(v2, 0x8));
}
