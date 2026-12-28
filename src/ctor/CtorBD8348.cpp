// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD8348 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2C];
    u64 mUnk48;  // 0x48
};

u64 InitBD8348(ObjBD8348* self, u8* a1, u8* a2);

// 0x7100BD8348
u64 InitBD8348(ObjBD8348* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self, a1);  // cold
        case 0x5844454C: {  // 'XDEL'  // warm 10
            u64 v1 = self->mUnk48;  // warm 10
            u64 m0;  // warm 10
            if (v1 == 0) {  // warm 10
                m0 = v1;  // warm 10
            } else {  // warm 10
                u64 r6 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);  // warm 10
                m0 = r6;  // warm 10
            }
            self->mUnk48 = 0;  // warm 10
            u64 t0 = (u64)(a1) + 0x6F0268ull;  // warm 10
            u64 v4 = At<u64>(t0, 0);  // warm 10
            if (At<u32>(v4, 0x50) == self->mUnk18) {  // warm 10
                At<u32>(v4, 0x50) = 0xFFFFFFFF;  // warm 10
            }
            return m0;  // warm 10
        }
        default:  // cold
            return Fn_710042FD18(self, a1);  // cold
    }
}
