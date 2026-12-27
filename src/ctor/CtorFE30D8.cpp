// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE3238(void*) __asm__("Fn_7100FE3238");
u64 Fn_7100FE393C(void*, u64) __asm__("Fn_7100FE393C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 HolderFE3A9C_Reset(void*) __asm__("_ZN12HolderFE3A9C5ResetEv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE30D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u8 mUnk88;  // 0x88
};

void InitFE30D8(ObjFE30D8* self, u64 a1, u8* a2);

// 0x7100FE30D8
void InitFE30D8(ObjFE30D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            break;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x78D127A2: {  // cold
            u32 t1 = self->mUnk1C & 0xF8u;  // cold
            u64 m5;  // cold
            if (t1 != 0xD8u) {  // cold
                m5 = (u64)self;  // cold
            } else {  // cold
                u32 v4 = self->mUnk88;  // cold
                u64 m4;  // cold
                if (v4 == 0) {  // cold
                    m4 = (u64)self;  // cold
                } else {  // cold
                    u64 r6 = HolderFE3A9C_Reset(self);  // cold
                    self->mUnk88 = 0;  // cold
                    m4 = r6;  // cold
                }  // cold
                m5 = m4;  // cold
            }  // cold
            return;  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0xB31AE5E3: {  // cold
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u64 m2;  // cold
            if (t0 != 0xD8u) {  // cold
                m2 = (u64)self;  // cold
            } else {  // cold
                u32 v2 = self->mUnk88;  // cold
                u64 m0;  // cold
                if (v2 != 0) {  // cold
                    m0 = (u64)self;  // cold
                } else {  // cold
                    u64 r0 = Fn_7100FE393C(self, a1);  // cold
                    self->mUnk88 = 1;  // cold
                    m0 = r0;  // cold
                }  // cold
                m2 = m0;  // cold
            }  // cold
            return;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            Fn_7100FE3238(self);  // cold
            return;  // cold
        default:
            Fn_710042FD18(self);
            return;
    }
}
