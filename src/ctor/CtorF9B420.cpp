// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F9B588(void*) __asm__("Fn_7100F9B588");
u64 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
u64 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF9B420 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2);

// 0x7100F9B420
u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2) {  // hot 1
    alignas(4) u8 color[0x4];
    alignas(4) u8 other[0x4];
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0xEE27E536:  // count 5
            return Fn_7100F9C65C(self, a1, (u8*)self + 0x1E0);  // count 5
        case 0x49434D50:  // 'ICMP'  // count 5
            return Node55868C_ClearPending(self);  // count 5
        case 0x41434D50:  // 'ACMP'  // count 5
            return ActivateObject3C29A0(self);  // count 5
        case 0x5844454C:  // 'XDEL'  // count 5
            return Fn_7100F9B588(self);  // count 5
        case 0xADE14FB6: {  // count 5
            u8* params = (u8*)self->mUnk30;  // count 5
            other[3] = 0;  // count 5
            other[0] = (u8)At<u32>(params, 0x8C);  // count 5
            At<u16>(other, 1) = 0x7F;  // count 5
            return Fn_7100F9C410(self, a1, other);  // count 5
        }
        case 0x41435456:  // 'ACTV'  // count 5
            return HandleACTV(self);  // count 5
        case 0x1FD904CE: {  // count 5
            u8* args = At<u8*>(a2, 0x48);  // count 5
            u32 red = At<u32>(args, 0x10);  // count 5
            u32 green = At<u32>(args, 0x14);  // count 5
            color[0] = (u8)red;  // count 5
            u32 blue = At<u32>(args, 0x8);  // count 5
            u32 alpha = At<u32>(args, 0xC);  // count 5
            color[1] = (u8)green;  // count 5
            color[2] = (u8)blue;  // count 5
            color[3] = (u8)alpha;  // count 5
            return Fn_7100F9C410(self, a1, color);  // count 5
        }
        case 0x49435456:  // 'ICTV'  // count 5
            return HandleICTV(self);  // count 5
        default:
            return Fn_710042FD18();
    }
}
