// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710057C134(void*) __asm__("Fn_710057C134");
u64 Fn_7100721B24(void*, u64, f32) __asm__("Fn_7100721B24");
u32 Fn_7100B503E4(void*, u64) __asm__("Fn_7100B503E4");
u32 Fn_7100B50434(void*, u64) __asm__("Fn_7100B50434");
u32 Fn_7100B50490(void*, u64) __asm__("Fn_7100B50490");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50124 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x54];
    u8 mUnkA4;  // 0xA4
};

u32 InitB50124(ObjB50124* self, u64 a1, u8* a2);

// 0x7100B50124
u32 InitB50124(ObjB50124* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x6CEE608E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            } else {
                self->mUnkA4 = (u8)(self->mUnkA4 & 0xFFFFFFBFu);
                return Fn_710057C134(self);
            }
        case 0xBBD1228F:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            } else {  // cold
                u32 v8 = self->mUnkA4;  // cold
                self->mUnkA4 = (u8)(v8 | 0x40u);  // cold
                return Fn_710057C134(self);  // cold
            }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xE5284D10: {  // cold
            u32 v5 = self->mUnk1C;  // cold
            if ((v5 & 0xF8u) == 0xD8u) {  // cold
                u32 t9 = self->mUnkA4 & 0xC0u;  // cold
                self->mUnkA4 = (u8)(t9 | 1);  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x117D1CD7:  // cold
            return Fn_7100B50434(self, a1);  // cold
        case 0x7D01FCD1: {  // cold
            u32 v9 = self->mUnk1C;  // cold
            u32 t13 = v9 & 0xF8u;  // cold
            if (t13 == 0xD8u) {  // cold
                self->mUnkA4 = (u8)(self->mUnkA4 & 0xC0u);  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x99D9E4BC:  // cold
            return Fn_7100B50490(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xC4FEFAA7: {  // cold
            u32 t5 = self->mUnk1C & 0xF8u;  // cold
            u64 m2;  // cold
            if (t5 != 0xD8u) {  // cold
                m2 = (u64)self;  // cold
            } else {  // cold
                u64 r2 = Fn_7100721B24(self, a1, 0.0f);  // cold
                u32 t6 = self->mUnkA4 & 0xC0u;  // cold
                self->mUnkA4 = (u8)(t6 | 1);  // cold
                m2 = r2;  // cold
            }  // cold
            return m2;  // cold
        }  // cold
        case 0x5792664: {  // cold
            u32 v1 = self->mUnk1C;  // cold
            if ((v1 & 0xF8u) == 0xD8u) {  // cold
                u32 v2 = self->mUnkA4;  // cold
                u32 t1 = v2 & 0x3Fu;  // cold
                self->mUnkA4 = (u8)((v2 & 0xC0u) | (t1 != 1));  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x5641302E:  // 'VA0.'  // cold
            return Fn_7100B503E4(self, a1);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u64 v13 = self->mUnk48;  // cold
            u64 m7;  // cold
            if (v13 == 0) {  // cold
                m7 = v13;  // cold
            } else {  // cold
                u64 r16 = ((u64 (*)(u64, void*))VtableEntry(v13, 0x8))(v13, (u8*)self + 0x40);  // cold
                m7 = r16;  // cold
            }  // cold
            self->mUnk48 = 0;  // cold
            return m7;  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
