// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A16804(void*, u64) __asm__("Fn_7100A16804");
u64 Fn_7100A1684C(void*, u64) __asm__("Fn_7100A1684C");
u64 Fn_7100A16C00(void*, u64) __asm__("Fn_7100A16C00");
u64 Fn_7100A16CE0(void*, u64, u64) __asm__("Fn_7100A16CE0");
u64 Fn_7100A16E8C(void*, u64) __asm__("Fn_7100A16E8C");
u64 Fn_7100F10F5C(void*, u64, void*, void*, u64) __asm__("Fn_7100F10F5C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA1669C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u64 InitA1669C(ObjA1669C* self, u64 a1, u8* a2);

// 0x7100A1669C
u64 InitA1669C(ObjA1669C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xBE7AABBC:  // count 100
            return Fn_7100A16804(self, a1);  // count 100
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0x31616A15:  // count 100
            return Fn_7100A16E8C(self, a1);  // count 100
        case 0xC58A2B6D:  // count 100
            return Fn_7100A1684C(self, a1);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0xE6F55016:  // count 100
            return Fn_7100A16C00(self, a1);  // count 100
        case 0x93D4DC52:  // count 100
            return Fn_7100A16CE0(self, a1, At<u64>(a2, 0x48));  // count 100
        case 0xA9C40701: {  // count 100
            u32 v2 = self->mUnk48;  // count 100
            u64 m0;  // count 100
            if (v2 == 0x1344B4AAu) {  // count 100
                m0 = (u64)self;  // count 100
            } else {  // count 100
                u64 v3 = At<u64>(self, 0x48);  // count 100
                u64 v4 = self->mUnk50;  // count 100
                At<u32>(loc8, 0x10) = self->mUnk58;  // count 100
                u8* v6 = (u8*)self->mUnk30;  // count 100
                At<u64>(loc8, 0) = v3;  // count 100
                At<u64>(loc8, 0x8) = v4;  // count 100
                u64 r1 = Fn_7100F10F5C(self, a1, loc8, v6 + 0x38, 1);  // count 100
                m0 = r1;  // count 100
            }  // count 100
            return m0;  // count 100
        }  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
