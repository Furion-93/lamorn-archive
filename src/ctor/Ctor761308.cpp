// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101792010[] __asm__("g_7101792010");
void InitCountedBuffer(void*, u64, u64, u32) __asm__("_Z17InitCountedBufferP19CountedBufferHeaderjjj");

struct Obj761308 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
};

void Init761308(Obj761308* self, u8* a1, u8* a2, u8* a3, u8* a4,
                u32 a5) __asm__("_Z10Init761308P9Obj761308PhS1_S1_S1_m");

// 0x7100761308
void Init761308(Obj761308* self, u8* a1, u8* a2, u8* a3, u8* a4, u32 a5) {
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a3, 0);
    u64 v2 = At<u64>(a4, 0);
    InitCountedBuffer(self, 8, 0x12A, 0);
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = v2;
    self->mVtable = Vtable_7101792010;
    u64 v3 = At<u64>(a2, 0);
    u32 v4 = At<u32>(a2, 0x8);
    self->mUnk3C = (u8)(u32)a5;
    self->mUnk38 = v4;
    self->mUnk30 = v3;
}
