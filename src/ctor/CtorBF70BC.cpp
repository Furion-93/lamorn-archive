// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBF70BC {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x12C];
    u8 mUnk17C;  // 0x17C
};

void InitBF70BC(ObjBF70BC* self, u64 a1, u8* a2);

// 0x7100BF70BC
void InitBF70BC(ObjBF70BC* self, u64 a1, u8* a2) {
    switch (At<u32>(a2, 0x40)) {
        case 0x5844454C: {  // 'XDEL'
            u64 held = self->mUnk48;  // count 3000
            if (held != 0)  // count 3000
                ((void (*)(u64, void*))VtableEntry(held, 0x8))(held, (u8*)self + 0x40);  // count 3000
            self->mUnk48 = 0;  // count 3000
            return;  // count 3000
        }
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x56F52144:  // count 100
            self->mUnk17C = 0;  // count 100
            return;  // count 100
        case 0x80372C3E:  // count 100
            self->mUnk17C = 1;  // count 100
            return;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        default:  // count 100
            Fn_710042FD18(self);  // count 100
            return;  // count 100
    }
}
