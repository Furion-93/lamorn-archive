// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710075AED8(void*, u64) __asm__("Fn_710075AED8");
u64 Fn_710075B04C(void*, u64) __asm__("Fn_710075B04C");
u64 Fn_7100764F98(void*, u64) __asm__("Fn_7100764F98");
u64 Fn_7100765514(void*, u64) __asm__("Fn_7100765514");
u64 Fn_7100765594(void*, u64, u64) __asm__("Fn_7100765594");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj764CC4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x187];
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0xE8];
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4CC];
    u8 mUnk760;  // 0x760
    u8 mUnk761;  // 0x761
    u8 mPad762[0x4];
    u8 mUnk766;  // 0x766
    u8 mUnk767;  // 0x767
};

u64 Init764CC4(Obj764CC4* self, u64 a1, u8* a2);

// 0x7100764CC4
u64 Init764CC4(Obj764CC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100764F98(self, a1);  // cold
        case 0x85C77326: {  // cold
            u64 v16 = At<u64>(a2, 0x48);  // cold
            return Fn_7100765594(self, a1, v16);  // cold
        }  // cold
        case 0x6615EBBA:  // cold
            return Fn_7100765514(self, a1);  // cold
        case 0xFB1AEAAE: {  // cold
            u32 v12 = self->mUnk1C;  // cold
            if ((v12 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u32 v13 = self->mUnk290;  // cold
            self->mUnk290 = v13 + 1;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x1B30B95D: {  // cold
            u32 v5 = self->mUnk1C;  // cold
            if ((v5 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u64 v6 = At<u64>(kNoRef, 0);  // cold
            u64 v7 = At<u64>(kNoRef, 0x8);  // cold
            u32 v8 = At<u32>(kNoRef, 0x10);  // cold
            At<u64>(self, 0x194) = v6;  // cold
            At<u64>(self, 0x19C) = v7;  // cold
            self->mUnk1A4 = v8;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x2B2A0CA7: {
            u32 v9 = self->mUnk1C;
            if ((v9 & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk767 = 1;
            return (u64)self;
        }
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x11991852: {  // cold
            u32 v4 = self->mUnk1C;  // cold
            if ((v4 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk766 = 0;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x5C58C5CD: {  // cold
            u32 v1 = self->mUnk1C;  // cold
            if ((v1 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk767 = 0;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0xB93309F2: {  // cold
            u32 v15 = self->mUnk1C;  // cold
            if ((v15 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk760 = 0;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0xF521FCB8: {  // cold
            u32 v11 = self->mUnk1C;  // cold
            if ((v11 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_710075B04C(self, a1);  // cold
        }  // cold
        case 0x717527B8: {  // cold
            u32 v2 = self->mUnk1C;  // cold
            if ((v2 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk760 = 1;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0xCFD6372B: {  // cold
            u32 v10 = self->mUnk1C;  // cold
            if ((v10 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_710075AED8(self, a1);  // cold
        }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xA979FC1A: {  // cold
            u32 v14 = self->mUnk1C;  // cold
            if ((v14 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk761 = 1;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x45387EE: {  // cold
            u32 v3 = self->mUnk1C;  // cold
            if ((v3 & 0xF8u) == 0xD8u) {  // cold
                self->mUnk761 = 0;  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
