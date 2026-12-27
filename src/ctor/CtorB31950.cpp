// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B31A8C(void*, u64) __asm__("Fn_7100B31A8C");
u64 Fn_7100B31AE0(void*, u64) __asm__("Fn_7100B31AE0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB31950 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitB31950(ObjB31950* self, u64 a1, u8* a2);

// 0x7100B31950
u64 InitB31950(ObjB31950* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                m0 = r9;
            }
            self->mUnk48 = 0;
            return m0;
        }
        case 0xAC5D363A:  // count 100
            return Fn_7100B31AE0(self, a1);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x91A2E796:  // count 100
            return Fn_7100B31A8C(self, a1);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
