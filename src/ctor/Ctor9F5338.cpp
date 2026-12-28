// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013A634F[] __asm__("g_71013A634F");  // "Controls_HintPrompt"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180FCF8[] __asm__("g_710180FCF8");

struct Obj9F5338 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

u64 Fn_71009F5338(Obj9F5338* self) __asm__("Fn_71009F5338");

// 0x71009F5338
u64 Fn_71009F5338(Obj9F5338* self) {
    u8* vtable = Vtable_710180FCF8;
    asm volatile("" : "+r"(vtable));
    At<u64>(self, 0x54) = 0;
    __builtin_memset((u8*)self + 0x10, 0, 0x10);
    u8* name = G_71013A634F;
    asm volatile("" : "+r"(name));
    u64 kind = 0x13;
    asm volatile("" : "+r"(kind));
    At<u64>(self, 0x5C) = 0;
    self->mVtable = vtable;
    self->mUnk08 = 0;
    u8* none = (u8*)kNoRef;
    asm volatile("" : "+r"(none));
    self->mUnk20 = 0;
    self->mUnk28 = name;
    self->mUnk30 = 0;
    self->mUnk38 = kind;
    asm volatile("" : : : "memory");
    u64 low = At<u64>(none, 0);
    u64 high = At<u64>(none, 0x8);
    self->mUnk50 = At<u32>(none, 0x10);
    At<u64>(self, 0x64) = FloatPair(30.0f, 3.0f);
    asm volatile("" : : : "memory");
    self->mUnk40 = low;
    self->mUnk48 = high;
    return (u64)self;
}
