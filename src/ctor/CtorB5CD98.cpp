// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 HandleIdle(u64, void*, void*, u64) __asm__("Fn_710058D234");
u64 Fn_7100B5CEF0(void*, void*, void*) __asm__("Fn_7100B5CEF0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Obj58D1F8_Dispatch(void*, void*, u64) __asm__("_ZN9Obj58D1F88DispatchEP11World58D1F8m");

struct ObjB5CD98 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

void InitB5CD98(ObjB5CD98* self, u8* a1, u8* a2);

// 0x7100B5CD98
void InitB5CD98(ObjB5CD98* self, u8* a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
        case 0x5844454C:  // XDEL
            break;  // count 9926
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
        case 0xEE818F45:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 1
                return;  // count 1
            }
            self->mUnk38 = 0;  // count 1
            Obj58D1F8_Dispatch(self, a1, (u64)At<u32>(a2, 0x8));  // count 1
            return;  // count 1
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
        case 0xB5D1EE78:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 72
                return;  // count 50
            }
            self->mUnk38 = 1;  // count 72
            Obj58D1F8_Dispatch(self, a1, (u64)At<u32>(a2, 0x8));  // count 72
            return;  // count 72
        case 0xBF22469B:
            Fn_7100B5CEF0(self, a1, a2);  // count 1
            return;  // count 1
        case 0xACE4B9B5:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1
                u32 value8 = At<u32>(a2, 0x8);  // count 1
                u64 part = (u64)(a1) + 0x6F0268ull;  // count 1
                HandleIdle(At<u64>(At<u64>(part, 0), 0x7A8), a1, self, (u64)value8);  // count 1
                return;  // count 1
            }
            return;  // count 1
        default:
            Fn_710042FD18(self);  // count 1
            return;  // count 1
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
    }
        u32 value8_2 = At<u32>(a2, 0x8);
        u64 part_2 = (u64)(a1) + 0x6F0268ull;
        HandleIdle(At<u64>(At<u64>(part_2, 0), 0x7A8), a1, self, (u64)value8_2);
}
