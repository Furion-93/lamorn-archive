// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710124AECC(void*, u64, f32) __asm__("Fn_710124AECC");
u64 Fn_710124AA3C(void*, u64) __asm__("Fn_710124AA3C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj124A8EC {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

void Init124A8EC(Obj124A8EC* self, u64 a1, u8* a2) __asm__("_Z11Init124A8ECP10Obj124A8ECmPh");

// 0x710124A8EC
void Init124A8EC(Obj124A8EC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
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
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x17A35FBB:
            if ((At<u8>(self, 0x1C) & 0xF8) != 0xD8)
                return;  // cold
            Fn_710124AECC(self, a1, 0.0f);
            return;
        case 0x17CE194D:
            Fn_710124AA3C(self, a1);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
