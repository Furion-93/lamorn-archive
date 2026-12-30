// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008A119C(void*, u64, void*, u64) __asm__("Fn_71008A119C");
u64 Fn_71008A1360(void*, u64, void*, u64, void*) __asm__("Fn_71008A1360");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8A101C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

void Init8A101C(Obj8A101C* self, u64 a1, u8* a2);

// 0x71008A101C
void Init8A101C(Obj8A101C* self, u64 a1, u8* a2) {  // hot 10000
    alignas(4) u8 loc1C[4];
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 94
            if (field48 != 0) {  // count 94
                ((u64 (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 94
            }
            self->mUnk48 = 0;  // count 94
            return;  // count 94
        }
        default:
            Fn_710042FD18(self);  // count 1
            return;  // count 1
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
        case 0xEADA60AA:
            Fn_71008A119C(self, a1, a2, At<u64>(a2, 0x48));  // count 9898
            return;  // count 9898
        case 0x923BABB6:
        case 0xB9F6E589:
            return;  // count 1
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
        case 0xCC953A1F: {
            u32 bits = self->mUnk1C & 0xF8u;  // count 2
            if (bits == 0xD8u) {  // count 2
                u64 value48 = At<u64>(a2, 0x48);  // count 1
                At<u8>(loc1C, 0) = 0;  // count 1
                Fn_71008A1360(self, a1, (u8*)a2 + 0x8, value48, loc1C);  // count 1
            }
            return;  // count 2
        }
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
    }
}
