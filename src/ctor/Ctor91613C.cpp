// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
void Fn_7100916268(void*) __asm__("Fn_7100916268");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj91613C {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x4C];
    u8 mUnkE4;  // 0xE4
};

void Init91613C(Obj91613C* self, u64 a1, u8* a2);

// 0x710091613C
void Init91613C(Obj91613C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x6B2E99FF:  // cold
            self->mUnkE4 = 0;  // cold
            return;  // cold
        case 0xE033580E:  // cold
            self->mUnkE4 = 1;  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x5844454C: {  // 'XDEL'
            Fn_7100916268(self);
            u64 v1 = self->mUnk90;
            if (v1 != 0) {
                self->mUnk90 = 0;  // warm 10
                u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // warm 10
                ((u64 (*)(u64, u64))v3)(v1, v3);  // warm 10
                return;  // warm 10
            }
            return;
        }
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
