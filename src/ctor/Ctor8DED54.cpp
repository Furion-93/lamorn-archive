// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008DEF54(void*, u64) __asm__("Fn_71008DEF54");
u64 Fn_71008DEFF0(void*, u64) __asm__("Fn_71008DEFF0");
u64 Fn_71008DF040(void*, u64) __asm__("Fn_71008DF040");
u64 Fn_71008DF0A0(void*, u64) __asm__("Fn_71008DF0A0");
u64 Fn_71008DF1DC(void*, u64) __asm__("Fn_71008DF1DC");
u64 Fn_71008DF248(void*, u64) __asm__("Fn_71008DF248");
u64 Fn_71008DF2C8(void*, u64) __asm__("Fn_71008DF2C8");
u64 Fn_71008DF384(void*, u64, void*) __asm__("Fn_71008DF384");
u64 Fn_71008DF804(void*, u64, u64) __asm__("Fn_71008DF804");
u64 Fn_71008DF854(void*, u64) __asm__("Fn_71008DF854");
u64 Fn_71008DF8D0(void*, u64) __asm__("Fn_71008DF8D0");
u64 Fn_71008DF910(void*, u64, u64) __asm__("Fn_71008DF910");
u64 Fn_71008DF960(void*, u64) __asm__("Fn_71008DF960");
u64 Fn_71008DF9B0(void*, u64) __asm__("Fn_71008DF9B0");
u64 Fn_71008DFA00(void*, u64, u64) __asm__("Fn_71008DFA00");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8DED54;

u64 Get8DED54(Obj8DED54* self, u64 a1, u8* a2);

// 0x71008DED54
u64 Get8DED54(Obj8DED54* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xFC4062C0:  // cold
            return Fn_71008DF2C8(self, a1);  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_71008DEF54(self, a1);  // cold
        case 0x3A1A88B3:  // cold
            return Fn_71008DF384(self, a1, a2);  // cold
        case 0x95A86C91:  // cold
            return Fn_71008DEFF0(self, a1);  // cold
        case 0x401571BD:  // cold
            return Fn_71008DF040(self, a1);  // cold
        case 0x991599C:  // cold
            return Fn_71008DF0A0(self, a1);  // cold
        case 0xEBA55C3A:  // cold
            return Fn_71008DF248(self, a1);  // cold
        case 0xFDF9D3EE:  // cold
            return Fn_71008DF1DC(self, a1);  // cold
        case 0x9F9984F1:  // cold
            return Fn_71008DF804(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x335290D5:  // cold
            return Fn_71008DF854(self, a1);  // cold
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xFACFA30E:  // cold
            return Fn_71008DF910(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xFD17A5AF:  // cold
            return Fn_71008DF8D0(self, a1);  // cold
        case 0x9412F331:  // cold
            return Fn_71008DFA00(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xAF898106:  // cold
            return Fn_71008DF9B0(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xFAA46129:  // cold
            return Fn_71008DF960(self, a1);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
