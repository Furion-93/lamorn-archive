// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009AB2F4(void*, u64) __asm__("Fn_71009AB2F4");
u64 Fn_71009AB338(void*, u64) __asm__("Fn_71009AB338");
u64 Fn_71009AB36C(void*, u64) __asm__("Fn_71009AB36C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Comp70830C_NotifyListener(void*) __asm__("_ZN10Comp70830C14NotifyListenerEv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AB110 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
};

u64 Init9AB110(Obj9AB110* self, u64 a1, u8* a2);

// 0x71009AB110
u64 Init9AB110(Obj9AB110* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x8BE293BC:  // cold
            return Fn_71009AB2F4(self, a1);  // cold
        case 0x3CE5A0F8:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            } else {  // cold
                u32 v3 = self->mUnk94;  // cold
                self->mUnk94 = (u8)(v3 | 0x40u);  // cold
                return Comp70830C_NotifyListener(self);  // cold
            }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x6CF96C34:  // cold
            return Fn_71009AB36C(self, a1);  // cold
        case 0xF4BD4F3E:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            } else {  // cold
                return Fn_71009AB338(self, a1);  // cold
            }  // cold
        case 0xA9569E45:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            } else {  // cold
                self->mUnk94 = (u8)(self->mUnk94 & 0xFFFFFFBFu);  // cold
                return Comp70830C_NotifyListener(self);  // cold
            }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v6 = self->mUnk48;
            u64 m0;
            if (v6 == 0) {
                m0 = v6;
            } else {
                u64 r13 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);
                m0 = r13;
            }
            self->mUnk48 = 0;
            return m0;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
