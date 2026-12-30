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
u64 Get88D55C(Obj88D55C* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 38404300
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 36153431
        case 0x9C38FB85:
            return Fn_710088D82C(self, a1, At<u64>(a2, 0x48));  // count 38060159
        case 0xCF1EAC06:
            return Fn_710088D868(self, a1);  // count 39176293
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 112227244
        case 0x5844454C:  // XDEL
            return Fn_710088D670(self, a1);  // count 525615268
        case 0xB96203DA:
            return Fn_710088D72C(self, a1);  // count 51007310
        case 0xF451A0B0:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 37316070
                return (u64)self;  // count 26121249
            }
            if (self->mUnk90 == 1) {  // count 37316070
                return SetMode88D78C(self, a1, 3);  // count 26121249
            }
            return (u64)self;  // count 37316070
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 94294696
        default:
            return Fn_710042FD18();  // count 27745223
    }
}
