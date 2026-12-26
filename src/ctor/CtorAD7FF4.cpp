// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AD8140(void*) __asm__("Fn_7100AD8140");
u64 Fn_710121271C(void*, u64) __asm__("Fn_710121271C");
u64 Fn_7101212778(void*, u64) __asm__("Fn_7101212778");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD7FF4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
};

u64 InitAD7FF4(ObjAD7FF4* self, u64 a1, u8* a2);

// 0x7100AD7FF4
u64 InitAD7FF4(ObjAD7FF4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x2D9F838Fu) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                }
                if (v0 != 0x487E6A32u) {
                    return Fn_710042FD18();
                }
                self->mUnkE0 = 0;
                return (u64)self;
            }
            if (v0 == 0x2D9F8390u) {
                self->mUnkE4 = At<u32>(self->mUnk30, 0xBC);
                return (u64)self;
            }
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        if ((s32)v0 > (s32)0x2FD3FE7u) {
            if (v0 == 0x2FD3FE8u) {
                self->mUnkE0 = At<u32>(self->mUnk30, 0xB8);
                return (u64)self;
            }
            if (v0 != 0x22A950BBu) {
                return Fn_710042FD18();
            }
            self->mUnkE4 = 0;
            return (u64)self;
        }
        if (v0 == 0xA2CDA795u) {
            return Fn_710121271C(self, At<u64>(a2, 0x48));
        }
        if (v0 != 0xF21B8335u) {
            return Fn_710042FD18();
        }
        return Fn_7101212778(self, At<u64>(a2, 0x48));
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
    return Fn_7100AD8140(self);
}
