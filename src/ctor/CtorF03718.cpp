// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRecordBaseVtbl[] __asm__("g_710179F3D8");
extern u8 Vtable_71017BF808[] __asm__("g_71017BF808");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF03718 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

u64 InitF03718(ObjF03718* self, u8* a1, u8* a2, u64 a3);

// 0x7100F03718
u64 InitF03718(ObjF03718* self, u8* a1, u8* a2, u64 a3) {
    self->mVtable = gRecordBaseVtbl;
    self->mUnk08 = 0xFFFFFFFF;
    self->mUnk0C = At<u32>(a1, 0);
    u32 v1 = At<u32>(a2, 0x10);
    u64 v2 = At<u64>(a2, 0);
    u64 v3 = At<u64>(a2, 0x8);
    self->mVtable = Vtable_71017BF808;
    self->mUnk20 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    return RawMemcpy((u8*)self + 0x24, a3, 0x3C);
}
