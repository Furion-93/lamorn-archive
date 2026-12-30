// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100351AFC(void*, u64, s32) __asm__("Fn_7100351AFC");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100717018(void*, u64) __asm__("Fn_7100717018");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBEE4B4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x4F];
    u8 mUnk6C;  // 0x6C
};

void InitBEE4B4(ObjBEE4B4* self, u64 a1, u8* a2);

// 0x7100BEE4B4
void InitBEE4B4(ObjBEE4B4* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        default:
            Fn_710042FD18();  // count 34
            return;  // count 34
        case 0x738B9536:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 34
                return;  // count 41
            }
            Fn_7100717018(self, a1);  // count 34
            return;  // count 34
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 34
            return;  // count 34
        case 0x38CA1C8B:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 384
                return;  // count 269
            }
            Fn_7100351AFC(self, a1, 0);  // count 384
            return;  // count 384
        case 0x5844454C:  // XDEL
            return;  // count 999998985
        case 0x92BFAA88:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 34
                return;  // count 3
            }
            self->mUnk6C = 1;  // count 34
            return;  // count 34
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 34
            return;  // count 34
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 34
            return;  // count 34
        case 0xA561D74:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 384
                self->mUnk6C = 0;  // count 38
            }
            return;  // count 384
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 34
            return;  // count 34
    }
}
