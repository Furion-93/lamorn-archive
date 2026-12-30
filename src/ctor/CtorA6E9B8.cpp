// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A6EB54(void*, u64) __asm__("Fn_7100A6EB54");
u64 Fn_7100A6EBD4(void*, u64) __asm__("Fn_7100A6EBD4");
u64 Fn_7100A6EC5C(void*, u64) __asm__("Fn_7100A6EC5C");
u64 Fn_7100A6ECD4(void*, u64) __asm__("Fn_7100A6ECD4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA6E9B8 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitA6E9B8(ObjA6E9B8* self, u64 a1, u8* a2);

// 0x7100A6E9B8
u64 InitA6E9B8(ObjA6E9B8* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0x3AB5A749:
            return Fn_7100A6ECD4(self, a1);  // count 1616
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 171
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 159
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 154
        default:
            return Fn_710042FD18(self);  // count 258
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 352
            u64 chosen;  // count 352
            if (field48 == 0) {  // count 352
                chosen = field48;  // count 35
            } else {  // count 352
                u64 answer = ((u64 (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 105
                chosen = answer;  // count 105
            }
            self->mUnk48 = 0;  // count 352
            return chosen;  // count 352
        }
        case 0x83E20A18:
            return Fn_7100A6EC5C(self, a1);  // count 1108
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 174
        case 0x8674D72A:
            return Fn_7100A6EBD4(self, a1);  // count 3028
        case 0xEBD443ED:
            return Fn_7100A6EB54(self, a1);  // count 2974
    }
}
