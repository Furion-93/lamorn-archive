// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710074D948(void*, u64, u64) __asm__("Fn_710074D948");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Init74D7AC(void*, u64) __asm__("_Z10Init74D7ACP9Obj74D7ACm");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj74D62C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u32 mUnk40;  // 0x40
};

void Init74D62C(Obj74D62C* self, u64 a1, u8* a2);

// 0x710074D62C
void Init74D62C(Obj74D62C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // count 100
            break;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        case 0x617FB0F0: {  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return;  // count 100
            }  // count 100
            u32 v4 = self->mUnk40;  // count 100
            u32 t3 = v4 + 1;  // count 100
            self->mUnk40 = t3;  // count 100
            Fn_710074D948(self, a1, (u64)t3);  // count 100
            return;  // count 100
        }  // count 100
        case 0xDEF8932E:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return;  // count 100
            }  // count 100
            Init74D7AC(self, a1);  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x9B73096F: {  // count 100
            u32 t0 = self->mUnk1C & 0xF8u;  // count 100
            u64 m0;  // count 100
            if (t0 != 0xD8u) {  // count 100
                m0 = (u64)self;  // count 100
            } else {  // count 100
                u64 r1 = Init74D7AC(self, a1);  // count 100
                self->mUnk40 = 0xFFFFFFFF;  // count 100
                m0 = r1;  // count 100
            }  // count 100
            return;  // count 100
        }  // count 100
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:  // count 100
            Fn_710042FD18(self);  // count 100
            return;  // count 100
    }
}
