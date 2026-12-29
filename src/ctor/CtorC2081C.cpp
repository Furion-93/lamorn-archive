// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 ActiveList43F518_SetActive(void*, u64, void*,
                               u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC2081C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

void GetC2081C(ObjC2081C* self, u64 a1, u8* a2);

// 0x7100C2081C
void GetC2081C(ObjC2081C* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u32 made = At<u8>(self, 0x1C);
        u32 made2 = At<u8>(self, 0x38);
        if ((made & 248) != 216 || made2 == 0) {
            return;
        }
        u8* inner = (u8*)self + 0x40;  // warm 1
        ActiveList43F518_SetActive(inner, a1, self, 0);  // warm 1
        return;  // warm 1
    }
    if ((s32)value40 <= 0x49434D4F) {  // cold
        if (value40 != 0x41434D50) {  // cold
            if (value40 == 0x41435456) {  // cold
                HandleACTV(self);  // cold
                return;  // cold
            }
            Fn_710042FD18(self);  // cold
            return;  // cold
        }
        ActivateObject3C29A0(self);  // cold
        return;  // cold
    }
    if (value40 != 0x49434D50) {  // cold
        if (value40 == 0x49435456) {  // cold
            HandleICTV(self);  // cold
            return;  // cold
        }
        Fn_710042FD18(self);  // cold
        return;  // cold
    }
    Node55868C_ClearPending(self);  // cold
}
