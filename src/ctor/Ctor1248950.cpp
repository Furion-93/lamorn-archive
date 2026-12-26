// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_710180F310[] __asm__("g_710180F310");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_7100655858(void*) __asm__("Fn_7100655858");

struct Obj1248950 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x370];
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x10];
    u32 mUnk3BC;  // 0x3BC
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u32 mUnk3D0;  // 0x3D0
    u8 mPad3D4[0x10];
    u32 mUnk3E4;  // 0x3E4
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u16 mUnk400;  // 0x400
};

void Fn_7101248950(Obj1248950* self) __asm__("Fn_7101248950");

// 0x7101248950
void Fn_7101248950(Obj1248950* self) {
    self->mVtable = Vtable_710180F310;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    Fn_7100655858((u8*)self + 0x28);
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x398) = At<Copy8<16>>(r1, 0);
    self->mUnk3A8 = v0;
    u64 r2 = GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x3AC) = At<Copy8<16>>(r2, 0);
    self->mUnk3BC = v3;
    u64 r3 = GetNoRef();
    u32 v6 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x3C0) = At<Copy8<16>>(r3, 0);
    self->mUnk3D0 = v6;
    u64 r4 = GetNoRef();
    u32 v9 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0x3D4) = At<Copy8<16>>(r4, 0);
    self->mUnk3E8 = 0x43F4CCCCD;
    self->mUnk3F0 = FloatPair(0.5f, 0.1f);
    self->mUnk3F8 = FloatPair(0.6f, 1.0f);
    self->mUnk400 = 0x101;
    self->mUnk3E4 = v9;
}
