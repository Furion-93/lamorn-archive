// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017BE768[] __asm__("g_71017BE768");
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
    u8* at8 = (u8*)self + 0x8;
    u8* at14 = (u8*)self + 0x14;
    RawMemset(at8, 0, 0xF8);
    self->mUnkA8 = at14;
    u8* atBC = (u8*)self + 0xBC;
    asm volatile("" : "+r"(atBC));
    asm volatile("" : : : "memory");
    u8* at100 = (u8*)self + 0x100;
    asm volatile("" : "+r"(at100));
    u8* at110 = (u8*)self + 0x110;
    asm volatile("" : "+r"(at110));
    u64 constant = 0x108;
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    self->mUnkF0 = atBC;
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    asm volatile("" : : : "memory");
    u8* at110PlusC = at110 + 0xC;
    RawMemset(at100, 0, constant);
    u8* noRef = (u8*)kNoRef;
    asm volatile("" : "+r"(noRef));
    self->mUnk1B0 = at110PlusC;
    asm volatile("" : : : "memory");
    u8* at110PlusB4 = at110 + 0xB4;
    self->mUnk1F8 = at110PlusB4;
    asm volatile("" : : : "memory");
    u64 first = At<u64>(noRef, 0);
    u64 second = At<u64>(noRef, 0x8);
    u32 third = At<u32>(noRef, 0x10);
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0;
    self->mUnk208 = 0;
    self->mUnk210 = 0;
    self->mUnk218 = first;
    self->mUnk220 = second;
    self->mUnk228 = third;
    ClearWord((u8*)self + 0x22C);
    asm volatile("" : : : "memory");
    u8* at238 = (u8*)self + 0x238;
    asm volatile("" : "+r"(at238));
    return RawMemset(at238, 0, 0x49);
}
