// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A705E0(void*, u64) __asm__("Fn_7100A705E0");
u64 Fn_7100A70DE0(void*, u64, void*) __asm__("Fn_7100A70DE0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA704B4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitA704B4(ObjA704B4* self, u64 a1, u8* a2);

// 0x7100A704B4
u64 InitA704B4(ObjA704B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u64 r7 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                m0 = r7;
            }
            self->mUnk48 = 0;
            return m0;
        }
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x85B4D655:  // cold
            return Fn_7100A70DE0(self, a1, a2);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x4566625B:  // 'Efb['  // count 3000
            return Fn_7100A705E0(self, a1);  // count 3000
        default:
            return Fn_710042FD18(self);  // cold
    }
}
