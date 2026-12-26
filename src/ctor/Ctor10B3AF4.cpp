// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017EAAE8[] __asm__("g_71017EAAE8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj10B3AF4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
};

void Fn_71010B3AF4(Obj10B3AF4* self) __asm__("Fn_71010B3AF4");

// 0x71010B3AF4
void Fn_71010B3AF4(Obj10B3AF4* self) {
    self->mVtable = Vtable_71017EAAE8;
    InitConvergenceParam((u8*)self + 0x8);
    InitConvergenceParam((u8*)self + 0x38);
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    u64 v2 = At<u64>(r2, 0x8);
    u64 v1 = At<u64>(r2, 0);
    At<u64>(self, 0x7C) = FloatPair(7.0f, 2.0f);
    self->mUnk68 = v1;
    self->mUnk70 = v2;
    self->mUnk78 = v0;
    self->mUnk84 = FloatBits(60.0f);
    self->mUnk88 = 1;
}
