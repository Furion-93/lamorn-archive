// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC118CC {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x18];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
};

u64 InitC118CC(ObjC118CC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C118CC
u64 InitC118CC(ObjC118CC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xE91B819: {  // cold
            u64 v2 = self->mUnkA0;  // cold
            self->mUnkB0 = At<u32>(At<u64>(a2, 0x48), 0x8);  // cold
            if (v2 == 0) {  // cold
                return v2;  // cold
            }  // cold
            u64 v5 = At<u64>(At<u64>(v2, 0), 0x30);  // cold
            return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v5)(v2, v5, a2, a3, a4, a5, a6, a7);  // cold
        }  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v6 = self->mUnk48;
            if (v6 != 0) {
                ((void (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);
            }
            u64 v9 = self->mUnk80;
            self->mUnk48 = 0;
            if (v9 != 0) {
                self->mUnk80 = 0;
                u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);
                return ((u64 (*)(u64, u64))v11)(v9, v11);
            }
            return v9;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
