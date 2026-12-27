// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC3F17C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

u64 InitC3F17C(ObjC3F17C* self, u64 a1, u8* a2);

// 0x7100C3F17C
u64 InitC3F17C(ObjC3F17C* self, u64 a1, u8* a2) {  // hot 2
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0xB0);  // count 100000
            ((void (*)(u64, void*))VtableEntry(v5, 0x38))(v5, self);  // count 100000
            u64 v8 = self->mUnk38;  // count 100000
            if (v8 != 0) {  // count 100000
                self->mUnk38 = 0;  // count 3000
                u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // count 3000
                return ((u64 (*)(u64, u64))v10)(v8, v10);  // count 3000
            }
            return v8;
        }
        default:
            return Fn_710042FD18(self);
    }
}
