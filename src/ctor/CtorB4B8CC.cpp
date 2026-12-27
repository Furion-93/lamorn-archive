// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100348528(void*, u64, void*) __asm__("Fn_7100348528");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B4BA94(void*, u64) __asm__("Fn_7100B4BA94");
u64 Fn_7100B4BAD0(void*, u64, u64) __asm__("Fn_7100B4BAD0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB4B8CC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1A4];
    u8 mUnk1C1;  // 0x1C1
    u16 mUnk1C2;  // 0x1C2
};

u64 InitB4B8CC(ObjB4B8CC* self, u64 a1, u8* a2);

// 0x7100B4B8CC
u64 InitB4B8CC(ObjB4B8CC* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x14];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // count 100
            return (u64)self;  // count 100
        case 0x82A1D31:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnk1C1 = 1;  // count 100
            return (u64)self;  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0xFF1AA2B5:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnk1C1 = 0;  // count 100
            return (u64)self;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x7929F618:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnk1C2 = 0;  // count 100
            return (u64)self;  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0xCAEB85D8: {  // count 100
            u32 t2 = self->mUnk1C & 0xF8u;  // count 100
            u64 m0;  // count 100
            if (t2 != 0xD8u) {  // count 100
                m0 = (u64)self;  // count 100
            } else {  // count 100
                At<u32>(locC, 0) = At<u32>(a2, 0);  // count 100
                u64 r8 = Fn_7100348528(self, a1, locC);  // count 100
                m0 = r8;  // count 100
            }  // count 100
            return m0;  // count 100
        }  // count 100
        case 0x133F6B2C:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk1C2 = 1;
            return (u64)self;
        case 0x1FD00E2F:  // count 100
            return Fn_7100B4BAD0(self, a1, At<u64>(a2, 0x48));  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0xD285B71B:  // count 100
            return Fn_7100B4BA94(self, a1);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
