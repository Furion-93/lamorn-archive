// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002429D0(void*, void*) __asm__("Fn_71002429D0");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Init2419C4(void*, u32) __asm__("_Z10Init2419C4P9Obj2419C4m");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj2417F4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u32 mUnk88;  // 0x88
};

void Init2417F4(Obj2417F4* self, u8* a1, u8* a2);

// 0x71002417F4
void Init2417F4(Obj2417F4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xF9B1C1B4u) {
        if (v0 != 0xDA98AC69u) {
            if (v0 != 0xCFCC5C30u) {
                Fn_710042FD18(self);
                return;
            }
            u32 v1 = self->mUnk88;
            if (v1 != 5) {
                u64 m0;
                if (v1 != 3) {
                    m0 = (u64)self;
                } else {
                    u64 r1 = Init2419C4(a1, 0xB);
                    self->mUnk88 = 6;
                    m0 = r1;
                }
            } else {
                u64 r2 = Init2419C4(a1, 9);
                self->mUnk88 = 6;
            }
            return;
        }
        u32 v2 = self->mUnk88;
        if (v2 != 1) {
            u64 m6;
            if (v2 != 4) {
                m6 = (u64)self;
            } else {
                u64 r3 = Init2419C4(a1, 0xA);
                self->mUnk88 = 2;
                m6 = r3;
            }
        } else {
            u64 r4 = Init2419C4(a1, 8);
            self->mUnk88 = 2;
        }
        return;
    }
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x41435456u) {
                HandleACTV(self);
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
            return;
        }
        if (v0 != 0x5844454Cu) {
            Fn_710042FD18(self);
            return;
        }
        Fn_71002429D0(self, a1);
        return;
    }
    if (v0 != 0xF9B1C1B5u) {
        if (v0 != 0x41434D50u) {
            Fn_710042FD18(self);
            return;
        }
        ActivateObject3C29A0(self);
        return;
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    }
    u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
    Fn_71005823D4(At<u8*>(t1, 0) + 0x200, 1);
}
