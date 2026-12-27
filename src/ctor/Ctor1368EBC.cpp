// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7101368FF4(void*, u64, u64) __asm__("Fn_7101368FF4");
u64 Fn_7101369020(void*, u64, u64) __asm__("Fn_7101369020");
u64 Fn_710136913C(void*, u64, u64) __asm__("Fn_710136913C");
u64 Fn_710136964C(void*, u64) __asm__("Fn_710136964C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1368EBC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Init1368EBC(Obj1368EBC* self, u64 a1, u8* a2);

// 0x7101368EBC
u64 Init1368EBC(Obj1368EBC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x5AE08545: {
            u64 v2 = At<u64>(a2, 0x48);
            u64 v3 = self->mUnk30;
            u32 v4 = self->mUnk38;
            u32 v5 = At<u32>(v2, 0x8);
            u32 v6 = At<u32>(v3, 0x18);
            u32 t0 = (u32)(((s32)v5 > (s32)1) ? v5 : 0 + 1);
            u32 t1 = v4 + t0;
            self->mUnk38 = t1 - (v6 == 0 ? 0 : t1 / v6) * v6;
            self->mUnk3C = 0;
            return Fn_710136964C(self, a1);
        }
        case 0xB9FA982A:
            return Fn_710136913C(self, a1, At<u64>(a2, 0x48));
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x23842442:
            return Fn_7101368FF4(self, a1, At<u64>(a2, 0x48));
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x5036B9CF:
            return Fn_7101369020(self, a1, At<u64>(a2, 0x48));
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0xB3136713:
            return Fn_710136964C(self, a1);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
