// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A030D0(void*, u64) __asm__("Fn_7100A030D0");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");
u64 Fn_7100A03614(void*) __asm__("Fn_7100A03614");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA0300C;

u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0);

// 0x7100A0300C
u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x352DA7ADu) {
        if (v0 != 0x9922E3Bu) {  // warm 300
            return Fn_710042FD18();
        }  // warm 300
        return Fn_7100A031A0(self, a1, f0);
    }
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x41435456u) {
                return HandleACTV(self);
            }
            if (v0 == 0x49434D50u) {  // warm 1
                return Node55868C_ClearPending(self);
            }  // warm 1
            if (v0 != 0x49435456u) {
                return Fn_710042FD18();
            }
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18();
        }
        return Fn_7100A03614(self);
    }
    if (v0 != 0x352DA7AEu) {  // cold
        if (v0 != 0x41434D50u) {  // cold
            return Fn_710042FD18();  // cold
        }  // cold
        return ActivateObject3C29A0(self);  // cold
    }  // cold
    return Fn_7100A030D0(self, a1);  // cold
}
