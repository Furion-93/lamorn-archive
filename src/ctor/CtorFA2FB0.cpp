// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FA3110(void*, void*, u64) __asm__("Fn_7100FA3110");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFA2FB0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x34];
    u32 mUnk84;  // 0x84
};

u64 InitFA2FB0(ObjFA2FB0* self, u8* a1, u8* a2);

// 0x7100FA2FB0
u64 InitFA2FB0(ObjFA2FB0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x7B87C794: {  // cold
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u64 m1;  // cold
            if (t0 != 0xD8u) {  // cold
                m1 = (u64)self;  // cold
            } else {  // cold
                u64 r6 = GetEntityParamId8217B0((u64)At<u32>(a2, 0x8), (u8*)a1 + 0x38);  // cold
                if (!(self->mUnk84 == (u32)r6)) {  // cold
                    self->mUnk84 = (u32)r6;  // cold
                }  // cold
                m1 = r6;  // cold
            }  // cold
            return m1;  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xCA47A72A:  // cold
            return Fn_7100FA3110(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u64 v2 = self->mUnk48;  // cold
            u64 m0;  // cold
            if (v2 == 0) {  // cold
                m0 = v2;  // cold
            } else {  // cold
                u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);  // cold
                m0 = r4;  // cold
            }  // cold
            self->mUnk48 = 0;  // cold
            return m0;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
