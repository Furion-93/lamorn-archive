// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71003F572C(void*, u64, u64) __asm__("Fn_71003F572C");
u64 Fn_71003F58A8(void*, u64, u64) __asm__("Fn_71003F58A8");
u64 Fn_71003F5908(void*) __asm__("Fn_71003F5908");
u64 Fn_71003F5978(void*, u64, void*, u64) __asm__("Fn_71003F5978");
u64 Fn_71003F5B08(void*, u64, void*, u64) __asm__("Fn_71003F5B08");
u64 Fn_71003F6298(void*, u64, u64) __asm__("Fn_71003F6298");
u64 Fn_71003F62F0(void*, u64, void*, u64) __asm__("Fn_71003F62F0");
u64 Fn_71003F6394(void*, u64) __asm__("Fn_71003F6394");
u64 Fn_71003F7710(void*, u64, void*, u64) __asm__("Fn_71003F7710");
u64 Fn_71003F7B3C(void*, u64) __asm__("Fn_71003F7B3C");
u64 Fn_71003F7EE8(void*, u64, u64) __asm__("Fn_71003F7EE8");
u64 Fn_71003F8048(void*, u64, u64) __asm__("Fn_71003F8048");
u64 Fn_71003F8098(void*, u64, u64) __asm__("Fn_71003F8098");
u64 Fn_71003F8104(void*, u64, void*, u64) __asm__("Fn_71003F8104");
u64 Fn_71003F8198(void*, u64, void*, u64) __asm__("Fn_71003F8198");
u64 Fn_71003F8234(void*, u64, void*, u64) __asm__("Fn_71003F8234");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj3F54E0;

u64 Get3F54E0(Obj3F54E0* self, u64 a1, u8* a2);

// 0x71003F54E0
u64 Get3F54E0(Obj3F54E0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xBA12B83E:
            return Fn_71003F5978(self, a1, a2, At<u64>(a2, 0x48));
        case 0x27BF1914:  // cold
            return Fn_71003F58A8(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_71003F5908(self);  // cold
        case 0xC3DFF6FD:  // cold
            return Fn_71003F572C(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xD9F1C53C:  // cold
            return Fn_71003F5B08(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0x8BC7BC61:  // cold
            return Fn_71003F62F0(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0x154B982C:  // cold
            return Fn_71003F6298(self, a1, At<u64>(a2, 0x48));  // cold
        case 0xBBA0F666:  // cold
            return Fn_71003F7710(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0xF3E3E5A8:  // cold
            return Fn_71003F6394(self, a1);  // cold
        case 0xE0974154:  // cold
            return Fn_71003F7B3C(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x10681797:  // cold
            return Fn_71003F7EE8(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x9BE09E4E:  // cold
            return Fn_71003F8234(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0xBD2385A5:  // cold
            return Fn_71003F8104(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5CD4F300:  // cold
            return Fn_71003F8098(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x39D70DAD:  // cold
            return Fn_71003F8048(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xC8DCBD20:  // cold
            return Fn_71003F8198(self, a1, a2, At<u64>(a2, 0x48));  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
