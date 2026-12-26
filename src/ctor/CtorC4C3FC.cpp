// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4C3FC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u64 mUnk68;  // 0x68
};

void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2);

// 0x7100C4C3FC
void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {  // cold
            if (v0 != 0x41434D50u) {
                if (v0 == 0xE594ECF8u) {
                    return;
                }
                if (v0 != 0x20DC53EEu) {
                    Fn_710042FD18();
                    return;
                }
                return;
            }
            ActivateObject3C29A0(self);
            return;
        }  // cold
        if (v0 != 0x49434D50u) {
            if (v0 == 0x49435456u) {
                HandleICTV(self);  // cold
                return;  // cold
            }
            if (v0 != 0x41435456u) {
                Fn_710042FD18();
                return;
            }
            HandleACTV(self);  // cold
            return;  // cold
        }
        Node55868C_ClearPending(self);
        return;
    }
    u64 v1 = self->mUnk68;
    if (v1 != 0) {
        self->mUnk68 = 0;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    u64 v8 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x10);
    u64 v10 = At<u64>(At<u64>(v8, 0), 0x38);
    ((u64 (*)(u64, void*, u64))v10)(v8, self, v10);
}
