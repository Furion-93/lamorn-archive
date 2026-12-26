// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F3F10[] __asm__("g_71017F3F10");
Floats4f Fn_710046BCF0(void*) __asm__("Fn_710046BCF0");

struct Obj111FDF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

void Init111FDF0(Obj111FDF0* self);

// 0x710111FDF0
void Init111FDF0(Obj111FDF0* self) {
    self->mVtable = Vtable_71017F3F10;
    Floats4f r0 = Fn_710046BCF0((u8*)self + 0x50);
    u64 v0 = self->mUnk48;
    u64 v1 = (u64)(s32)self->mUnk40;
    u64 m17;
    if ((u32)v1 == 0) {
        m17 = v0;
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 4));
        u64 l5 = v0;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l5, 0x8)) <= 0) {
                u64 v3 = At<u64>(l5, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 y1 = p1.y;
            }
            if ((u8*)((u64)l5 + 0x10) != t0) {
                l5 = (u64)l5 + 0x10;
                continue;
            }
            break;
        }
        m17 = self->mUnk48;
    }
    if (m17 != 0) {
        HeapFree((void*)m17);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk38) <= 0) {
        u64 v14 = self->mUnk38;
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v18 = self->mUnk10;  // cold
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
