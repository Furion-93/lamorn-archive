// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71006E06F4(void*) __asm__("Fn_71006E06F4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6E058C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0xB];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

u64 Init6E058C(Obj6E058C* self, u64 a1, u8* a2);

// 0x71006E058C
[[gnu::cold]] u64 Init6E058C(Obj6E058C* self, u64 a1, u8* a2) {  // hot
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xCD0EF977:  // count 100000
            self->mUnk80 = 0;  // count 100000
            return Fn_71006E06F4(self);  // count 100000
        case 0x5844454C: {  // 'XDEL'
            u64 v5 = self->mUnk48;
            u64 m0;
            if (v5 == 0) {
                m0 = v5;
            } else {
                u64 r7 = ((u64 (*)(u64, void*))VtableEntry(v5, 0x8))(v5, (u8*)self + 0x40);
                m0 = r7;
            }
            self->mUnk48 = 0;  // count 100
            return m0;  // count 100
        }
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0xCCAA6CF0: {  // count 100
            self->mUnk90 = 0;  // count 100000
            self->mUnk80 = 1;  // count 100000
            u64 v2 = At<u64>(self->mUnk20, 0x38);  // count 100000
            u32 v3 = At<u32>(v2, 0x44);  // count 100000
            At<u64>(self, 0x84) = At<u64>(v2, 0x3C);  // count 100000
            self->mUnk8C = v3;  // count 100000
            return Fn_71006E06F4(self);  // count 100000
        }
        default:
            return Fn_710042FD18(self);  // count 100
    }
}
