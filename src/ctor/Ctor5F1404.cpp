// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71005F18C8(void*, u64) __asm__("Fn_71005F18C8");
u64 Fn_71005F1938(void*, u64) __asm__("Fn_71005F1938");
u64 Fn_71005F19A8(void*, u64) __asm__("Fn_71005F19A8");
u64 Fn_71005F19F0(void*, u64, u64) __asm__("Fn_71005F19F0");
u64 Fn_71005F1A60(void*, u64) __asm__("Fn_71005F1A60");
u64 Fn_71005F1C80(void*, u64) __asm__("Fn_71005F1C80");
u64 Fn_71005F1D20(void*, u64, u64) __asm__("Fn_71005F1D20");
u64 Fn_71005F1D84(void*, u64, u64) __asm__("Fn_71005F1D84");
u64 Fn_71005F1DEC(void*, u64) __asm__("Fn_71005F1DEC");
u64 Fn_71005F2430(void*, u64) __asm__("Fn_71005F2430");
u64 Fn_71005F250C(void*, u64) __asm__("Fn_71005F250C");
u64 Fn_71005F2554(void*, u64, u64) __asm__("Fn_71005F2554");
u64 Fn_71005F2798(void*, u64) __asm__("Fn_71005F2798");
u64 Fn_71005F27D8(void*, u64) __asm__("Fn_71005F27D8");
u64 Fn_71005F281C(void*, u64, u64) __asm__("Fn_71005F281C");
u64 Fn_71005F298C(void*, u64) __asm__("Fn_71005F298C");
u64 Fn_71005F29CC(void*, u64) __asm__("Fn_71005F29CC");
u64 Fn_71005F2A10(void*, u64) __asm__("Fn_71005F2A10");
u64 Fn_71005F2A50(void*, u64) __asm__("Fn_71005F2A50");
u64 Fn_71005F2A94(void*, u64) __asm__("Fn_71005F2A94");
u64 Fn_71005F2AD8(void*, u64) __asm__("Fn_71005F2AD8");
u64 Fn_71005F2B20(void*, u64) __asm__("Fn_71005F2B20");
u64 Fn_71005F2B7C(void*, u64) __asm__("Fn_71005F2B7C");
u64 Fn_71005F2BD8(void*, u64) __asm__("Fn_71005F2BD8");
u64 Fn_71005F2C34(void*, u64, u64) __asm__("Fn_71005F2C34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5F1404 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init5F1404(Obj5F1404* self, u64 a1, u8* a2);

// 0x71005F1404
u64 Init5F1404(Obj5F1404* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v7 = self->mUnk48;
            u64 m0;
            if (v7 == 0) {
                m0 = v7;
            } else {
                u64 r41 = ((u64 (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0x40);
                m0 = r41;
            }
            self->mUnk48 = 0;
            return m0;
        }
        case 0xD4C61ED2:  // cold
            return Fn_71005F1D20(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x83E10424:  // cold
            return Fn_71005F1A60(self, a1);  // cold
        case 0x229FCF82:  // cold
            return Fn_71005F1C80(self, a1);  // cold
        case 0x51E672E6:  // cold
            return Fn_71005F2798(self, a1);  // cold
        case 0xF8B5A5:  // cold
            return Fn_71005F19F0(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xB6FB2577:  // cold
            return Fn_71005F281C(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x677E93B1:  // cold
            return Fn_71005F18C8(self, a1);  // cold
        case 0xE7CF2465:  // cold
            return Fn_71005F1938(self, a1);  // cold
        case 0x828F8258:  // cold
            return Fn_71005F19A8(self, a1);  // cold
        case 0x38C16B16:  // cold
            return Fn_71005F27D8(self, a1);  // cold
        case 0x31065D44:  // cold
            return Fn_71005F1DEC(self, a1);  // cold
        case 0xA5BF89EA:  // cold
            return Fn_71005F1D84(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x1D58AC2B:  // cold
            return Fn_71005F250C(self, a1);  // cold
        case 0x2B732872:  // '+s(r'  // cold
            return Fn_71005F2430(self, a1);  // cold
        case 0xA22CC9ED:  // cold
            return Fn_71005F2554(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xC84552FB:  // cold
            return Fn_71005F2B20(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x319B330B:  // cold
            return Fn_71005F29CC(self, a1);  // cold
        case 0xAACAE409:  // cold
            return Fn_71005F2AD8(self, a1);  // cold
        case 0xC4A023B0:  // cold
            return Fn_71005F2C34(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x45432AC9:  // cold
            return Fn_71005F2A50(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x691CE499:  // cold
            return Fn_71005F2A10(self, a1);  // cold
        case 0x629BAD82:  // cold
            return Fn_71005F2B7C(self, a1);  // cold
        case 0x815FA75F:  // cold
            return Fn_71005F2BD8(self, a1);  // cold
        case 0x681CFA29:  // cold
            return Fn_71005F2A94(self, a1);  // cold
        case 0x8CE338BC:  // cold
            return Fn_71005F298C(self, a1);  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
