// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100741780(void*, u64) __asm__("Fn_7100741780");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj741678 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x100];
    u32 mUnk13C;  // 0x13C
};

void Init741678(Obj741678* self, u64 a1, u8* a2);

// 0x7100741678
[[gnu::cold]] void Init741678(Obj741678* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 999999999
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 16426932
            return;  // count 16426932
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 9370881
            return;  // count 9370881
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 32853865
            return;  // count 32853865
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 9370881
            return;  // count 9370881
        case 0x36CE4FF1:
            Fn_7100741780(self, a1);  // count 414159514
            return;  // count 414159514
        case 0x5844454C:  // XDEL
            __builtin_assume(message != 0);  // count 81660542
            return;  // count 81660542
        case 0xA9A6017: {
            u32 sender = At<u32>(a2, 0);  // count 435209136
            u32* it = (u32*)((u8*)self + 0x40);  // count 435209136
            u32* end = it + (s64)(s32)self->mUnk38 * 2;  // count 435209136
            for (; it != end; it += 2) {  // count 435209136
                if (*it == sender) {  // count 522250963
                    self->mUnk13C--;  // count 435209136
                    *it = 0xFFFFFFFF;  // count 435209136
                    return;  // count 435209136
                }
            }
            return;  // count 435209136
        }
        default:
            Fn_710042FD18();  // count 948244
            return;  // count 948244
    }
}
