// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
u32 Fn_7100FE5DD8(void*, u64) __asm__("Fn_7100FE5DD8");
void Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
u64 SendColor1030BD0(u64, void*, u64,
                     void*) __asm__("_Z16SendColor1030BD0P12StateContextP16CEntityComponent7StateIdPKh");

struct ObjFE5968 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
};

void InitFE5968(ObjFE5968* self, u64 a1, u8* a2);

// 0x7100FE5968
[[gnu::cold]] void InitFE5968(ObjFE5968* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[0x4];
    u32 constant = 0x6440C6B8;
    u32 made = Fn_7100F020E0(a2);
    u8* inner = (u8*)self + 81;
    At<u32>(inner, 0) = made;
    u32 value4 = At<u32>(a2, 4);
    u64 value21 = At<u64>(inner, -0x21);
    At<u32>(inner, 7) = value4;
    u64 value38 = (s64)(s32)At<u32>(value21, 0x38);
    if ((u32)value38 != 0) {
        u64 index = At<u64>(value21, 0x40);
        u8* at38 = (u8*)self + 0x38;
        u64 left = value38 << 3;
        asm volatile("" : "+r"(left));
        for (;;) {
            u32 made2 = Fn_7100FE5DD8(self, index);
            u32 made3 = made2 >> 8;
            At<u32>(locC, 0) = made2;
            u64 bits = (u64)(made3 & 0xFF00) | ((u64)self->mUnk58 << 32);
            u32 made4 = __builtin_bswap32(made2);
            At<u64>(loc10, 0) = bits;
            At<u64>(loc10, 8) = made4;
            Fn_7101030710(at38, a1, self->mUnk18, loc10);
            SendColor1030BD0(a1, self, constant, locC);
            index = index + 8;
            u64 copy = left;
            left = left - 8;
            if (copy == 8) {
                break;
            }
        }
    } else {
        u32 field18 = self->mUnk18;
        u32 made5 = made >> 8;
        u8* at382 = (u8*)self + 0x38;
        u64 bits2 = (u64)(made5 & 0xFF00) | ((u64)value4 << 32);
        u32 made6 = __builtin_bswap32(made);
        At<u64>(loc10, 0) = bits2;
        At<u64>(loc10, 8) = made6;
        Fn_7101030710(at382, a1, field18, loc10);
        SendColor1030BD0(a1, self, constant, inner);
    }
}
