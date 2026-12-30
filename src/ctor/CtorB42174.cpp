// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710068A308(void*, u64, s32, void*) __asm__("Fn_710068A308");
u64 Fn_71009C81E8(void*, u64, void*) __asm__("Fn_71009C81E8");
u64 Fn_7100B422C0(void*, u64) __asm__("Fn_7100B422C0");
u64 Fn_7100B422F0(void*, u64) __asm__("Fn_7100B422F0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB42174;

void GetB42174(ObjB42174* self, u64 a1, u8* a2);

// 0x7100B42174
[[gnu::cold]] void GetB42174(ObjB42174* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        default:
            Fn_710042FD18();  // count 14
            return;  // count 14
        case 0xC07E2F65:
            Fn_710068A308(self, a1, 5, (u8*)a2 + 0x8);  // count 1912
            return;  // count 1912
        case 0x27D637F:
            Fn_710068A308(self, a1, 0, (u8*)a2 + 0x8);  // count 1911
            return;  // count 1911
        case 0xEDC58ABA:
            Fn_71009C81E8(self, a1, (u8*)a2 + 0x8);  // count 8
            return;  // count 8
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 287
            return;  // count 287
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 14
            return;  // count 14
        case 0x1E789885:
            Fn_7100B422C0(self, a1);  // count 7
            return;  // count 7
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 11
            return;  // count 11
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 9
            return;  // count 9
        case 0x3683DD3C:
            Fn_710068A308(self, a1, 7, (u8*)a2 + 0x8);  // count 3239
            return;  // count 3239
        case 0x5844454C:  // XDEL
            return;  // count 1608
        case 0x9289060E:
            Fn_7100B422F0(self, a1);  // count 9
            return;  // count 9
        case 0xACB64A10:
            Fn_710068A308(self, a1, 6, (u8*)a2 + 0x8);  // count 965
            return;  // count 965
    }
}
