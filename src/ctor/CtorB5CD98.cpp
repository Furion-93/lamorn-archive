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
void InitB5CD98(ObjB5CD98* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xB5D1EE78:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return;  // cold
            }  // cold
            self->mUnk38 = 1;  // cold
            Obj58D1F8_Dispatch(self, a1, (u64)At<u32>(a2, 0x8));  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0xACE4B9B5:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                u32 v4 = At<u32>(a2, 0x8);  // cold
                u64 t2 = (u64)(a1) + 0x6F0268ull;  // cold
                HandleIdle(At<u64>(At<u64>(t2, 0), 0x7A8), a1, self, (u64)v4);  // cold
                return;  // cold
            }  // cold
            return;  // cold
        case 0xEE818F45:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return;  // cold
            }  // cold
            self->mUnk38 = 0;  // cold
            Obj58D1F8_Dispatch(self, a1, (u64)At<u32>(a2, 0x8));  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0xBF22469B:  // cold
            Fn_7100B5CEF0(self, a1, a2);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x5844454C:  // 'XDEL'
            break;
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
        u32 v9 = At<u32>(a2, 0x8);
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        HandleIdle(At<u64>(At<u64>(t4, 0), 0x7A8), a1, self, (u64)v9);
}
