// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 Vtable_71017BE768[] __asm__("g_71017BE768");
void ClearWord(void*) __asm__("Fn_710043E9AC");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj77A478 {
    void* mVtable;  // 0x00
    u8 mPad08[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0xB8];
    void* mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x30];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    void* mUnk1F8;  // 0x1F8
    u8 mPad200[0x8];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u32 mUnk228;  // 0x228
};

u64 Fn_710077A478(Obj77A478* self) __asm__("Fn_710077A478");

// 0x710077A478
u64 Fn_710077A478(Obj77A478* self) {
    self->mVtable = Vtable_71017BE768;
    u8* early1 = (u8*)self + 0x14;
    u8* early7 = (u8*)self + 0x238;
    RawMemset((u8*)self + 0x8, 0, 0xF8);
    self->mUnkA8 = early1;
    self->mUnkF0 = (u8*)self + 0xBC;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    RawMemset((u8*)self + 0x100, 0, 0x108);
    self->mUnk1B0 = (u8*)self + 0x11C;
    self->mUnk1F8 = (u8*)self + 0x1C4;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0;
    self->mUnk208 = 0;
    self->mUnk210 = 0;
    self->mUnk218 = v0;
    self->mUnk220 = v1;
    self->mUnk228 = v2;
    ClearWord((u8*)self + 0x22C);
    return RawMemset(early7, 0, 0x49);
}
