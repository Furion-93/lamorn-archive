// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F8AF8[] __asm__("g_71017F8AF8");
f32 Fn_7100713AFC(u64) __asm__("Fn_7100713AFC");

struct Obj114EB50 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
};

void Init114EB50(Obj114EB50* self, f32 f0);

// 0x710114EB50
void Init114EB50(Obj114EB50* self, f32 f0) {
    u64 v0 = self->mUnk80;
    self->mVtable = Vtable_71017F8AF8;
    u64 v1 = (u64)(s32)self->mUnk78;
    if ((u32)v1 != 0) {
        u64 t0 = v1 << 5;  // warm 1
        u8 (*l2)[0x20] = (u8 (*)[0x20])(v0);  // warm 1
        u8 (*e2)[0x20] = l2 + v1;  // warm 1
        for (; l2 != e2; ++l2) {  // warm 1
            Fn_7100713AFC(((u64)l2));
        }
    }
    InlineBufRelease((u8*)self + 0x68);
    u64 v10 = self->mUnk40;
    if (v10 != 0) {
        u32 t7 = __atomic_fetch_sub(&At<u32>(v10, 0x8), 1, __ATOMIC_ACQ_REL);
        if ((t7 != 1) == 0) {
            u8* v11 = (u8*)self->mUnk40;  // warm 300
            if (v11 != 0) {  // warm 300
                HeapFree(v11);
            }
        }
    }
    HeapFreeNonNull(self);
}
