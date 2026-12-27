// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A6D734(void*, u64, void*) __asm__("Fn_7100A6D734");
u64 Fn_7100A6D978(void*, u64, void*) __asm__("Fn_7100A6D978");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 DelegateArrayOwner931E1C_InvokeAll(void*, u64, void*) __asm__("_ZN24DelegateArrayOwner931E1C9InvokeAllEPvS0_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA6D5FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
};

u64 InitA6D5FC(ObjA6D5FC* self, u64 a1, u8* a2);

// 0x7100A6D5FC
u64 InitA6D5FC(ObjA6D5FC* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x33B80089:  // count 100
            return Fn_7100A6D734(self, a1, a2);  // count 100
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0xEDC5DDC6: {  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            u64 v5 = At<u64>(a2, 0x48);  // count 100
            At<u64>(loc4, 0) = 0xFFFFFFFF;  // count 100
            At<u8>(loc4, 0x8) = (u8)At<u8>(v5, 0x8);  // count 100
            u64 r1 = DelegateArrayOwner931E1C_InvokeAll(self, a1, loc4);  // count 100
            return r1;  // count 100
        }  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0xD9FB9F72:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk50 = (u8)At<u8>(At<u64>(a2, 0x48), 0x8);  // count 100
            }  // count 100
            return (u64)self;  // count 100
        case 0xF2FF8BDA:  // count 100
            return Fn_7100A6D978(self, a1, a2);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
