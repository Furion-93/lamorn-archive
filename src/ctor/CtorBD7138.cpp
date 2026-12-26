// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD7138 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x96C];
    u8 mUnk9AC;  // 0x9AC
};

void InitBD7138(ObjBD7138* self, u64 a1, u8* a2);

// 0x7100BD7138
void InitBD7138(ObjBD7138* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if (v0 != 0xE703B5ECu) {
                if (v0 != 0xDBE433F7u) {
                    Fn_710042FD18(self);
                    return;
                }
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk9AC = 0;
                }
                return;
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk9AC = 1;
            }
            return;
        }
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                Node55868C_ClearPending(self);
                return;
            }
            if (v0 != 0x49435456u) {
                Fn_710042FD18(self);
                return;
            }
            HandleICTV(self);
            return;
        }
        if (v0 == 0x41434D50u) {
            ActivateObject3C29A0(self);
            return;
        }
        if (v0 != 0x41435456u) {
            Fn_710042FD18(self);
            return;
        }
        HandleACTV(self);
        return;
    }
    u64 v3 = self->mUnk38;
    if (v3 != 0) {
        self->mUnk38 = 0;
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    u64 v10 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x260);
    u64 v12 = At<u64>(At<u64>(v10, 0), 0x38);
    ((u64 (*)(u64, void*, u64))v12)(v10, self, v12);
}
