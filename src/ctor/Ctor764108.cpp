// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D1E28[] __asm__("g_71017D1E28");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj764108 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x34];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x6];
    u16 mUnk5E;  // 0x5E
    u8 mUnk60;  // 0x60
};

void Fn_7100764108(Obj764108* self) __asm__("Fn_7100764108");

// 0x7100764108
void Fn_7100764108(Obj764108* self) {
    self->mVtable = Vtable_71017D1E28;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    ResetValueRange((u8*)self + 0x20);
    At<u64>(self, 0x56) = 0;
    self->mUnk50 = 0;
    self->mUnk5E = 0x101;
    self->mUnk60 = 1;
}
