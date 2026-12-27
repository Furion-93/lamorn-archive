// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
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
u64 InitACD388(ObjACD388* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // count 100
        case 0x652267CD:  // count 100
            return (u64)self;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self, a1);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self, a1);  // count 100
        case 0x10CB96F5: {  // count 100
            u32 v1 = self->mUnk5C;  // count 100
            u32 v2 = self->mUnk60;  // count 100
            u64 t0 = (u64)(((u32)(v2 + 1) == 0) ? 0xF6499216ull : 0x5A24F5E0ull);  // count 100
            u64 t1 = (u64)(((u32)(v1 + 1) == 0) ? 0xD87844Eull : t0);  // count 100
            return CEntityComponent_SendState(self, t1, a1);  // count 100
        }  // count 100
        case 0x413BB8F7:  // count 100
            return Finish(self, a1, 0xFFFFFFFF);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self, a1);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self, a1);  // count 100
        case 0x543FF7BC:  // count 100
            return Fn_7100ACD5B4(self, a1);  // count 100
        case 0xE9C20053:
            self->mUnk58 = At<u32>(At<u64>(a2, 0x48), 0x8);
            return Finish(self, a1, 0xFFFFFFFF);
        default:  // count 100
            return Fn_710042FD18(self, a1);  // count 100
    }
}
