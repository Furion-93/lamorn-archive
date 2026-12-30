// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100069CE0(u64) __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
u64 Fn_7100314820(u64, u64) __asm__("Fn_7100314820");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71007E7364(void*, f32, f32) __asm__("Fn_71007E7364");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBF0C7C {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x84];
    u32 mUnk19C;  // 0x19C
};

u64 InitBF0C7C(ObjBF0C7C* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x7100BF0C7C
u64 InitBF0C7C(ObjBF0C7C* self, u8* a1, u8* a2, f32 f0, f32 f1) {  // hot 100000
    alignas(8) u8 loc8[0x8];
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self, a1);  // count 1993
        case 0x49435456:  // ICTV
            return HandleICTV(self, a1);  // count 3826
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self, a1);  // count 2917
        case 0x41435456:  // ACTV
            return HandleACTV(self, a1);  // count 2055
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 81398
            if (field48 != 0) {  // count 81398
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 40699
            }
            u64 field88 = self->mUnk88;  // count 81398
            self->mUnk48 = 0;  // count 81398
            if (field88 != 0) {  // count 81398
                ((void (*)(u64, void*))VtableEntry(field88, 0x8))(field88, (u8*)self + 0x80);  // count 73258
            }
            u64 fieldC8 = self->mUnkC8;  // count 81398
            self->mUnk88 = 0;  // count 81398
            if (fieldC8 != 0) {  // count 81398
                ((void (*)(u64, void*))VtableEntry(fieldC8, 0x8))(fieldC8, (u8*)self + 0xC0);  // count 97678
            }
            u64 field100 = self->mUnk100;  // count 81398
            self->mUnkC8 = 0;  // count 81398
            if (field100 != 0) {  // count 81398
                self->mUnk100 = 0;  // count 40699
                ((void (*)(u64))VtableEntry(field100, 0x8))(field100);  // count 40699
            }
            u64 field108 = self->mUnk108;  // count 81398
            if (field108 != 0) {  // count 81398
                self->mUnk108 = 0;  // count 40699
                ((void (*)(u64))VtableEntry(field108, 0x8))(field108);  // count 40699
            }
            u64 field110 = self->mUnk110;  // count 81398
            u64 chosen;  // count 81398
            if (field110 != 0) {  // count 81398
                self->mUnk110 = 0;  // count 40699
                u64 answer = ((u64 (*)(u64))VtableEntry(field110, 0x8))(field110);  // count 40699
                chosen = answer;  // count 40699
            } else {  // count 81398
                chosen = field110;  // count 24419
            }
            u32 field19C = self->mUnk19C;  // count 81398
            u64 chosen_2;  // count 81398
            if ((u32)(field19C + 1) == 0) {  // count 81398
                chosen_2 = chosen;  // count 81398
            } else {  // count 81398
                u8* part = (u8*)((u64)(a1) + 0x6F0268ull);  // count 73258
                u8* value0 = At<u8*>(part, 0);  // count 73258
                u64 value788 = At<u64>(value0, 0x788);  // count 73258
                u64 chosen_3;  // count 73258
                if (value788 == 0) {  // count 73258
                    new (loc8) Result(Fn_7100069CE0(chosen));  // count 1627
                    Fn_7100069D94(value0 + 0x788, loc8);  // count 1627
                    Fn_7100069D1C(loc8);  // count 1627
                    chosen_3 = At<u64>(value0, 0x788);  // count 1627
                } else {  // count 73258
                    chosen_3 = value788;  // count 56978
                }
                u64 value910 = At<u64>(chosen_3, 0x910);  // count 73258
                u64 chosen_4;  // count 73258
                if (value910 == 0) {  // count 73258
                    chosen_4 = value910;  // count 24419
                } else {  // count 73258
                    u64 answer_2 = Fn_7100314820(value910, (u64)self->mUnk19C);  // count 81398
                    chosen_4 = answer_2;  // count 81398
                }
                self->mUnk19C = 0xFFFFFFFF;  // count 73258
                chosen_2 = chosen_4;  // count 73258
            }
            return chosen_2;  // count 81398
        }
        case 0x6D074448:
            return Fn_71007E7364(self, f0, f1);  // count 5814
        default:
            return Fn_710042FD18(self, a1);  // count 1993
    }
}
