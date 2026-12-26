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
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0xB31AE5E3u) {
            u32 t0 = self->mUnk1C & 0xF8u;
            u64 m2;
            if (t0 != 0xD8u) {
                m2 = (u64)self;
            } else {
                u32 v2 = self->mUnk88;
                u64 m0;
                if (v2 != 0) {
                    m0 = (u64)self;
                } else {
                    u64 r0 = Fn_7100FE393C(self, a1);
                    self->mUnk88 = 1;
                    m0 = r0;
                }
                m2 = m0;
            }
            return;
        }
        if (v0 == 0x41434D50u) {
            ActivateObject3C29A0(self);
            return;
        }
        if (v0 != 0x41435456u) {
            Fn_710042FD18(self);
            return;
        }
        HandleACTV(self);
        return;
    }
    if ((s32)v0 > (s32)0x5844454Bu) {
        if (v0 == 0x5844454Cu) {
            Fn_7100FE3238(self);
            return;
        }
        if (v0 != 0x78D127A2u) {
            Fn_710042FD18(self);
            return;
        }
        u32 t1 = self->mUnk1C & 0xF8u;
        u64 m5;
        if (t1 != 0xD8u) {
            m5 = (u64)self;
        } else {
            u32 v4 = self->mUnk88;
            u64 m4;
            if (v4 == 0) {
                m4 = (u64)self;
            } else {
                u64 r6 = HolderFE3A9C_Reset(self);
                self->mUnk88 = 0;
                m4 = r6;
            }
            m5 = m4;
        }
        return;
    }
    if (v0 == 0x49434D50u) {
        Node55868C_ClearPending(self);
        return;
    }
    if (v0 != 0x49435456u) {
        Fn_710042FD18(self);
        return;
    }
    HandleICTV(self);
}
