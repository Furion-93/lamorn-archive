// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_71018C19E8 __asm__("g_71018C19E8");
extern u32 G_71018C19EC __asm__("g_71018C19EC");
extern u32 G_71018C19F0 __asm__("g_71018C19F0");
extern u8 G_71018C19F4[] __asm__("g_71018C19F4");
extern u32 G_71018C19F8 __asm__("g_71018C19F8");
u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_7100F28510(void*, u64, u64, void*) __asm__("Fn_7100F28510");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 GetTableEntry(u64, u64) __asm__("_Z13GetTableEntryP15EntryTableOwnerj");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF27E00 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x14];
    u8 mUnk3C;  // 0x3C
};

u32 InitF27E00(ObjF27E00* self, u64 a1, u8* a2);

// 0x7100F27E00
u32 InitF27E00(ObjF27E00* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x20CAA525:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk3C = 0;
            return Fn_7100F28510(self, a1, (u64)G_71018C19EC, (u8*)a2 + 0x8);
        case 0x5844454C: {  // 'XDEL'
            u64 r6 = GetTableEntry(At<u64>((u8*)self->mUnk20, 0x90), 0x17);
            u64 v4 = (u64)VtableEntry(r6, 0x38);
            return ((u32 (*)(u64, void*, u64))v4)(r6, self, v4);
        }
        case 0xDED785FC:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100F28510(self, a1, (u64)G_71018C19F8, (u8*)a2 + 0x8);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0xFEC0E24E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100F28510(self, a1, (u64)G_71018C19F0, (u8*)a2 + 0x8);
        case 0x1D55DB9E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk3C = 1;
            return Fn_7100F28510(self, a1, (u64)G_71018C19E8, (u8*)a2 + 0x8);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0xBF21FD60:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100F28510(self, a1, (u64)At<u32>(G_71018C19F4, 0), (u8*)a2 + 0x8);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
