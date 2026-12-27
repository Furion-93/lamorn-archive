// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FFD260(void*, u64) __asm__("Fn_7100FFD260");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFFD144 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
    u8 mUnk96;  // 0x96
};

u64 InitFFD144(ObjFFD144* self, u64 a1, u8* a2);

// 0x7100FFD144
u64 InitFFD144(ObjFFD144* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xF18D80B8:
            self->mUnk95 = 1;
            return (u64)self;
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x5844454C:  // 'XDEL'
            return Fn_7100FFD260(self, a1);
        case 0xCDA630C4:
            self->mUnk96 = 1;
            return (u64)self;
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x3F18A6DA: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u32 v2 = self->mUnk8C;
            if ((u32)(v2 + 1) == 0) {
                return (u64)self;
            }
            u32 v3 = self->mUnk80;
            if (v3 == 5) {
                self->mUnk94 = 1;
                return (u64)self;
            }
            if (v3 != 0) {
                return (u64)self;
            }
            self->mUnk94 = 1;
            return (u64)self;
        }
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        default:
            return Fn_710042FD18();
    }
}
