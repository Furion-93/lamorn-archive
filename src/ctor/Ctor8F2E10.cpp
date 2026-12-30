// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008F2F6C(void*, u64) __asm__("Fn_71008F2F6C");
u64 Fn_71008F30C0(void*, u64) __asm__("Fn_71008F30C0");
u64 Fn_71008F3294(void*, u64) __asm__("Fn_71008F3294");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Registrant8F2FE4_Unregister(void*, u64) __asm__("_ZN16Registrant8F2FE410UnregisterEP11World8F2FE4");

struct Obj8F2E10 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x54];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x44];
    u8 mUnkE4;  // 0xE4
};

u64 Init8F2E10(Obj8F2E10* self, u64 a1, u8* a2);

// 0x71008F2E10
u64 Init8F2E10(Obj8F2E10* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 1098
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 1131
        case 0x5844454C:  // XDEL
            return Fn_71008F2F6C(self, a1);  // count 25828
        default:
            return Fn_710042FD18(self);  // count 1735
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 1145
        case 0xCEAB111B: {
            u64 answer = Registrant8F2FE4_Unregister(self, self->mUnk38);  // count 4916
            self->mUnkE4 = 0;  // count 4916
            self->mUnk94 = 0xFFFFFFFF;  // count 4916
            self->mUnk9C = 0xFFFFFFFF;  // count 4916
            return answer;  // count 4916
        }
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 866
        case 0xB20BFB90:
            return Fn_71008F3294(self, a1);  // count 53641
        case 0xDD0C5F50:
            return Fn_71008F30C0(self, a1);  // count 9636
    }
}
