// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjCCC118 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

void InitCCC118(ObjCCC118* self, u64 a1, u8* a2);

// 0x7100CCC118
void InitCCC118(ObjCCC118* self, u64 a1, u8* a2) {  // hot
    switch (At<u32>(a2, 0x40)) {
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);  // count 5
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);  // count 5
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);  // count 5
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);  // count 5
            return;
        case 0x5844454C:  // 'XDEL'
            break;
        default:
            Fn_710042FD18(self);  // count 5
            return;
    }
    u64 held = self->mUnk38;
    if (held != 0) {
        self->mUnk38 = 0;  // count 100
        ((u64 (*)(u64))VtableEntry(held, 0x8))(held);  // count 100
    }
    u64 owner = At<u64>(self->mUnk20, 0x90);
    u64 link = At<u64>(owner, 0x4030);
    u64 count = At<u64>(owner, 0x4038);
    ADD_REF_COUNT(count);
    if (link != 0) {
        u64 target = At<u64>(At<u64>(At<u64>(At<u64>(link, 0x8), 0x88), 0x38), 0x310);
        ((u64 (*)(u64, void*))VtableEntry(target, 0x38))(target, self);
    }
    if ((s32)DROP_REF_COUNT(count) <= 0) {
        ((void (*)(u64))VtableEntry(count, 0x8))(count);  // warm 1
    }
}
