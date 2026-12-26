// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017E5A28[] __asm__("g_71017E5A28");
void DestroyDtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj107F4A0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x100];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
};

void Init107F4A0(Obj107F4A0* self, u64 a1);

// 0x710107F4A0
void Init107F4A0(Obj107F4A0* self, u64 a1) {
    self->mVtable = Vtable_71017E5A28;
    ReleaseRefAt((u8*)self + 0x120);
    u64 v4 = self->mUnk110;
    u64 v5 = (u64)(s32)self->mUnk108;
    if ((u32)v5 != 0) {
        u64 t4 = v4 + (v5 << 4);
        u64 l2 = v4;
        do {
            ReleaseRefAt((u8*)l2 + 0x8);
            l2 = (u64)l2 + 0x10;
        } while (l2 != t4);
    }
    InlineBufRelease((u8*)self + 0xF8);
    DestroyDtor4C5F40((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
