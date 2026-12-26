// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_710178D028[] __asm__("g_710178D028");
extern u8 Vtable_7101793D30[] __asm__("g_7101793D30");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct ObjDF3068 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void InitDF3068(ObjDF3068* self);

// 0x7100DF3068
void InitDF3068(ObjDF3068* self) {
    self->mVtable = Vtable_7101793D30;
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    u8* v3 = (u8*)self->mUnk20;
    self->mUnk40 = 0;
    self->mVtable = Vtable_710178D028;
    if (v3 != 0) {
        HeapFree(v3);  // warm 1
    }
    u64 v10 = self->mUnk10;
    self->mVtable = gCountedRecordVtbl0;
    if (v10 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>(v10, 0x20));
        FreeGameMemory(v10);
        self->mUnk10 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
