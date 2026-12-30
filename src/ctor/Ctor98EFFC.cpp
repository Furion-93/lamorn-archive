// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
Result Fn_710098F1B0(u64) __asm__("Fn_710098F1B0") NOCAPTURE;
u64 Fn_710098F238(void*, u64) __asm__("Fn_710098F238");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj98EFFC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x54];
    u8 mUnkE0;  // 0xE0
};

u64 Init98EFFC(Obj98EFFC* self, u64 a1, u8* a2);

// 0x710098EFFC
[[gnu::cold]] u64 Init98EFFC(Obj98EFFC* self, u64 a1, u8* a2) {  // hot 100000
    alignas(16) u8 frame[0x30];
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 4584
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 5620
        case 0x5844454C:  // XDEL
            return Fn_710098F238(self, a1);  // count 8509
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 4673
        default:
            return Fn_710042FD18(self);  // count 3820
        case 0x62E799F9: {
            u64 value48 = At<u64>(a2, 0x48);  // count 69494
            u32 field88 = self->mUnk88;  // count 69494
            u32 value8 = At<u8>(value48, 0x8);  // count 69494
            self->mUnkE0 = (u8)value8;  // count 69494
            if ((value8 == 0) ? (u32)(field88 + 1) == 0 : 0) {  // count 69494
                u64 field48 = self->mUnk48;  // count 34747
                if (field48 != 0) {  // count 34747
                    ((void (*)(u64, void*, u32))VtableEntry(field48, 0x10))  // count 83392
                        (field48, (u8*)self + 0x40, 0);  // count 83392
                }
                u64 field20 = self->mUnk20;  // count 34747
                u8* matrix = (u8*)self + 0xB0;  // count 34747
                new (frame) Result(Fn_710098F1B0(field20));  // count 34747
                Fn_memcpy(matrix, frame, 0x30);  // count 34747
                return MatrixOwner2857D8_SetMatrix(field20, matrix);  // count 34747
            }
            u32 bits = self->mUnk1C & 0xF8u;  // count 34747
            u64 field48_2 = self->mUnk48;  // count 34747
            u64 chosen;  // count 34747
            if (field48_2 == 0) {  // count 34747
                chosen = field48_2;  // count 1389
            } else {  // count 34747
                u64 value0 = At<u64>(field48_2, 0);  // count 34747
                u32 test = bits == 0xD8u;  // count 34747
                u64 answer = ((u64 (*)(u64, void*, u32))At<u64>(value0, 0x10))  // count 34747
                    (field48_2, (u8*)self + 0x40, (u64)test);  // count 34747
                chosen = answer;  // count 34747
            }
            if (bits != 0xD8u) {  // count 34747
                u64 field20_2 = self->mUnk20;  // count 69494
                u8* matrix = (u8*)self + 0xB0;  // count 69494
                new (frame) Result(Fn_710098F1B0(field20_2));  // count 69494
                Fn_memcpy(matrix, frame, 0x30);  // count 69494
                return MatrixOwner2857D8_SetMatrix(field20_2, matrix);  // count 69494
            }
            return chosen;  // count 34747
        }
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 3298
    }
}
