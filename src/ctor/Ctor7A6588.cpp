// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71019EF280[] __asm__("g_71019EF280") __attribute__((aligned(8)));
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71007A6738(void*, u64) __asm__("Fn_71007A6738");
u64 Fn_71007A67D8(void*, u64, u64) __asm__("Fn_71007A67D8");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7A6588 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x2C];
    u8 mUnkB4;  // 0xB4
};

void Init7A6588(Obj7A6588* self, u64 a1, u8* a2);

// 0x71007A6588
[[gnu::cold]] void Init7A6588(Obj7A6588* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41435456:  // ACTV
            HandleACTV(self, a1);  // count 767459
            return;  // count 767459
        default:
            Fn_710042FD18(self, a1);  // count 767459
            return;  // count 767459
        case 0xDCAC9403:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 2302379
                return;  // count 46047
            }
            Fn_71007A67D8(self, (u64)At<u32>(G_71019EF280, 0), a1);  // count 2302379
            return;  // count 2302379
        case 0x49435456:  // ICTV
            HandleICTV(self, a1);  // count 767459
            return;  // count 767459
        case 0x36318412:
            self->mUnkB4 = 1;  // count 767459
            return;  // count 767459
        case 0xF3E564B5:
            Fn_71007A6738(self, a1);  // count 742900997
            return;  // count 742900997
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self, a1);  // count 767459
            return;  // count 767459
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 250191864
            if (field48 != 0) {  // count 250191864
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 300230237
            }
            u64 field80 = self->mUnk80;  // count 250191864
            self->mUnk48 = 0;  // count 250191864
            if (field80 != 0) {  // count 250191864
                self->mUnk80 = 0;  // count 75057559
                u64 value8 = At<u64>(At<u64>(field80, 0), 0x8);  // count 75057559
                ((u64 (*)(u64, u64))value8)(field80, value8);  // count 75057559
                return;  // count 75057559
            }
            return;  // count 250191864
        }
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self, a1);  // count 767459
            return;  // count 767459
    }
}
