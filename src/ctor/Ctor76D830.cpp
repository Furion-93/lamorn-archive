// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000688C4(u64, u64, void*, u64) __asm__("Fn_71000688C4");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_710076DA04(u64, void*, void*, u64) __asm__("Fn_710076DA04");
u64 Fn_710076DA0C(u64, void*, void*, u64) __asm__("Fn_710076DA0C");
u64 Fn_710076DA14(void*, void*, void*) __asm__("Fn_710076DA14");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj76D830 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Get76D830(Obj76D830* self, u8* a1, u8* a2);

// 0x710076D830
u64 Get76D830(Obj76D830* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u8* v17 = (u8*)self->mUnk20;
            u8* t10 = (u8*)((u64)(a1) + 0x6F0280ull);
            u32 v19 = At<u32>(a2, 0x8);
            u32 v20 = self->mUnk18;
            u32 v23 = At<u16>(At<u8*>(v17, 0x90), 0xC);
            u64 t11 = At<u64>(At<u8*>(t10, 0), 0x48) + (u64)(u32)v23 * (u64)(u32)0x48u;
            return Fn_71000688C4(t11 + 0x14B8ull, (u64)v20, a1, (u64)v19);
        }
        case 0x108201A1: {  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u32 v14 = At<u32>(a2, 0x8);  // cold
            u8* t8 = (u8*)((u64)(a1) + 0x6F0280ull);  // cold
            return Fn_710076DA04(At<u64>(At<u8*>(t8, 0), 0x48) + 0x14B0ull, a1, self, (u64)v14);  // cold
        }  // cold
        case 0x471243FF: {  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u32 v10 = At<u32>(a2, 0x8);  // cold
            u8* t5 = (u8*)((u64)(a1) + 0x6F0280ull);  // cold
            return Fn_710076DA0C(At<u64>(At<u8*>(t5, 0), 0x48) + 0x14B0ull, a1, self, (u64)v10);  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self, a1);  // cold
        case 0xB28D9C6E:  // cold
            return Fn_710076DA14(self, a1, a2);  // cold
        case 0x26E1B6F7:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                u8* v2 = (u8*)self->mUnk20;  // cold
                u8* t1 = (u8*)((u64)(a1) + 0x6F0280ull);  // cold
                u32 v4 = At<u32>(a2, 0x8);  // cold
                u32 v5 = self->mUnk18;  // cold
                u32 v8 = At<u16>(At<u8*>(v2, 0x90), 0xC);  // cold
                u64 t2 = At<u64>(At<u8*>(t1, 0), 0x48) + (u64)(u32)v8 * (u64)(u32)0x48u;  // cold
                return Fn_71000688C4(t2 + 0x14B8ull, (u64)v5, a1, (u64)v4);  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self, a1);  // cold
        default:  // cold
            return Fn_710042FD18(self, a1);  // cold
    }
}
