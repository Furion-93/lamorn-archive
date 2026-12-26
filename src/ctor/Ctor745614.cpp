// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100745738(void*, void*) __asm__("Fn_7100745738");
u64 Fn_7100745794(void*, void*) __asm__("Fn_7100745794");
u64 Fn_71007457F4(u64, void*) __asm__("Fn_71007457F4");
u64 Fn_71007458D4(void*, void*) __asm__("Fn_71007458D4");
u64 Fn_7100745934(void*, void*) __asm__("Fn_7100745934");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj745614 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get745614(Obj745614* self, u8* a1, u8* a2);

// 0x7100745614
u64 Get745614(Obj745614* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x2C9BCBDCu) {
            if ((s32)v0 <= (s32)0x3F2D8096u) {
                if (v0 != 0x2C9BCBDDu) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                u64 t1 = (u64)(a1) + 0x6F0268ull;
                u64 v3 = At<u64>(At<u64>(t1, 0), 0x778);
                if (v3 == 0) {
                    return v3;
                }
                return Fn_71007457F4(v3, a1);
            }
            if (v0 != 0x3F2D8097u) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            return Fn_7100745794(self, a1);
        }
        if (v0 != 0x4349E18u) {
            if (v0 == 0xFDA095BAu) {
                return Fn_71007458D4(self, a1);
            }
            if (v0 != 0x1B768E35u) {
                return Fn_710042FD18();
            }
            return Fn_7100745934(self, a1);
        }
        return Fn_7100745738(self, a1);
    }
    if (v0 != 0x5844454Cu) {
        if (v0 == 0x49434D50u) {
            return Node55868C_ClearPending(self);
        }
        if (v0 != 0x49435456u) {
            return Fn_710042FD18();
        }
        return HandleICTV(self);
    }
    return (u64)self;
}
