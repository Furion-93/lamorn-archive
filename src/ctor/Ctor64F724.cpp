// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710064F8A8(void*, u64) __asm__("Fn_710064F8A8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj64F724 {
    u8 mPad00[0xD0];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Init64F724(Obj64F724* self, u64 a1, u8* a2);

// 0x710064F724
u64 Init64F724(Obj64F724* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v2 = self->mUnkD0;
            if (v2 != 0) {
                self->mUnkD0 = 0;
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            }
            u64 v5 = self->mUnkD8;
            if (v5 != 0) {
                self->mUnkD8 = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
            u64 v8 = self->mUnkE8;
            if (v8 != 0) {
                self->mUnkE8 = 0;
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
            }
            u64 v11 = self->mUnkF0;
            if (v11 != 0) {
                self->mUnkF0 = 0;
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
            }
            u64 v14 = self->mUnkE0;
            if (v14 != 0) {
                self->mUnkE0 = 0;
                u64 v16 = At<u64>(At<u64>(v14, 0), 0x8);
                return ((u64 (*)(u64, u64))v16)(v14, v16);
            }
            return v14;
        }
        case 0xC6E50F54:  // cold
            return Fn_710064F8A8(self, At<u64>(a2, 0x48));  // cold
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        default:
            return Fn_710042FD18(self);
    }
}
