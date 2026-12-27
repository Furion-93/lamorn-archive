// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101819640[] __asm__("g_7101819640");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ConstructObj83FB64(void*) __asm__("_ZN9Obj83FB64C1Ev");

struct Obj83FA60 {
    void* mVtable;  // 0x00
    u8 mPad08[0x1C8];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x8];
    u8 mUnk214;  // 0x214
};

void Fn_710083FA60(Obj83FA60* self) __asm__("Fn_710083FA60");

// 0x710083FA60
void Fn_710083FA60(Obj83FA60* self) {
    self->mVtable = Vtable_7101819640;
    ConstructObj83FB64((u8*)self + 0x8);
    Words<0x14>& d1D0_1 = At<Words<0x14>>(self, 0x1D0);
    u64 r1 = GetNoRef();
    d1D0_1 = At<Words<0x14>>(r1, 0x0);
    Words<0x14>& d1E4_2 = At<Words<0x14>>(self, 0x1E4);
    u64 r2 = GetNoRef();
    d1E4_2 = At<Words<0x14>>(r2, 0x0);
    Words<0x14>& d1F8_3 = At<Words<0x14>>(self, 0x1F8);
    u64 r3 = GetNoRef();
    d1F8_3 = At<Words<0x14>>(r3, 0x0);
    At<u64>(self, 0x20C) = 1;
    Opaque(self)->mUnk214 = 0;
}
