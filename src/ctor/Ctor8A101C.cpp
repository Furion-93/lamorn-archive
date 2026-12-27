// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008A119C(void*, u64, void*, u64) __asm__("Fn_71008A119C");
u64 Fn_71008A1360(void*, u64, void*, u64, void*) __asm__("Fn_71008A1360");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8A101C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 Init8A101C(Obj8A101C* self, u64 a1, u8* a2);

// 0x71008A101C
u64 Init8A101C(Obj8A101C* self, u64 a1, u8* a2) {
    alignas(4) u8 loc1C[4];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v3 = self->mUnk48;
            u64 m2;
            if (v3 == 0) {
                m2 = v3;
            } else {
                u64 r8 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
                m2 = r8;
            }
            self->mUnk48 = 0;
            return m2;
        }
        case 0x923BABB6:  // cold
        case 0xB9F6E589:  // cold
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xCC953A1F: {  // cold
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u64 m0;  // cold
            if (t0 != 0xD8u) {  // cold
                m0 = (u64)self;  // cold
            } else {  // cold
                u64 v2 = At<u64>(a2, 0x48);  // cold
                At<u8>(loc1C, 0) = 0;  // cold
                u64 r1 = Fn_71008A1360(self, a1, (u8*)a2 + 0x8, v2, loc1C);  // cold
                m0 = r1;  // cold
            }  // cold
            return m0;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xEADA60AA:  // cold
            return Fn_71008A119C(self, a1, a2, At<u64>(a2, 0x48));  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
