// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101781FD8[] __asm__("g_7101781FD8");
void InitPair82C668(void*, u64, u64) __asm__("_Z14InitPair82C668P10Pair82C668jj");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj84B28C {
    void* mVtable;  // 0x00
    u8 mPad08[0x78];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1EC];
    u32 mUnk29C;  // 0x29C
};

void Fn_710084B28C(Obj84B28C* self, u64 a1) __asm__("Fn_710084B28C");

// 0x710084B28C
void Fn_710084B28C(Obj84B28C* self, u64 a1) {
    InitPair82C668(self, a1, 5);
    self->mVtable = Vtable_7101781FD8;
    RawMemset((u8*)self + 0x10, 0, 0x70);
    self->mUnk98 = 0;
    self->mUnk80 = FloatPair(0.5f, 1.0f);
    self->mUnk90 = FloatBits(0.5f);
    self->mUnk88 = FloatBits(0.5f);
    self->mUnkA0 = FloatPair(0.2f, 0.1f);
    self->mUnkA8 = FloatPair(0.0f, 8.0f);
    RawMemset((u8*)self + 0xB0, 0, 0x1EC);
    self->mUnk29C = FloatBits(1.0f);
}
