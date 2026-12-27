// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710075FDC8(void*, u64) __asm__("Fn_710075FDC8");
u64 Fn_710075FDFC(void*, u64) __asm__("Fn_710075FDFC");
u64 Fn_710075FED8(void*, u64) __asm__("Fn_710075FED8");
u64 Fn_710075FF0C(void*, u64) __asm__("Fn_710075FF0C");
u64 Fn_710075FF40(void*, u64) __asm__("Fn_710075FF40");
u64 Fn_710075FF74(void*, u64) __asm__("Fn_710075FF74");
u64 Fn_710075FFA8(void*, u64) __asm__("Fn_710075FFA8");
u64 Fn_710075FFDC(void*, u64) __asm__("Fn_710075FFDC");
u64 Fn_7100760010(void*, u64) __asm__("Fn_7100760010");
u64 Fn_7100760044(void*, u64) __asm__("Fn_7100760044");
u64 Fn_7100760078(void*, u64) __asm__("Fn_7100760078");
u64 Fn_71007600AC(void*, u64) __asm__("Fn_71007600AC");
u64 Fn_71007600E0(void*, u64) __asm__("Fn_71007600E0");
u64 Fn_7100760114(void*, u64) __asm__("Fn_7100760114");
u64 Fn_7100760148(void*, u64) __asm__("Fn_7100760148");
u64 Fn_710076017C(void*, u64) __asm__("Fn_710076017C");
u64 Fn_71007601B0(void*, u64) __asm__("Fn_71007601B0");
u64 Fn_71007601E4(void*, u64) __asm__("Fn_71007601E4");
u64 Fn_7100760218(void*, u64) __asm__("Fn_7100760218");
u64 Fn_710076024C(void*, u64) __asm__("Fn_710076024C");
u64 Fn_7100760280(void*, u64) __asm__("Fn_7100760280");
u64 Fn_71007602B4(void*, u64) __asm__("Fn_71007602B4");
u64 Fn_71007602E8(void*, u64) __asm__("Fn_71007602E8");
u64 Fn_710076031C(void*, u64) __asm__("Fn_710076031C");
u64 Fn_7100760350(void*, u64) __asm__("Fn_7100760350");
u64 Fn_7100760384(void*, u64) __asm__("Fn_7100760384");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj75FA94;

u64 Get75FA94(Obj75FA94* self, u64 a1, u8* a2);

// 0x710075FA94
u64 Get75FA94(Obj75FA94* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0x30E0162C:  // cold
            return Fn_710075FFA8(self, a1);  // cold
        case 0xAD5CF5C6:  // cold
            return Fn_710075FDFC(self, a1);  // cold
        case 0x30BAC87C:  // cold
            return Fn_710075FF40(self, a1);  // cold
        case 0x493B53B:  // cold
            return Fn_710075FF0C(self, a1);  // cold
        case 0x240F04FB:  // cold
            return Fn_710075FDC8(self, a1);  // cold
        case 0x4690E1BC:  // cold
            return Fn_710075FFDC(self, a1);  // cold
        case 0x9C492474:  // cold
            return Fn_710075FF74(self, a1);  // cold
        case 0x151EE9DC:  // cold
            return Fn_710075FED8(self, a1);  // cold
        case 0x52640471:  // cold
            return Fn_71007601B0(self, a1);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x7BD76B23:  // cold
            return Fn_7100760010(self, a1);  // cold
        case 0xDF25713F:  // cold
            return Fn_7100760044(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x36E7F5F9:  // cold
            return Fn_7100760148(self, a1);  // cold
        case 0xCC27B176:  // cold
            return Fn_71007600E0(self, a1);  // cold
        case 0xE46D2582:  // cold
            return Fn_710076031C(self, a1);  // cold
        case 0x79E06F52:  // cold
            return Fn_7100760078(self, a1);  // cold
        case 0xD45C46E8:  // cold
            return Fn_7100760280(self, a1);  // cold
        case 0xF8FF0D9F:  // cold
            return Fn_710076017C(self, a1);  // cold
        case 0x8D1D0A9A:  // cold
            return Fn_71007602B4(self, a1);  // cold
        case 0x631A8A76:  // cold
            return Fn_7100760350(self, a1);  // cold
        case 0xC25B36F3:  // cold
            return Fn_71007601E4(self, a1);  // cold
        case 0xD4A26921:  // cold
            return Fn_7100760218(self, a1);  // cold
        case 0xD206005A:  // cold
            return Fn_710076024C(self, a1);  // cold
        case 0x6BEA68A9:  // cold
            return Fn_7100760114(self, a1);  // cold
        case 0xF67A1B2A:  // cold
            return Fn_71007600AC(self, a1);  // cold
        case 0x829CAE75:  // cold
            return Fn_7100760384(self, a1);  // cold
        case 0x24B856E4:  // cold
            return Fn_71007602E8(self, a1);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
