// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B02DC0(void*) __asm__("Fn_7100B02DC0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB02C88 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x15D];
    u8 mUnk17A;  // 0x17A
};

u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2);

// 0x7100B02C88
u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x4A7E34C4u) {
            if (v0 != 0x4A7E34C5u) {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                }
                return Fn_7100B02DC0(self);
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u64 v2 = At<u64>(a2, 0x48);
                u32 t1 = self->mUnk17A & 0xFFFFFFFBu;
                u32 v4 = At<u8>(v2, 0x8);
                self->mUnk17A = (u8)(t1 | (v4 << 2));
            }
            return (u64)self;
        }
        if (v0 == 0x41435456u) {
            return HandleACTV(self);
        }
        if (v0 == 0x49434D50u) {
            return Node55868C_ClearPending(self);
        }
        if (v0 != 0x49435456u) {
            return Fn_710042FD18();
        }
        return HandleICTV(self);
    }
    if (v0 == 0x988CF47u) {
        if ((self->mUnk1C & 0xF8u) == 0xD8u) {
            u64 v6 = At<u64>(a2, 0x48);
            u32 t4 = self->mUnk17A & 0xFFFFFFFDu;
            u32 v8 = At<u8>(v6, 0x8);
            self->mUnk17A = (u8)(t4 | (v8 << 1));
        }
        return (u64)self;
    }
    if (v0 != 0x23306276u) {
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18();
        }
        return ActivateObject3C29A0(self);
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u64 v10 = At<u64>(a2, 0x48);
        u32 t7 = self->mUnk17A & 0xFEu;
        u32 v12 = At<u8>(v10, 0x8);
        self->mUnk17A = (u8)(t7 | v12);
    }
    return (u64)self;
}
