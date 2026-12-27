// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017CD580[] __asm__("g_71017CD580");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj6C0EE4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u8 mUnk5C;  // 0x5C
    u8 mPad5D[0x3];
    u32 mUnk60;  // 0x60
    u8 mPad64[0xA4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u8 mPad120[0xC];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x13];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u32 mUnk160;  // 0x160
};

void Fn_71006C0EE4(Obj6C0EE4* self, u64 a1) __asm__("Fn_71006C0EE4");

// 0x71006C0EE4
void Fn_71006C0EE4(Obj6C0EE4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017CD580;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFF;
    self->mUnk58 = 0;
    self->mUnk5C = 0;
    self->mUnk60 = 0;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = (u8*)self + 0x64;
    self->mUnk12C = 0;
    u64 r1 = GetNoRef();
    u32 k = At<u32>(r1, 0x10);
    u64 v1 = At<u64>(r1, 0x8);
    u64 v0 = At<u64>(r1, 0);
    self->mUnk148 = 0;
    self->mUnk140 = k;
    At<u64>(self, 0x130) = v0;
    At<u64>(self, 0x138) = v1;
    u8* far0 = Opaque((u8*)self + 0x14C);
    At<u64>(far0, 0) = 0;
    u8* far1 = Opaque((u8*)self + 0x154);
    At<u64>(far1, 0) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk15C = (u8)At<u8>(self->mUnk30, 0x164);
    self->mUnk160 = 1;
}
