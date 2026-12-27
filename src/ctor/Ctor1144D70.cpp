// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F7F78[] __asm__("g_71017F7F78");

struct Obj1144D70 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init1144D70(Obj1144D70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101144D70
void Init1144D70(Obj1144D70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mVtable = Vtable_71017F7F78;
    u64 v1 = (u64)(s32)self->mUnk18;
    u8* m20;
    if ((u32)v1 == 0) {
        m20 = (u8*)(v0);
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l11, 0x8)) <= 0) {
                u64 v3 = At<u64>(l11, 0x8);  // count 100000
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);  // count 100000
                u64 y0 = p0.y;  // count 100000
            }
            if ((u8*)((u64)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m20 = (u8*)(self->mUnk20);
    }
    if ((u64)m20 != 0) {
        HeapFree(m20);  // cold
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v14 = self->mUnk10;  // cold
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
