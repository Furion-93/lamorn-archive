// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FB9AD0(void*) __asm__("Fn_7100FB9AD0");
u64 Fn_7100FB9B34(void*, u64, void*, u64) __asm__("Fn_7100FB9B34");
u64 Fn_7100FB9BE4(void*, u64) __asm__("Fn_7100FB9BE4");
u64 Fn_7100FB9C34(void*, u64, f32, f32, f32) __asm__("Fn_7100FB9C34");
u64 Fn_7100FB9CA0(void*, u64, f32, f32, f32) __asm__("Fn_7100FB9CA0");
u64 Fn_7100FB9D0C(void*, f32, f32, f32) __asm__("Fn_7100FB9D0C");
u64 Fn_7100FB9D78(void*, f32, f32, f32) __asm__("Fn_7100FB9D78");
u64 Fn_7100FB9E0C(void*, u64, f32, f32) __asm__("Fn_7100FB9E0C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFB98D4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1DB];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
};

u64 InitFB98D4(ObjFB98D4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100FB98D4
u64 InitFB98D4(ObjFB98D4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xDD0896B4:  // cold
            return Fn_7100FB9BE4(self, At<u64>(a2, 0x48));  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xB983BA61: {  // cold
            u64 v2 = At<u64>(a2, 0x48);  // cold
            return Fn_7100FB9B34(self, a1, a2, v2);  // cold
        }  // cold
        case 0x3E7096CC:  // cold
            return Fn_7100FB9D0C(self, f0, f1, f2);  // cold
        case 0x4730FB3E:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                u32 v14 = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
                self->mUnk200 = v14;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100FB9AD0(self);  // cold
        case 0xCD342733: {  // cold
            u32 v6 = self->mUnk1C;  // cold
            if ((v6 & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk1FC = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
            return (u64)self;  // cold
        }  // cold
        case 0xE00E34AD:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk1F8 = At<u32>(At<u8*>(a2, 0x48), 0x8);  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x86FE15E1:  // cold
            return Fn_7100FB9E0C(self, At<u64>(a2, 0x48), f0, f1);  // cold
        case 0x8BBD4229:  // cold
            return Fn_7100FB9D78(self, f0, f1, f2);  // cold
        case 0x43CE7A90:  // cold
            return Fn_7100FB9C34(self, At<u64>(a2, 0x48), f0, f1, f2);  // cold
        case 0x54499CDE: {  // cold
            u64 v10 = At<u64>(a2, 0x48);  // cold
            return Fn_7100FB9CA0(self, v10, f0, f1, f2);  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
