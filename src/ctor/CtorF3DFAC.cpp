// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F3E13C(void*, u64, void*) __asm__("Fn_7100F3E13C");
u64 Fn_7100F3E780(void*, u64) __asm__("Fn_7100F3E780");
u64 Fn_7100F3E910(void*, u64, void*) __asm__("Fn_7100F3E910");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF3DFAC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

void InitF3DFAC(ObjF3DFAC* self, u64 a1, u8* a2);

// 0x7100F3DFAC
void InitF3DFAC(ObjF3DFAC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x27A00D8B:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                Fn_7100F3E910(self, a1, (u8*)a2 + 0x8);
                return;
            }
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        case 0xE18CF3F3:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                Fn_7100F3E780(self, a1);
                return;
            }
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x3FAB419A:
            Fn_7100F3E13C(self, a1, a2);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
