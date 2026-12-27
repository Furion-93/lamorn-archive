// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC23198 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xC0];
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
};

void InitC23198(ObjC23198* self, u64 a1, u8* a2);

// 0x7100C23198
void InitC23198(ObjC23198* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'  // count 100
            u64 v6 = self->mUnk48;  // count 100
            if (v6 != 0) {  // count 100
                ((void (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);  // count 100
            }  // count 100
            u64 v9 = self->mUnk80;  // count 100
            self->mUnk48 = 0;  // count 100
            u64 v11 = At<u64>(At<u64>(v9, 0), 0x10);  // count 100
            ((u64 (*)(u64, u64))v11)(v9, v11);  // count 100
            return;  // count 100
        }  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            HandleICTV(self);  // count 100
            return;  // count 100
        case 0x79AE7726:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                u32 v5 = self->mUnk148;  // count 100
                self->mUnk148 = v5 - 1;  // count 100
            }  // count 100
            return;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            ActivateObject3C29A0(self);  // count 100
            return;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            HandleACTV(self);  // count 100
            return;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            Node55868C_ClearPending(self);  // count 100
            return;  // count 100
        case 0x9CBA55DB:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                u32 v2 = self->mUnk148;  // count 100
                self->mUnk148 = v2 + 1;  // count 100
            }  // count 100
            return;  // count 100
        case 0x67045848:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk14C = 1;  // count 100
            }  // count 100
            return;  // count 100
        case 0x8C6BCBB:
            break;
        default:  // count 100
            Fn_710042FD18(self);  // count 100
            return;  // count 100
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        self->mUnk14C = 0;
    }
}
