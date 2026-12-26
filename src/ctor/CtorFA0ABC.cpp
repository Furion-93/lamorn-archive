// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FA0BFC(void*, u64) __asm__("Fn_7100FA0BFC");
u64 Fn_7100FA0CD4(void*, u64) __asm__("Fn_7100FA0CD4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 GetTableEntry(u64, u64) __asm__("_Z13GetTableEntryP15EntryTableOwnerj");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFA0ABC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 GetFA0ABC(ObjFA0ABC* self, u64 a1, u8* a2);

// 0x7100FA0ABC
u64 GetFA0ABC(ObjFA0ABC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x90BB9A0Eu) {
            return Fn_7100FA0CD4(self, a1);
        }
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18(self);
        }
        return HandleACTV(self);
    }
    if ((s32)v0 > (s32)0x4CAA4455u) {
        if (v0 == 0x4CAA4456u) {
            return Fn_7100FA0BFC(self, At<u64>(a2, 0x48));
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18(self);
        }
        u64 r6 = GetTableEntry(At<u64>(self->mUnk20, 0x90), 0xD);
        u64 v5 = At<u64>(At<u64>(r6, 0), 0x38);
        return ((u64 (*)(u64, void*, u64))v5)(r6, self, v5);
    }
    if (v0 == 0x49434D50u) {
        return Node55868C_ClearPending(self);
    }
    if (v0 != 0x49435456u) {
        return Fn_710042FD18(self);
    }
    return HandleICTV(self);
}
