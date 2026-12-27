// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE057C(void*, u64) __asm__("Fn_7100FE057C");
u64 Fn_7100FE05CC(void*, u64, u64) __asm__("Fn_7100FE05CC");
u64 Fn_7100FE09F0(void*, u64, u32) __asm__("Fn_7100FE09F0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE03FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u8 mUnk58;  // 0x58
};

u64 InitFE03FC(ObjFE03FC* self, u64 a1, u8* a2);

// 0x7100FE03FC
u64 InitFE03FC(ObjFE03FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x4BFEC80E:  // cold
            return Fn_7100FE057C(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x7A3959BB: {  // cold
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u64 m1;  // cold
            if (t0 != 0xD8u) {  // cold
                m1 = (u64)self;  // cold
            } else {  // cold
                u64 r2 = Fn_7100FE09F0(self, a1, 0);  // cold
                self->mUnk58 = 0;  // cold
                self->mUnk50 = 0;  // cold
                m1 = r2;  // cold
            }  // cold
            return m1;  // cold
        }  // cold
        case 0x1A03BC61:  // cold
            return Fn_7100FE05CC(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u32 v1 = self->mUnk50;  // cold
            u64 m0;  // cold
            if (v1 == 0) {  // cold
                m0 = (u64)self;  // cold
            } else {  // cold
                u64 r0 = Fn_7100FE09F0(self, a1, 0);  // cold
                self->mUnk50 = 0;  // cold
                m0 = r0;  // cold
            }  // cold
            return m0;  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
