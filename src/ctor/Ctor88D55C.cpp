// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710088D670(void*, u64) __asm__("Fn_710088D670");
u64 Fn_710088D72C(void*, u64) __asm__("Fn_710088D72C");
u64 Fn_710088D82C(void*, u64, u64) __asm__("Fn_710088D82C");
u64 Fn_710088D868(void*, u64) __asm__("Fn_710088D868");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 SetMode88D78C(void*, u64, u64) __asm__("_Z13SetMode88D78CP19ModeComponent88D78CP12StateContexti");

struct Obj88D55C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x73];
    u32 mUnk90;  // 0x90
};

u64 Get88D55C(Obj88D55C* self, u64 a1, u8* a2);

// 0x710088D55C
u64 Get88D55C(Obj88D55C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return Fn_710088D670(self, a1);
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xB96203DA:  // cold
            return Fn_710088D72C(self, a1);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xF451A0B0:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            if (self->mUnk90 == 1) {  // cold
                return SetMode88D78C(self, a1, 3);  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x9C38FB85:  // cold
            return Fn_710088D82C(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xCF1EAC06:  // cold
            return Fn_710088D868(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
