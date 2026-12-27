// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE466C(void*, u64) __asm__("Fn_7100FE466C");
u64 Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
u64 Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7101030B98(void*) __asm__("Fn_7101030B98");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE43D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x103];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2);

// 0x7100FE43D8
u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xA0932CDA:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk128 = 1;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0xF7278325: {  // cold
            u32 t2 = self->mUnk1C & 0xF8u;  // cold
            u64 m4;  // cold
            if (t2 != 0xD8u) {  // cold
                m4 = (u64)self;  // cold
            } else {  // cold
                u32 v9 = self->mUnk128;  // cold
                u64 m3;  // cold
                if (v9 == 0) {  // cold
                    m3 = (u64)self;  // cold
                } else {  // cold
                    u64 r1 = Fn_7100FE4D28(self, a1);  // cold
                    m3 = r1;  // cold
                }  // cold
                self->mUnk128 = 0;  // cold
                m4 = m3;  // cold
            }  // cold
            return m4;  // cold
        }  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100FE4C90(self, a1);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x91F1EF69:  // cold
            return Fn_7100FE466C(self, a1);  // cold
        case 0x9D33EF78:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7101030B98((u8*)self + 0x50);  // cold
        case 0xCD35388:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                u32 v15 = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
                At<u32>((u8*)self->mUnk130, 0x4) = (v15 > 1) ? v15 : 0 + 1;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x181E432F:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                u8* v17 = (u8*)self->mUnk130;  // cold
                u32 t8 = At<u32>(v17, 0x4) - 1;  // cold
                At<u32>(v17, 0x8) = 0;  // cold
                At<u32>(v17, 0xC) = t8;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0xB8DB432D:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                At<u32>((u8*)self->mUnk130, 0) = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
            }  // cold
            return (u64)self;  // cold
        case 0xC3617728:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk120 = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
