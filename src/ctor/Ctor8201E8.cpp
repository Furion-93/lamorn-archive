// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100820364(void*, u64) __asm__("Fn_7100820364");
u64 Fn_71008203D4(u64, u32) __asm__("Fn_71008203D4");
u64 Fn_7100820440(void*, u64) __asm__("Fn_7100820440");
u64 Fn_71009A2F90(u64, u32) __asm__("Fn_71009A2F90");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8201E8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u32 mUnk48;  // 0x48
};

void Init8201E8(Obj8201E8* self, u64 a1, u8* a2);

// 0x71008201E8
void Init8201E8(Obj8201E8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                ActivateObject3C29A0(self);
                return;
            }
            if (v0 == 0x41435456u) {
                HandleACTV(self);
                return;
            }
            if (v0 != 0x49434D50u) {
                Fn_710042FD18();
                return;
            }
            Node55868C_ClearPending(self);
            return;
        }
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                HandleICTV(self);
                return;
            }
            if (v0 != 0x72D65E8Eu) {
                Fn_710042FD18();
                return;
            }
            u32 t0 = self->mUnk1C & 0xF8u;
            u64 m2;
            if (t0 != 0xD8u) {
                m2 = (u64)self;
            } else {
                u32 v2 = self->mUnk48;
                u64 m0;
                if (v2 == 0) {
                    m0 = (u64)self;
                } else {
                    u64 r6 = Fn_71009A2F90(a1, (u64)v2);
                    self->mUnk48 = 0;
                    m0 = r6;
                }
                m2 = m0;
            }
            return;
        }
        Fn_7100820364(self, a1);
        return;
    }
    if (v0 != 0xC1C75D5Cu) {
        if (v0 != 0x8E36B31Fu) {
            Fn_710042FD18();
            return;
        }
        u32 t1 = self->mUnk1C & 0xF8u;
        u64 m6;
        if (t1 != 0xD8u) {
            m6 = (u64)self;
        } else {
            u32 v4 = self->mUnk48;
            u64 m4;
            if (v4 != 0) {
                u64 r9 = Fn_71008203D4(a1, (u64)v4);
                self->mUnk48 = 0;
                m4 = r9;
            } else {
                m4 = (u64)self;
            }
            m6 = m4;
        }
        return;
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    }
    Fn_7100820440(self, a1);
}
