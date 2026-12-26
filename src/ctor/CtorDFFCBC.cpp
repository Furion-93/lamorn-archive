// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 Vtable_710179F1D8[] __asm__("g_710179F1D8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
Pair2 RemoveNode(u64, void*) __asm__("Fn_71001558A4");

struct ObjDFFCBC {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void InitDFFCBC(ObjDFFCBC* self, u64 a1);

// 0x7100DFFCBC
void InitDFFCBC(ObjDFFCBC* self, u64 a1) {
    self->mVtable = Vtable_710179F1D8;
    u64 v0 = self->mUnk28;
    if (v0 != 0) {
        Pair2 p0 = RemoveNode(v0, self);
        u64 y0 = p0.y;
        if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
            u64 v2 = self->mUnk30;  // warm 1
            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
            u64 y1 = p1.y;  // warm 1
        }
        self->mUnk28 = 0;
        At<void*>(self, 0x30) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    }
    u64 v5 = self->mUnkB0;
    u64 v6 = (u64)(s32)self->mUnkA8;
    u64 m25;
    if ((u32)v6 == 0) {
        m25 = v5;
    } else {
        u8* t8 = (u8*)((u64)(v5 + (v6 << 4)));
        u64 l2 = v5;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l2, 0x8)) <= 0) {
                u64 v8 = At<u64>(l2, 0x8);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
                u64 y2 = p2.y;  // warm 1
            }
            if ((u8*)((u64)l2 + 0x10) != t8) {
                l2 = (u64)l2 + 0x10;
                continue;
            }
            break;
        }
        m25 = self->mUnkB0;
    }
    FreeGameMemory(m25);
    self->mVtable = G_7101784F08 + 0x10;
    if ((s32)DROP_REF_COUNT(self->mUnk58) <= 0) {
        u64 v13 = self->mUnk58;
        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
    }
    u64 v16 = self->mUnk28;
    self->mVtable = G_7101784060 + 0x10;
    if (v16 != 0) {
        RemoveNode(v16, self);  // cold
        if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {  // cold
            u64 v18 = self->mUnk30;  // cold
            ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
        }
        self->mUnk28 = 0;  // cold
        At<void*>(self, 0x30) = kEmptyOwner;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
    }
    ReleaseRefAtWarm1((u8*)self + 0x40);
    ReleaseRefAtWarm1((u8*)self + 0x30);
    FreeGameMemory((u64)self);
}
