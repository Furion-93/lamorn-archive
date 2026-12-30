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
void Init74D62C(Obj74D62C* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C:  // XDEL
            break;  // count 5383
        case 0xDEF8932E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 741
                return;  // count 889
            }
            Init74D7AC(self, a1);  // count 741
            return;  // count 741
        case 0x617FB0F0: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 1615
                return;  // count 32
            }
            u32 part = self->mUnk40 + 1;  // count 1615
            self->mUnk40 = part;  // count 1615
            Fn_710074D948(self, a1, (u64)part);  // count 1615
            return;  // count 1615
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 384
            return;  // count 384
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 330
            return;  // count 330
        case 0x9B73096F: {
            u32 bits = self->mUnk1C & 0xF8u;  // count 276
            if (bits == 0xD8u) {  // count 276
                Init74D7AC(self, a1);  // count 331
                self->mUnk40 = 0xFFFFFFFF;  // count 331
            }
            return;  // count 276
        }
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 175
            return;  // count 175
        default:
            Fn_710042FD18(self);  // count 326
            return;  // count 326
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 765
            return;  // count 765
    }
}
