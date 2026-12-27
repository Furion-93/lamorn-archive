// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710100F918[] __asm__("g_710100F918");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017DACD8[] __asm__("g_71017DACD8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result MakeDefaultCurve() __asm__("_Z16MakeDefaultCurvev");

struct Obj100F874 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x48];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u8 mUnk178;  // 0x178
};

void Fn_710100F874(Obj100F874* self, u64 a1) __asm__("Fn_710100F874");

// 0x710100F874
void Fn_710100F874(Obj100F874* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB0 = 0;
    self->mVtable = Vtable_71017DACD8;
    self->mUnk70 = G_710100F918;
    self->mUnk78 = 0;
    asm volatile("" ::: "memory");
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    new ((u8*)self + 0xBC) Result(MakeDefaultCurve());
    new ((u8*)self + 0xE0) Result(MakeDefaultCurve());
    self->mUnk104 = 0xFFFFFFFF;
    u64 v0 = At<u64>(kEmptyBoundsC, 0);
    u64 v1 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v2 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk120 = 0;
    self->mUnk138 = v2;
    self->mUnk140 = v0;
    self->mUnk148 = v1;
    self->mUnk150 = v2;
    self->mUnk168 = v2;
    self->mUnk170 = 0;
    self->mUnk178 = 1;
    self->mUnk128 = v0;
    self->mUnk130 = v1;
    self->mUnk158 = v0;
    self->mUnk160 = v1;
}
