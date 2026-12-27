// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBE0420 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2);

// 0x7100BE0420
u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            u64 v4 = self->mUnk88;
            self->mUnk48 = 0;
            if (v4 != 0) {
                ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);
            }
            u64 v7 = self->mUnkC8;
            self->mUnk88 = 0;
            if (v7 != 0) {
                ((void (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0xC0);
            }
            u64 v10 = self->mUnk118;
            self->mUnkC8 = 0;
            if (v10 != 0) {
                self->mUnk118 = 0;
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
            }
            u64 v13 = self->mUnk120;
            if (v13 != 0) {
                self->mUnk120 = 0;
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
            }
            u64 v16 = self->mUnk100;
            if (v16 != 0) {
                self->mUnk100 = 0;
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
            }
            u64 v19 = self->mUnk108;
            if (v19 != 0) {
                self->mUnk108 = 0;
                u64 v21 = At<u64>(At<u64>(v19, 0), 0x8);
                return ((u64 (*)(u64, u64))v21)(v19, v21);
            }
            return v19;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
