// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C19E8[] __asm__("g_71017C19E8");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjF184C0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void Fn_7100F184C0(ObjF184C0* self) __asm__("Fn_7100F184C0");

// 0x7100F184C0
void Fn_7100F184C0(ObjF184C0* self) {
    self->mVtable = Vtable_71017C19E8;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk1C = 0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
}
