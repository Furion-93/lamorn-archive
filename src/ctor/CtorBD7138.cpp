// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD7138 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x96C];
    u8 mUnk9AC;  // 0x9AC
};

void InitBD7138(ObjBD7138* self, u64 a1, u8* a2);

// 0x7100BD7138
void InitBD7138(ObjBD7138* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0xE703B5EC:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk9AC = 1;  // count 100
            }  // count 100
            return;  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        case 0xDBE433F7:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk9AC = 0;  // count 100
            }  // count 100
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
        u64 v3 = self->mUnk38;
    if (v3 != 0) {
        self->mUnk38 = 0;
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    u64 v10 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x260);
    u64 v12 = At<u64>(At<u64>(v10, 0), 0x38);
    ((u64 (*)(u64, void*, u64))v12)(v10, self, v12);
}
