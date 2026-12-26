// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100351AFC(void*, u64, u64) __asm__("Fn_7100351AFC");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100717018(void*, u64) __asm__("Fn_7100717018");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBEE4B4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x4F];
    u8 mUnk6C;  // 0x6C
};

u64 InitBEE4B4(ObjBEE4B4* self, u64 a1, u8* a2);

// 0x7100BEE4B4
u64 InitBEE4B4(ObjBEE4B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x38CA1C8Au) {
            if (v0 != 0xA561D74u) {
                if (v0 != 0x92BFAA88u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnk6C = 1;
                return (u64)self;
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk6C = 0;
            }
            return (u64)self;
        }
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            }
            if (v0 != 0x738B9536u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100717018(self, a1);
        }
        if (v0 != 0x38CA1C8Bu) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_7100351AFC(self, a1, 0);
    }
    return (u64)self;
}
