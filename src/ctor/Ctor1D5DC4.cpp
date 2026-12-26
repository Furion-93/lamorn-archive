// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 Vtable_7101787D80[] __asm__("g_7101787D80");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void DestroyPacket(u64) __asm__("Fn_71000FBD68");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 Fn_7100155824(void*) __asm__("Fn_7100155824");
u64 RemoveNode(u64, void*) __asm__("Fn_71001558A4");

struct Obj1D5DC4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
};

void Fn_71001D5DC4(Obj1D5DC4* self) __asm__("Fn_71001D5DC4");

// 0x71001D5DC4
void Fn_71001D5DC4(Obj1D5DC4* self) {
    self->mVtable = Vtable_7101787D80;
    u64 v0 = self->mUnk28;
    if (v0 != 0) {
        RemoveNode(v0, self);
        ReleaseRefAtWarm100((u8*)self + 0x30);
        self->mUnk28 = 0;
        self->mUnk30 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    }
    u64 v5 = self->mUnkA0;
    if (v5 != 0) {
        u32 m17 = __atomic_sub_fetch((u32*)((u8*)v5), 1, __ATOMIC_ACQ_REL);
        if ((s32)m17 <= 0) {
            DestroyPacket(v5);  // warm 1
            FreeGameMemory(v5);  // warm 1
        }
        self->mUnkA0 = 0;
    }
    self->mVtable = G_7101784F08 + 0x10;
    ReleaseRefAtWarm100((u8*)self + 0x58);
    self->mVtable = G_7101784060 + 0x10;
    if (self->mUnk28 != 0) {
        Fn_7100155824(self);  // warm 1
    }
    ReleaseRefAtWarm100((u8*)self + 0x40);
    if ((s32)DROP_REF_COUNT(At<u64>(self, 0x30)) <= 0) {
        u64 v16 = At<u64>(self, 0x30);  // warm 10
        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 10
        return;  // warm 10
    }
}
