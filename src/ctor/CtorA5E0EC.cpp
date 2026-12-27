// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007753FC(void*, u64) __asm__("Fn_71007753FC");
u64 Fn_71009FE854(void*, u64) __asm__("Fn_71009FE854");
u64 Fn_7100A5E290(void*, u64) __asm__("Fn_7100A5E290");
u64 Fn_7100A5E35C(void*, u64) __asm__("Fn_7100A5E35C");
u64 Fn_7100A5E408(void*, u64) __asm__("Fn_7100A5E408");
u64 Fn_7100A5E4B4(void*, u64, u64) __asm__("Fn_7100A5E4B4");
u64 Fn_7100A5E560(void*) __asm__("Fn_7100A5E560");
u64 Fn_7100A5E610(void*, u64) __asm__("Fn_7100A5E610");
u64 Fn_710125EA50(void*, u64, void*) __asm__("Fn_710125EA50");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA5E0EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 GetA5E0EC(ObjA5E0EC* self, u64 a1, u8* a2);

// 0x7100A5E0EC
u64 GetA5E0EC(ObjA5E0EC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100A5E290(self, a1);  // cold
        case 0x3DE7894E:
            return Fn_7100A5E408(self, At<u64>(a2, 0x48));
        case 0x80633B6A:  // cold
            return Fn_7100A5E35C(self, At<u64>(a2, 0x48));  // cold
        case 0x539BD82B:  // cold
            return Fn_7100A5E4B4(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x3AFCE488:  // cold
            return Fn_7100A5E610(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x7DEF7F3F:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_71009FE854(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x5D680537:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_71007753FC(self, a1);  // cold
        case 0xB783731B:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_710125EA50(self, a1, At<u8*>(a2, 0x48) + 0x8);  // cold
        case 0xC40BD2DA:  // cold
            return Fn_7100A5E560(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
