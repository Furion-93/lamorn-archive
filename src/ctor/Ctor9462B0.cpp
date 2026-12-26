// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017EAC78[] __asm__("g_71017EAC78");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj9462B0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Fn_71009462B0(Obj9462B0* self) __asm__("Fn_71009462B0");

// 0x71009462B0
void Fn_71009462B0(Obj9462B0* self) {
    self->mVtable = Vtable_71017EAC78;
    InitConvergenceParam((u8*)self + 0x8);
    InitConvergenceParam((u8*)self + 0x38);
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x68) = At<Copy8<16>>(r2, 0);
    self->mUnk78 = v0;
    u64 r3 = GetNoRef();
    u32 v3 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x7C) = At<Copy8<16>>(r3, 0);
    At<u64>(self, 0xA6) = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnk90 = 0;
    self->mUnk8C = v3;
}
