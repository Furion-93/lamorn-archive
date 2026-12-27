// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100ABB400(void*, void*, u64) __asm__("Fn_7100ABB400");
u64 Fn_7100ABB488(void*, void*, void*) __asm__("Fn_7100ABB488");
u64 Fn_7100ABB524(void*, void*, void*) __asm__("Fn_7100ABB524");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjABB254 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

u64 InitABB254(ObjABB254* self, u8* a1, u8* a2);

// 0x7100ABB254
u64 InitABB254(ObjABB254* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x839890E2:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            } else {  // cold
                u64 t1 = (u64)(a1) + 0x6F0268ull;  // cold
                u64 v3 = At<u64>(At<u64>(t1, 0), 0x20);  // cold
                if (v3 == 0) {  // cold
                    return (u64)self;  // cold
                } else {  // cold
                    return Fn_7100ABB400(self, a1, v3);  // cold
                }  // cold
            }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xA0C524B1:  // cold
            return Fn_7100ABB488(self, a1, a2);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xDC290552:  // cold
            return Fn_7100ABB524(self, a1, a2);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v4 = self->mUnk48;
            if (v4 != 0) {
                ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
            }
            u64 v7 = self->mUnk88;
            self->mUnk48 = 0;
            u64 m2;
            if (v7 == 0) {
                m2 = v7;
            } else {
                u64 r12 = ((u64 (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0x80);
                m2 = r12;
            }
            self->mUnk88 = 0;
            return m2;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
