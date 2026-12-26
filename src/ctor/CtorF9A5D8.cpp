// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100F9AE50(void*, u64) __asm__("Fn_7100F9AE50");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF9A5D8 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitF9A5D8(ObjF9A5D8* self, u64 a1, u8* a2);

// 0x7100F9A5D8
u64 InitF9A5D8(ObjF9A5D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x41434D50u) {  // cold
            return ActivateObject3C29A0(self, a1);  // cold
        }
        if (v0 != 0x41435456u) {  // warm 1
            return Fn_710042FD18(self, a1);  // warm 1
        }
        return HandleACTV(self, a1);  // warm 2
    }
    if (v0 == 0x49434D50u) {
        return Node55868C_ClearPending(self, a1);  // warm 3
    }
    if (v0 == 0x49435456u) {
        return HandleICTV(self, a1);  // warm 1
    }
    if (v0 != 0x5844454Cu) {
        return Fn_710042FD18(self, a1);  // warm 5
    }
    u64 v1 = self->mUnk48;
    if (v1 != 0) {
        ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_7100F9AE50(self, a1);
}
