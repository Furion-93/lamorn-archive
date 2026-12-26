// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100775378(void*, void*) __asm__("Fn_7100775378");
bool Comp7752C4_IsBusy(void*) __asm__("_ZN10Comp7752C46IsBusyEv");

struct Obj7751B8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Get7751B8(Obj7751B8* self, u8* a1);

// 0x71007751B8
void Get7751B8(Obj7751B8* self, u8* a1) {
    bool r0 = Comp7752C4_IsBusy(self);
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        ((u64 (*)(u64, void*, u64))At<u64>(At<u64>(v0, 0), 0x10))(v0, (u8*)self + 0x40, (u64)r0);
    }
    u32 t1 = self->mUnk1C & 0xF8u;
    u64 v5 = At<u64>(self->mUnk20, 0x90);
    u64 v6 = At<u64>(v5, 0x4038);
    u64 v7 = At<u64>(v5, 0x4030);
    ADD_REF_COUNT(v6);
    if (v7 == 0) {
        if (t1 != 0xD8u) {  // cold
            Fn_7100775378(self, a1);
        }
    } else {
        u64 v11 = At<u64>(At<u64>(At<u64>(At<u64>(v7, 0x8), 0x88), 0x38), 0x300);
        if (t1 == 0xD8u) {
            u64 v13 = At<u64>(At<u64>(v11, 0), 0x40);  // warm 1
            ((u64 (*)(u64, void*, void*, u64))v13)(v11, (u8*)a1 + 0x38, self, 1);  // warm 1
        } else {
            ((void (*)(u64, void*))At<u64>(At<u64>(v11, 0), 0x38))(v11, self);
            Fn_7100775378(self, a1);
        }
    }
    if ((s32)DROP_REF_COUNT(v6) <= 0) {
        ((void (*)(u64))At<u64>(At<u64>(v6, 0), 0x8))(v6);  // cold
        return;  // cold
    }
}
