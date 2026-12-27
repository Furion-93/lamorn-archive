// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetWorld(u64) __asm__("Fn_710027F33C");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD2E1C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2);

// 0x7100BD2E1C
u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x993A152A: {
            u32 t3 = self->mUnk1C & 0xF8u;
            u64 m8;
            if (t3 != 0xD8u) {
                m8 = (u64)self;
            } else {
                self->mUnk38 = 1;
                u64 r9 = GetWorld(a1);
                u64 t4 = (u64)((u8*)r9) + 0x7F5D0ull;
                At<u8>(At<u64>(t4, 0), 0x4FC) = 0;
                m8 = r9;
            }
            return m8;
        }
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u32 v1 = self->mUnk38;  // cold
            u64 m0;  // cold
            if (v1 == 0) {  // cold
                m0 = (u64)self;  // cold
            } else {  // cold
                u64 r1 = GetWorld(a1);  // cold
                u64 t0 = (u64)((u8*)r1) + 0x7F5D0ull;  // cold
                At<u8>(At<u64>(t0, 0), 0x4FC) = 1;  // cold
                m0 = r1;  // cold
            }  // cold
            return m0;  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x3689C66C: {  // cold
            u32 t1 = self->mUnk1C & 0xF8u;  // cold
            u64 m4;  // cold
            if (t1 != 0xD8u) {  // cold
                m4 = (u64)self;  // cold
            } else {  // cold
                self->mUnk38 = 0;  // cold
                u64 r6 = GetWorld(a1);  // cold
                u64 t2 = (u64)((u8*)r6) + 0x7F5D0ull;  // cold
                At<u8>(At<u64>(t2, 0), 0x4FC) = 1;  // cold
                m4 = r6;  // cold
            }  // cold
            return m4;  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
