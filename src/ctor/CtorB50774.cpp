// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B508D4(void*, u64) __asm__("Fn_7100B508D4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50774 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 InitB50774(ObjB50774* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B50774
u64 InitB50774(ObjB50774* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = self->mUnk48;
            u64 m0;
            if (v5 == 0) {
                m0 = v5;
            } else {
                u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v5, 0x8))(v5, (u8*)self + 0x40);
                m0 = r9;
            }
            self->mUnk48 = 0;
            return m0;
        }
        case 0xE793E59C:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            } else {  // count 100
                u64 v2 = self->mUnk48;  // count 100
                if (v2 == 0) {  // count 100
                    return v2;  // count 100
                } else {  // count 100
                    u64 v4 = At<u64>(At<u64>(v2, 0), 0x10);  // count 100
                    return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v4)(v2, (u8*)self + 0x40, 0, v4, a4, a5, a6, a7);  // count 100
                }  // count 100
            }  // count 100
        case 0x6488E384:  // count 100
            return Fn_7100B508D4(self, a1);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
