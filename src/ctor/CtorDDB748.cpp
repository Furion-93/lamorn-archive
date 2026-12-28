// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeCold.h"
#include "util/HeapFreeSel.h"

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 Vtable_7101787D80[] __asm__("g_7101787D80");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void DestroyPacket(u64) __asm__("Fn_71000FBD68");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void RemoveNode(u64, void*) __asm__("Fn_71001558A4");

struct ObjDDB748 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
};

u64 InitDDB748(ObjDDB748* self);

// 0x7100DDB748
u64 InitDDB748(ObjDDB748* self) {
    self->mVtable = Vtable_7101787D80;
    u64 v0 = self->mUnk28;
    if (v0 != 0) {
        RemoveNode(v0, self);
        ReleaseRefAtWarm1(&self->mUnk30);
        self->mUnk28 = 0;
        At<void*>(self, 0x30) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    }
    u64 v5 = self->mUnkA0;
    if (v5 != 0) {
        u32 m17 = __atomic_sub_fetch((u32*)((u8*)v5), 1, __ATOMIC_ACQ_REL);
        if ((s32)m17 <= 0) {
            DestroyPacket(v5);  // count 3
            FreeGameMemory(v5);  // count 3
        }
        self->mUnkA0 = 0;
    }
    self->mVtable = G_7101784F08 + 0x10;
    ReleaseRefAt(&self->mUnk58);
    u64 v10 = self->mUnk28;
    self->mVtable = G_7101784060 + 0x10;
    if (v10 != 0) {
        RemoveNode(v10, self);  // cold
        ReleaseRefAtCold(&self->mUnk30);  // cold
        self->mUnk28 = 0;  // cold
        At<void*>(self, 0x30) = kEmptyOwner;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
    }
    ReleaseRefAtWarm100(&self->mUnk40);
    ReleaseRefAtWarm1(&self->mUnk30);
    return FreeGameMemory((u64)self);
}
