// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100E846A4(u64, u64, void*) __asm__("Fn_7100E846A4");
u64 Fn_7100E84760(u64, u64, void*) __asm__("Fn_7100E84760");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFF8790 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void InitFF8790(ObjFF8790* self, u64 a1, u8* a2);

// 0x7100FF8790
[[gnu::cold]] void InitFF8790(ObjFF8790* self, u64 a1, u8* a2) {  // hot
    switch (At<u32>(a2, 0x40)) {
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x7DA5C23D: {
            Fn_7100E84760(At<u64>(self->mUnk20, 0x90), a1, ((u8*)self->mUnk30) + 0x8);
            self->mUnk38 = 0;
            return;
        }
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0xB266D5C8: {
            Fn_7100E846A4(At<u64>(self->mUnk20, 0x90), a1, ((u8*)self->mUnk30) + 0x8);
            self->mUnk38 = 1;
            return;
        }
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C:  // 'XDEL'
            if (self->mUnk38 == 0)
                return;
            Fn_7100E84760(At<u64>(self->mUnk20, 0x90), a1, ((u8*)self->mUnk30) + 0x8);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
