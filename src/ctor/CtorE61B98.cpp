// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B4998[] __asm__("g_71017B4998");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE61B98 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u8 mUnk78;  // 0x78
};

void InitE61B98(ObjE61B98* self, u64 a1, u8* a2);

// 0x7100E61B98
void InitE61B98(ObjE61B98* self, u64 a1, u8* a2) {
    self->mVtable = Vtable_71017B4998;
    RawMemcpy((u8*)self + 0x8, a1, 0x30);
    u32 v0 = At<u32>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0);
    At<u64>(self, 0x44) = 0;
    __asm__ volatile("" ::: "memory");
    At<u64>(self, 0x4C) = 0;
    self->mUnk38 = v1;
    At<u64>(self, 0x54) = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk40 = v0;
}
