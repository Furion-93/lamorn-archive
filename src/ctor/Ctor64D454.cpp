// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017CCF50[] __asm__("g_71017CCF50");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void ConstructObject64D4C8(void*) __asm__("_ZN12Object64D4C8C2Ev");

struct Obj64D454 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0xF8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x10];
    u8 mUnk168;  // 0x168
    u8 mPad169[0x13];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u16 mUnk194;  // 0x194
};

void Fn_710064D454(Obj64D454* self, u64 a1) __asm__("Fn_710064D454");

// 0x710064D454
void Fn_710064D454(Obj64D454* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017CCF50;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk40 = 0;
    ConstructObject64D4C8((u8*)self + 0x48);
    self->mUnk140 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk148 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk150 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk168 = 0;
    At<u64>(self, 0x16C) = 0;
    At<u64>(self, 0x174) = 0;
    self->mUnk17C = 0;
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x180) = At<Copy8<16>>(r2, 0);
    self->mUnk190 = v0;
    self->mUnk194 = 0;
}
