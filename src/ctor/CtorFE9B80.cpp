// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017D74F8[] __asm__("g_71017D74F8");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjFE9B80 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

void Fn_7100FE9B80(ObjFE9B80* self) __asm__("Fn_7100FE9B80");

// 0x7100FE9B80
void Fn_7100FE9B80(ObjFE9B80* self) {
    self->mVtable = Vtable_71017D74F8;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 1;
    self->mUnk48 = 0;
    self->mUnk4C = 1;
}
