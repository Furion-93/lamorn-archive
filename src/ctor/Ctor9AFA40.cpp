// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71006CD2FC(void*, u64) __asm__("Fn_71006CD2FC");
u64 Fn_71009AFC3C(void*, u64, void*) __asm__("Fn_71009AFC3C");
u64 Fn_71009AFCE8(void*, u64) __asm__("Fn_71009AFCE8");
u64 Fn_71009B0078(void*, u64, u64) __asm__("Fn_71009B0078");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AFA40 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18E];
    u8 mUnk1DE;  // 0x1DE
    u8 mPad1DF[0x1];
    u8 mUnk1E0;  // 0x1E0
};

void Init9AFA40(Obj9AFA40* self, u64 a1, u8* a2);

// 0x71009AFA40
void Init9AFA40(Obj9AFA40* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x9C92627F:  // cold
            Fn_71009AFCE8(self, a1);  // cold
            return;  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v3 = self->mUnk48;
            if (v3 != 0) {
                ((void (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
            }
            self->mUnk48 = 0;
            Fn_71006CD2FC(self, a1);
            return;
        }
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self, a1);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self, a1);  // cold
            return;  // cold
        case 0x7C66C860:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk1E0 = 1;  // cold
            }  // cold
            return;  // cold
        case 0x138053E2:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk1DE = 1;  // cold
            }  // cold
            return;  // cold
        case 0x232DB00D:  // cold
            Fn_71009B0078(self, a1, At<u64>(a2, 0x48));  // cold
            return;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self, a1);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self, a1);  // cold
            return;  // cold
        case 0xF2EEBAF5:  // cold
            break;  // cold
        default:  // cold
            Fn_710042FD18(self, a1);  // cold
            return;  // cold
    }
        Fn_71009AFC3C(self, a1, a2);
}
