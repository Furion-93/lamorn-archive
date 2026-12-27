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
    switch (v0) {
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x5844454C: {  // 'XDEL'
            u64 r6 = GetTableEntry(At<u64>(self->mUnk20, 0x90), 0xD);
            u64 v5 = At<u64>(At<u64>(r6, 0), 0x38);
            return ((u64 (*)(u64, void*, u64))v5)(r6, self, v5);
        }
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x90BB9A0E:
            return Fn_7100FA0CD4(self, a1);
        case 0x4CAA4456:
            return Fn_7100FA0BFC(self, At<u64>(a2, 0x48));
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        default:
            return Fn_710042FD18(self);
    }
}
