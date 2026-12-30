// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Finish(void*, u64, u64) __asm__("Fn_7100ACD4DC");
u64 Fn_7100ACD5B4(void*, u64) __asm__("Fn_7100ACD5B4");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjACD388 {
    u8 mPad00[0x58];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
};

u64 InitACD388(ObjACD388* self, u64 a1, u8* a2);

// 0x7100ACD388
u64 InitACD388(ObjACD388* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C:  // XDEL
            __builtin_assume(message != 0);  // count 673
            return (u64)self;  // count 673
        case 0x652267CD:
            __builtin_assume(message != 0);  // count 1
            return (u64)self;  // count 1
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self, a1);  // count 1
        case 0x49435456:  // ICTV
            return HandleICTV(self, a1);  // count 1
        case 0x10CB96F5: {
            u32 field5C = self->mUnk5C;  // count 1
            u32 field60 = self->mUnk60;  // count 1
            u64 picked = (u64)(((u32)(field60 + 1) == 0) ? 0xF6499216ull : 0x5A24F5E0ull);  // count 1
            u64 picked_2 = (u64)(((u32)(field5C + 1) == 0) ? 0xD87844Eull : picked);  // count 1
            return CEntityComponent_SendState(self, picked_2, a1);  // count 1
        }
        case 0x413BB8F7:
            return Finish(self, a1, 0xFFFFFFFF);  // count 1
        case 0x41435456:  // ACTV
            return HandleACTV(self, a1);  // count 1
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self, a1);  // count 1
        case 0x543FF7BC:
            return Fn_7100ACD5B4(self, a1);  // count 1
        case 0xE9C20053:
            self->mUnk58 = At<u32>(At<u64>(a2, 0x48), 0x8);  // count 99326
            return Finish(self, a1, 0xFFFFFFFF);  // count 99326
        default:
            return Fn_710042FD18(self, a1);  // count 1
    }
}
