// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F9B588(void*) __asm__("Fn_7100F9B588");
u64 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
u64 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF9B420 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2);

// 0x7100F9B420
u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[8];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xEE27E536:  // cold
            return Fn_7100F9C65C(self, a1, (u8*)self + 0x1E0);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100F9B588(self);  // cold
        case 0xADE14FB6: {  // cold
            u8* v6 = (u8*)self->mUnk30;  // cold
            At<u8>(loc8, 0x3) = 0;  // cold
            At<u8>(loc8, 0) = (u8)At<u32>(v6, 0x8C);  // cold
            At<u16>(loc8, 0x1) = 0x7F;  // cold
            u64 r9 = Fn_7100F9C410(self, a1, loc8);  // cold
            return r9;  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x1FD904CE: {  // cold
            u8* v1 = At<u8*>(a2, 0x48);  // cold
            u32 v2 = At<u32>(v1, 0x10);  // cold
            u32 v3 = At<u32>(v1, 0x14);  // cold
            At<u8>(loc8, 0x4) = (u8)v2;  // cold
            u32 v4 = At<u32>(v1, 0x8);  // cold
            u32 v5 = At<u32>(v1, 0xC);  // cold
            At<u8>(loc8, 0x5) = (u8)v3;  // cold
            At<u8>(loc8, 0x6) = (u8)v4;  // cold
            At<u8>(loc8, 0x7) = (u8)v5;  // cold
            u64 r6 = Fn_7100F9C410(self, a1, loc8 + 0x4);  // cold
            return r6;  // cold
        }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        default:
            return Fn_710042FD18();
    }
}
