// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017CF7E8[] __asm__("g_71017CF7E8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAF7828 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x34];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x34];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x34];
    u16 mUnk150;  // 0x150
};

void Fn_7100AF7828(ObjAF7828* self) __asm__("Fn_7100AF7828");

// 0x7100AF7828
void Fn_7100AF7828(ObjAF7828* self) {
    self->mVtable = Vtable_71017CF7E8;
    new ((u8*)self + 0x8) Result(MakeString(kEmptyText));
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x20) = At<Copy8<16>>(r1, 0);
    self->mUnk30 = v0;
    u64 r2 = GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x34) = At<Copy8<16>>(r2, 0);
    self->mUnk44 = v3;
    ResetValueRange((u8*)self + 0x48);
    u64 r4 = GetNoRef();
    u32 v6 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0x78) = At<Copy8<16>>(r4, 0);
    self->mUnk88 = v6;
    ResetValueRange((u8*)self + 0x90);
    u64 r6 = GetNoRef();
    u32 v9 = At<u32>(r6, 0x10);
    At<Copy8<16>>(self, 0xC0) = At<Copy8<16>>(r6, 0);
    self->mUnkD0 = v9;
    ResetValueRange((u8*)self + 0xD8);
    u64 r8 = GetNoRef();
    u32 v12 = At<u32>(r8, 0x10);
    At<Copy8<16>>(self, 0x108) = At<Copy8<16>>(r8, 0);
    self->mUnk118 = v12;
    ResetValueRange((u8*)self + 0x120);
    self->mUnk150 = 0;
}
