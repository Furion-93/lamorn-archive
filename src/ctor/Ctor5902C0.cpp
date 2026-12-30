// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100590400(void*, u64, void*, u64) __asm__("Fn_7100590400");
u64 Fn_7100590560(void*, u64, void*, u64) __asm__("Fn_7100590560");
u64 Fn_71005905CC(void*, u64, void*, u64) __asm__("Fn_71005905CC");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5902C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u64 Init5902C0(Obj5902C0* self, u64 a1, u8* a2);

// 0x71005902C0
u64 Init5902C0(Obj5902C0* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0xFF9F15C0: {
            return Fn_71005905CC(self, a1, a2, At<u64>(a2, 0x48));  // count 2
        }
        case 0x674F0E5A:
            return Fn_7100590560(self, a1, a2, At<u64>(a2, 0x48));  // count 1
        case 0xD1B7262D: {
            f32 field3C = self->mUnk3C;  // count 9940
            f32 field40 = self->mUnk40;  // count 9940
            u64 value90 = At<u64>(self->mUnk20, 0x90);  // count 9940
            f32 part = field40 - field3C;  // count 9940
            u32 part_2 = 0x3039u + At<u32>(value90, 0) * 0x41C64E6Du;  // count 9940
            At<u32>(value90, 0) = part_2;  // count 9940
            f32 bits = (f32)(u32)(part_2 & 0xFFFFFFFu);  // count 9940
            f32 part_3 = bits * 3.725290298461914e-09f;  // count 9940
            f32 part_4 = __builtin_elementwise_fma(part_3, part, field3C);  // count 9940
            self->mUnk38 = part_4;  // count 9940
            return Fn_7100590400(self, a1, (u8*)a2 + 0x8, 0xD242F2CF);  // count 9940
        }
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 1
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 1
        case 0x5844454C:  // XDEL
            return (u64)self;  // count 48
        case 0xDFA76F2:
            return Fn_7100590400(self, a1, (u8*)a2 + 0x8, 0x41B80947);  // count 3
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 1
        default:
            return Fn_710042FD18();  // count 1
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 1
    }
}
