// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_710179D0E8[] __asm__("g_710179D0E8");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct ObjDFD108 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

void InitDFD108(ObjDFD108* self, u64 a1);

// 0x7100DFD108
void InitDFD108(ObjDFD108* self, u64 a1) {
    self->mVtable = Vtable_710179D0E8;
    u8* v0 = (u8*)self->mUnk38;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)(v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 1);  // warm 1
        if (!(m2 != 0)) {
            u8* v1 = (u8*)self->mUnk38;  // cold
            if (!(v1 == 0)) {
                HeapFree(v1);  // cold
            }
        }
    }
    u64 v8 = self->mUnk10;
    self->mVtable = gCountedRecordVtbl0;
    if (!(v8 == 0)) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>(v8, 0x20));
        FreeGameMemory(v8);
        self->mUnk10 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
