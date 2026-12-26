// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 gModeVtable[] __asm__("g_7101807110");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_71018745E8[] __asm__("g_71018745E8") __attribute__((aligned(8)));
void RemoveNode(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_7100CA42D8(void*) __asm__("Fn_7100CA42D8");
void DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");

struct ObjAA86C4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_7100AA86C4(ObjAA86C4* self) __asm__("Fn_7100AA86C4");

// 0x7100AA86C4
void Fn_7100AA86C4(ObjAA86C4* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = gModeVtable;
    if (v0 != 0) {
        self->mUnk40 = 0;
        u64 v1 = At<u64>(v0, 0x28);
        if (v1 != 0) {
            RemoveNode(v1, v0);
            ReleaseRefAtWarm100((u8*)v0 + 0x30);
            At<u64>(v0, 0x28) = 0;
            At<void*>(v0, 0x30) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
        }
        u64 v6 = At<u64>(G_71018745E8, 0);
        if (v6 == 0) {
            ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
        } else {
            DeferredReleaseList_Add(At<u64>(v6, 0x8), v0);
        }
    }
    u64 v10 = self->mUnk48;
    if (v10 != 0) {
        self->mUnk48 = 0;
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
    }
    if (self->mUnk08 != 0) {
        ReleaseRefAtWarm100((u8*)self + 0x10);
        self->mUnk08 = 0;
        self->mUnk10 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    }
    u64 v18 = self->mUnk48;
    if (v18 != 0) {
        self->mUnk48 = 0;
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
    }
    u64 v21 = self->mUnk40;
    if (v21 != 0) {
        self->mUnk40 = 0;
        u64 v22 = At<u64>(v21, 0x28);
        if (v22 != 0) {
            RemoveNode(v22, v21);
            ReleaseRefAtWarm100((u8*)v21 + 0x30);
            At<u64>(v21, 0x28) = 0;
            At<void*>(v21, 0x30) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
        }
        u64 v27 = At<u64>(G_71018745E8, 0);
        if (v27 == 0) {
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // warm 4
        } else {
            DeferredReleaseList_Add(At<u64>(v27, 0x8), v21);
        }
    }
    Fn_7100CA42D8((u8*)self + 0x30);
    if ((s32)DROP_REF_COUNT(At<u64>(self, 0x10)) <= 0) {
        u64 v32 = At<u64>(self, 0x10);  // warm 300
        ((void (*)(u64))VtableEntry(v32, 0x8))(v32);  // warm 300
        return;  // warm 300
    }
}
