// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE5878(void*, u64) __asm__("Fn_7100FE5878");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE5104 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
};

u64 InitFE5104(ObjFE5104* self, u64 a1, u8* a2);

// 0x7100FE5104
u64 InitFE5104(ObjFE5104* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x2F22171B: {  // count 100
            u32 t2 = self->mUnk1C & 0xF8u;  // count 100
            u64 m5;  // count 100
            if (t2 != 0xD8u) {  // count 100
                m5 = (u64)self;  // count 100
            } else {  // count 100
                u32 v4 = self->mUnk50;  // count 100
                u64 m3;  // count 100
                if (v4 == 0) {  // count 100
                    m3 = (u64)self;  // count 100
                } else {  // count 100
                    u64 r10 = Fn_7100FE5878(self, a1);  // count 100
                    m3 = r10;  // count 100
                }  // count 100
                m5 = m3;  // count 100
            }  // count 100
            At<u32>(self, 0x51) = 0xFF0000;  // count 100
            return m5;  // count 100
        }  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x5844454C:  // 'XDEL'  // count 100
            return Fn_7100FE5878(self, a1);  // count 100
        case 0x1CD32B55:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk50 = 1;  // count 100
            }  // count 100
            return (u64)self;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x3770AEEE: {  // count 100
            u32 t0 = self->mUnk1C & 0xF8u;  // count 100
            u64 m0;  // count 100
            if (t0 != 0xD8u) {  // count 100
                m0 = (u64)self;  // count 100
            } else {  // count 100
                u64 r6 = Fn_7100FE5878(self, a1);  // count 100
                self->mUnk50 = 0;  // count 100
                m0 = r6;  // count 100
            }  // count 100
            return m0;  // count 100
        }  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
