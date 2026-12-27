// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 Vtable_71017D99D0[] __asm__("g_71017D99D0");
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj10048AC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    void* mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0xF];
    u32 mUnkB8;  // 0xB8
};

void Init10048AC(Obj10048AC* self);

// 0x71010048AC
void Init10048AC(Obj10048AC* self) {
    self->mVtable = Vtable_71017D99D0;
    u8* early1 = (u8*)self + 0x48;
    Floats4f r0 = Fn_7100019F00((u8*)self + 0x260);
    if (!((s32)self->mUnkB8 < (s32)1)) {
        u64 l5 = 0;
        for (;;) {
            u8* ref = (u8*)((u64)((u64)((u64)self + 0xC0) + (l5 << 4))) + 0x8;
            if ((s32)DROP_REF_COUNT(At<u64>(ref, 0)) <= 0) {
                asm("" : "+r"(ref));  // warm 10
                u64 v2 = At<u64>(ref, 0);  // warm 10
                Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>(v2, 0), 0x8)))(v2);  // warm 10
                u64 y1 = p1.y;  // warm 10
            }
            u64 v5 = (u64)(s32)self->mUnkB8;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v5) {
                l5 = (u64)l5 + 0x1;
                continue;
            }
            break;
        }
    }
    if (((u32)self->mUnkA8) != 0) {
        ((void (*)(void*))At<u64>((u8*)self->mUnk48, 0))(early1);
    }
    self->mUnk10 = G_7101783D58 + 0x10;
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v10 = self->mUnk30;
        ((void (*)(u64))(At<u64>(At<u8*>(v10, 0), 0x8)))(v10);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
