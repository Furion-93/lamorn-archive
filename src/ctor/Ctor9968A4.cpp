// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100996A04(void*, u64) __asm__("Fn_7100996A04");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9968A4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71009968A4
[[gnu::cold]] void Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
    f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 4327647
            return;  // count 4327647
        default:
            Fn_710042FD18(self);  // count 2457196
            return;  // count 2457196
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 4327647
            return;  // count 4327647
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 4371605
            return;  // count 4371605
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 3946676
            return;  // count 3946676
        case 0x39533DE5:
            Fn_7100996A04(self, a1);  // count 23207988
            return;  // count 23207988
        case 0x5844454C: {  // XDEL
            s64 n = (s32)self->mUnk38;  // count 957361237
            u64* it = (u64*)self->mUnk40;  // count 957361237
            u64* end = it + n;  // count 957361237
            for (; it != end; it++) {  // count 287208371
                u64 part = *it;  // count 287208371
                if (part != 0) {  // count 287208371
                    *it = 0;  // count 19147224
                    ((void (*)(u64))VtableEntry(part, 0x8))(part);  // count 19147224
                }
            }
            self->mUnk38 = 0;  // count 957361237
            return;  // count 957361237
        }
    }
}
