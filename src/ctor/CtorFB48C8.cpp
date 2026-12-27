// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FB4A04(void*, u64) __asm__("Fn_7100FB4A04");
u64 Fn_7100FB4A60(void*, u64) __asm__("Fn_7100FB4A60");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFB48C8 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

u64 InitFB48C8(ObjFB48C8* self, u64 a1, u8* a2);

// 0x7100FB48C8
u64 InitFB48C8(ObjFB48C8* self, u64 a1, u8* a2) {  // hot 2
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return Fn_7100FB4A04(self, a1);
        case 0xB5961B35: {
            u32 v4 = self->mUnk80;
            u32 t5 = (u32)(((s32)v4 < (s32)0x63u) ? v4 : 0x63u);
            u32 t6 = (u32)((((s64)(s32)v4 + (s64)(s32)1) < 0) ? 0 : t5 + 1);
            self->mUnk80 = t6;
            return (u64)self;
        }
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x36106C21:
            return Fn_7100FB4A60(self, a1);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0xA9A04667: {
            u32 v3 = At<u32>(At<u64>(a2, 0x48), 0x8);
            u32 t3 = (u32)(((s32)v3 < (s32)0x64u) ? v3 : 0x64u);
            u32 t4 = (u32)(t3 & ~ (u32)((s32)t3 >> 31));
            self->mUnk80 = t4;
            return (u64)self;
        }
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0xF962518A: {
            u32 v1 = self->mUnk80;
            u32 t0 = (u32)(((s32)v1 < (s32)0x65u) ? v1 : 0x65u);
            u32 t2 = (u32)(((s32)v1 > 0) ? (t0 - 1) : 0);
            self->mUnk80 = t2;
            return (u64)self;
        }
        default:
            return Fn_710042FD18();  // count 1
    }
}
