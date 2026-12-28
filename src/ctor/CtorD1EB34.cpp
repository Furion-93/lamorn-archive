// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");

struct ObjD1EB34 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void InitD1EB34(ObjD1EB34* self, u64 a1, u8* a2);

// 0x7100D1EB34
void InitD1EB34(ObjD1EB34* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0x5844454C:  // 'XDEL'
            break;
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
    if (self->mUnk50 != 0) {
        if (u64 owner = self->mUnk38)  // count 300
            RemoveSlotEntry(owner, self->mUnk48, self->mUnk4C);  // count 300
        ReleaseRefAt((u8*)self + 0x40);  // count 300
    }
    u64 held = self->mUnk58;
    self->mUnk50 = 0;
    if (held != 0) {
        self->mUnk58 = 0;  // count 300
        ((void (*)(u64))VtableEntry(held, 8))(held);  // count 300
        if (u64 again = self->mUnk58) {  // count 300
            self->mUnk58 = 0;  // count 300
            ((void (*)(u64))VtableEntry(again, 8))(again);  // count 300
        }
    }
}
