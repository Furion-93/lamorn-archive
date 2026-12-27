// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101782D10[] __asm__("g_7101782D10");
extern u8 G_7101822F10[] __asm__("g_7101822F10") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822F10[];  // GOT entry 0x7101822F10
extern ENGINE_API u8 Got_7101822F10[];  // GOT entry 0x7101822F10
extern ENGINE_API u8 Got_7101822F10[];  // GOT entry 0x7101822F10
extern u8 gBaseVtable[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
extern ENGINE_API u8 Got_7101822F28[];  // GOT entry 0x7101822F28
extern ENGINE_API u8 Got_71018231A0[];  // GOT entry 0x71018231A0
void Fn_7100D9DFC0(void*, void*) __asm__("Fn_7100D9DFC0");
u64 Fn_7100D9E078(void*, void*) __asm__("Fn_7100D9E078");

struct Obj1EBCF4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u64 Init1EBCF4(Obj1EBCF4* self, u8* a1);

// 0x71001EBCF4
u64 Init1EBCF4(Obj1EBCF4* self, u8* a1) {
    self->mVtable = (u8*)Got_7101822F28 + 0x10;
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    u8* v4 = (u8*)Got_7101822F10;
    self->mVtable = Vtable_7101782D10;
    self->mUnk08 = v1;
    self->mUnk20 = v4 + 0x10;
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk20 = ((u8*)((u64)Got_71018231A0)) + 0x10;
    self->mUnk28 = v5;
    self->mUnk30 = At<u32>(a1, 0x30);
    Fn_7100D9DFC0((u8*)self + 0x38, (u8*)a1 + 0x38);
    return Fn_7100D9E078((u8*)self + 0x80, (u8*)a1 + 0x80);
}
