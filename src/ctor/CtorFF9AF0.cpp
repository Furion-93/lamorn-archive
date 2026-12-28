// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FF9CD0(void*) __asm__("Fn_7100FF9CD0");
u64 Fn_7100FF9D68(void*, u64) __asm__("Fn_7100FF9D68");
u64 Fn_7100FFA3E4(void*, u64) __asm__("Fn_7100FFA3E4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFF9AF0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x32];
    u8 mUnk82;  // 0x82
};

void InitFF9AF0(ObjFF9AF0* self, u64 a1, u8* a2);

// 0x7100FF9AF0
[[gnu::cold]] void InitFF9AF0(ObjFF9AF0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5FF2B138:
            Fn_7100FF9D68(self, a1);
            return;
        case 0xD14239E8:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk82 = 0;
            }
            return;
        case 0xD577429B:
        case 0xDCBEB4B7:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                Fn_7100FFA3E4(self, a1);
                return;
            }
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = self->mUnk48;
            if (v5 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v5, 0x8))(v5, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        case 0x5F3BCEB4:
            Fn_7100FF9CD0(self);
            return;
        case 0x99DE8EA0:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk82 = 1;  // warm 100
            }
            return;
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
