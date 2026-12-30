// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u64 GetGameState(u64) __asm__("Fn_71004DB120");
u64 HandleICTV(void*, u64, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64, void*) __asm__("Fn_7100507A34");
u64 Fn_71008C44AC(void*, u64, u64, void*) __asm__("Fn_71008C44AC");
u64 Fn_71008C45F4(void*, u64, u64, void*) __asm__("Fn_71008C45F4");
u64 Fn_71008C4850(void*, u64, u64, void*) __asm__("Fn_71008C4850");
u64 Fn_71008C4CF4(void*) __asm__("Fn_71008C4CF4");
u64 ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8C42D4;

u64 Get8C42D4(Obj8C42D4* self, u64 a1, u8* a2);

// 0x71008C42D4
u64 Get8C42D4(Obj8C42D4* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x37D9FDC6: {
            u64 answer = GetGameState(a1);  // count 23438
            return Fn_71008C44AC(self, a1, answer, (u8*)a2 + 0x8);  // count 23438
        }
        case 0x49435456:  // ICTV
            return HandleICTV(self, a1, a2);  // count 3157
        case 0x41435456:  // ACTV
            return HandleACTV(self, a1, a2);  // count 4146
        case 0x5844454C:  // XDEL
            return Fn_71008C4CF4(self);  // count 12709
        case 0x554325E6: {
            u64 answer_2 = GetGameState(a1);  // count 24493
            return Fn_71008C4850(self, a1, answer_2, (u8*)a2 + 0x8);  // count 24493
        }
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self, a1, a2);  // count 3382
        case 0xD6ABB216: {
            u64 answer_3 = GetGameState(a1);  // count 23758
            return Fn_71008C45F4(self, a1, answer_3, (u8*)a2 + 0x8);  // count 23758
        }
        default:
            return Fn_710042FD18(self, a1, a2);  // count 2871
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self, a1, a2);  // count 2043
    }
}
