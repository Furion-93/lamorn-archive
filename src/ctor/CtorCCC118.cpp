// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
void InitCCC118(ObjCCC118* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        case 0x5844454C:  // 'XDEL'
            break;
        default:  // count 100
            Fn_710042FD18(self);  // count 100
            return;  // count 100
    }
        u64 v1 = self->mUnk38;
    if (v1 != 0) {
        self->mUnk38 = 0;
        ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    u64 v5 = At<u64>(self->mUnk20, 0x90);
    u64 v6 = At<u64>(v5, 0x4038);
    u64 v7 = At<u64>(v5, 0x4030);
    ADD_REF_COUNT(v6);
    if (v7 != 0) {
        u64 v11 = At<u64>(At<u64>(At<u64>(At<u64>(v7, 0x8), 0x88), 0x38), 0x310);
        ((u64 (*)(u64, void*))VtableEntry(v11, 0x38))(v11, self);
    }
    if ((s32)DROP_REF_COUNT(v6) <= 0) {
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        return;
    }
}
