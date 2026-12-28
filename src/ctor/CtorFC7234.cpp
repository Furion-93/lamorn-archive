// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_7100FC73E0(void*, u64) __asm__("Fn_7100FC73E0");
u32 Fn_7100FC77BC(void*, u64) __asm__("Fn_7100FC77BC");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFC7234 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
};

void InitFC7234(ObjFC7234* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100FC7234
void InitFC7234(ObjFC7234* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xFDF41184:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                u64 v6 = self->mUnk40;
                self->mUnk80 = 0;
                if (v6 == 0) {
                    return;
                } else {
                    u64 v7 = self->mUnk48;
                    if (v7 == 0) {
                        return;
                    } else {
                        u64 v9 = At<u64>(At<u64>(v7, 0), 0x10);
                        ((u32 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v9)(v7, (u8*)self + 0x40, 0, v9, a4,
                         a5, a6, a7);
                        return;
                    }
                }
            }
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            return;
        }
        case 0xB5074CD8:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            } else {
                Fn_7100FC77BC(self, a1);
                return;
            }
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0x380B1B23:
            Fn_7100FC73E0(self, a1);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        default:
            Fn_710042FD18(self);
            return;
    }
}
