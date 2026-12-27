// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017754D8[] __asm__("g_71017754D8");
extern ENGINE_API u8 G_710182CAF0[] __asm__("g_710182CAF0");

struct ObjD529FC {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
};

void InitD529FC(ObjD529FC* self);

// 0x7100D529FC
void InitD529FC(ObjD529FC* self) {
    self->mVtable = Vtable_71017754D8;
    u32 m1 = DROP_REF_COUNT(self->mUnk58);
    u64 m6;
    if ((s32)m1 > 0) {
        m6 = (u64)self;
    } else {
        u64 v1 = self->mUnk58;
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);
        m6 = r0;
    }
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v5 = self->mUnk40;  // cold
        u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v9 = self->mUnk30;  // warm 1
        u64 r2 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnk20) <= 0) {
        u64 v13 = self->mUnk20;  // warm 1
        u64 r3 = ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 1
    }
    u32 t17 = (__atomic_store_n(&At<u64>(At<u64>(G_710182CAF0, 0), 0x18), (((u64)((u8*)((u64)self) + (u64)((u64)At<u32>(self, -4))))), __ATOMIC_RELEASE), 0u);

}
