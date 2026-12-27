// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710050B69C(u64, u64, void*, u64, void*) __asm__("Fn_710050B69C");
u64 Fn_7100AD79DC(void*, u64, void*, u64) __asm__("Fn_7100AD79DC");
u64 Fn_7100AD7C0C(void*, u64, void*, u64) __asm__("Fn_7100AD7C0C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD78D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 GetAD78D8(ObjAD78D8* self, u64 a1, u8* a2);

// 0x7100AD78D8
u64 GetAD78D8(ObjAD78D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xF375AF0F: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>(a2, 0x48);
            u8* v6 = (u8*)self->mUnk30;
            return Fn_710050B69C(At<u64>(v4, 0x90), a1, v6 + 0x8, (u64)At<u32>(v5, 0x8), (u8*)a2 + 0x8);
        }
        case 0x5844454C:  // 'XDEL'  // count 100
            return (u64)self;  // count 100
        case 0x1F0BF742:  // count 100
            return Fn_7100AD79DC(self, a1, a2, At<u64>(a2, 0x48));  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0xE39DFD33:  // count 100
            return Fn_7100AD7C0C(self, a1, a2, At<u64>(a2, 0x48));  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
