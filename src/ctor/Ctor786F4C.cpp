// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710078708C(void*, u64) __asm__("Fn_710078708C");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");

struct Obj786F4C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

u32 Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100786F4C
u32 Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = self->mUnk48;
            u64 m1;
            if (v5 == 0) {
                m1 = v5;
            } else {
                u64 r7 = ((u64 (*)(u64, void*))VtableEntry(v5, 0x8))(v5, (u8*)self + 0x40);
                m1 = r7;
            }
            self->mUnk48 = 0;
            return m1;
        }
        case 0x49434D50: {  // 'ICMP'  // count 100
            u32 v1 = self->mUnk1C;  // count 100
            u32 t1 = v1 & 0xF8u;  // count 100
            self->mUnk1C = (u8)(v1 & 0xFFFFFFF7u);  // count 100
            if (!(self->mUnk20 != (u64)self)) {  // count 100
                self->mUnk1C = (u8)(v1 & 0xFFFFFFE7u);  // count 100
            }  // count 100
            if (t1 != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            } else {  // count 100
                u64 v4 = At<u64>(self->mUnk00, 0x38);  // count 100
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);  // count 100
            }  // count 100
        }  // count 100
        case 0x5AA0AF66:  // count 100
            return Fn_710078708C(self, a1);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
