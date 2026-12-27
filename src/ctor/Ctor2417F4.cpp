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
    switch (v0) {
        case 0xF9B1C1B5: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
            Fn_71005823D4(At<u8*>(t1, 0) + 0x200, 1);
            break;
        }
        case 0x5844454C:  // 'XDEL'  // cold
            Fn_71002429D0(self, a1);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0xCFCC5C30: {  // cold
            u32 v1 = self->mUnk88;  // cold
            if (v1 != 5) {  // cold
                u64 m0;  // cold
                if (v1 != 3) {  // cold
                    m0 = (u64)self;  // cold
                } else {  // cold
                    u64 r1 = Init2419C4(a1, 0xB);  // cold
                    self->mUnk88 = 6;  // cold
                    m0 = r1;  // cold
                }  // cold
            } else {  // cold
                u64 r2 = Init2419C4(a1, 9);  // cold
                self->mUnk88 = 6;  // cold
            }  // cold
            return;  // cold
        }  // cold
        case 0xDA98AC69: {  // cold
            u32 v2 = self->mUnk88;  // cold
            if (v2 != 1) {  // cold
                u64 m6;  // cold
                if (v2 != 4) {  // cold
                    m6 = (u64)self;  // cold
                } else {  // cold
                    u64 r3 = Init2419C4(a1, 0xA);  // cold
                    self->mUnk88 = 2;  // cold
                    m6 = r3;  // cold
                }  // cold
            } else {  // cold
                u64 r4 = Init2419C4(a1, 8);  // cold
                self->mUnk88 = 2;  // cold
            }  // cold
            return;  // cold
        }  // cold
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
