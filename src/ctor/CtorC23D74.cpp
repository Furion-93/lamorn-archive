// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC23D74 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void InitC23D74(ObjC23D74* self, u64 a1, u8* a2);

// 0x7100C23D74
void InitC23D74(ObjC23D74* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        default:
            Fn_710042FD18(self);  // count 523
            return;  // count 523
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 456
            return;  // count 456
        case 0x5844454C: {  // XDEL
            u64 field38 = self->mUnk38;  // count 7951
            if (field38 != 0) {  // count 7951
                self->mUnk38 = 0;  // count 795
                ((void (*)(u64))VtableEntry(field38, 0x8))(field38);  // count 795
            }
            u64 field40 = self->mUnk40;  // count 7951
            if (field40 != 0) {  // count 7951
                self->mUnk40 = 0;  // count 795
                u64 value8 = At<u64>(At<u64>(field40, 0), 0x8);  // count 795
                ((u64 (*)(u64, u64))value8)(field40, value8);  // count 795
                return;  // count 795
            }
            return;  // count 7951
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 306
            return;  // count 306
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 472
            return;  // count 472
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 289
            return;  // count 289
    }
}
