// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_7101812058[] __asm__("g_7101812058");

struct Obj808248 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

void Fn_7100808248(Obj808248* self) __asm__("Fn_7100808248");

// 0x7100808248
void Fn_7100808248(Obj808248* self) {
    self->mVtable = Vtable_7101812058;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x24) = At<u64>(kNoRef, 0x8);
    self->mUnk2C = At<u32>(kNoRef, 0x10);
}
